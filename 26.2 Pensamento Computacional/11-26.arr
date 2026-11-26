
data Filme:
    filme(
      nome :: String,
      rep :: Number,
      id :: Number)
end

data Catalogo:
  |vazio
  |catalogo(
        raiz :: Filme,
        esq :: Catalogo,
        dir :: Catalogo)
end

F1 = filme("Corra", 164, 1)
F2 = filme("Pulp Fiction", 248, 2)
F3 = filme("E.T.", 484, 3)
F4 = filme("Shark", 317, 4)

C1 = catalogo(F1, vazio, vazio)
C2 = catalogo(F3, catalogo(F1, catalogo(F2, vazio, vazio), vazio), catalogo(F4, vazio, vazio))


fun id-acima(c :: Catalogo, n :: Number) -> Number:
  doc:"Dado um catalago, que é um arvore binaria de filmes, e um numero, é retornado a soma dos ids dos filmes cujo os ids são maiores que o numero dado"
  cases(Catalogo)c:
    |vazio => 0
    |catalogo(raiz, esq, dir) =>
      if raiz.id > n:
        raiz.id + id-acima(dir, n)
      else:
        id-acima(esq, n) + id-acima(dir, n) #considerando que é uma arvore de pesquisa organizadas pelos ids crescentes a expressão "id-acima(esq, n)" pode ser abstraida
      end
  end
where: 
  id-acima(C1, 3) is 0
  id-acima(C2, 2) is 7
end


fun procurar(c :: Catalogo, n :: Number) -> String:
  doc:"Dado um catalago, que é um arvore binaria de filmes, e um numero, é retornado o nome do filme que corresponde ao id"
  cases(Catalogo)c:
    |vazio => "NA"
    |catalogo(raiz, esq, dir) =>
      ask: 
        |raiz.id == n then: raiz.nome
        |procurar(esq, n) <> "NA" then: procurar(esq, n) 
        |procurar(dir, n) <> "NA" then: procurar(dir, n) 
        |otherwise: "NA"
      end
  end
where:
  procurar(C1, 5) is "NA"
  procurar(C2, 3) is "E.T."
end

fun rep-lista(c :: Catalogo) -> List<String>:
  doc:"Dado um catalago, que é um arvore binaria de filmes, é retornado uma lista de filmes que tenham mais de 25% das reproduções total de um catalogo"
  limite = total-rep(c) / 4
  rep-acima(c, limite)
where:
  rep-lista(C2) is [list: "E.T.", "Shark"]
  rep-lista(C1) is [list: "Corra"]
end

fun rep-acima(c :: Catalogo, n :: Number) -> List<String>:
  doc:"Dado um catalago, que é um arvore binaria de filmes, é retornado uma lista de filmes que tenham mais que o numero das reproduções total de um catalogo"
  cases(Catalogo)c:
    |vazio => empty
    |catalogo(raiz,esq,dir) =>
      if raiz.rep > n:
        link(raiz.nome, rep-acima(esq,n).append(rep-acima(dir, n)))
      else:
        rep-acima(esq,n).append(rep-acima(dir, n))
      end
  end
where:
  rep-acima(C1, 100) is [list: "Corra"]
  rep-acima(C2, 200) is [list: "E.T.", "Pulp Fiction", "Shark"]
end      

fun total-rep(c :: Catalogo) -> Number:
  doc:"Dado um catalogo, soma as reprodulções de todos os filmes"
  cases(Catalogo)c:
    |vazio => 0
    |catalogo(raiz, esq, dir) =>
      raiz.rep + total-rep(esq) + total-rep(dir)
  end
where:
  total-rep(C1) is 164
  total-rep(C2) is 1213
end

