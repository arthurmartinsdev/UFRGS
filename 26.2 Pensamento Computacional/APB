data Filme:
  |filme(
      cod :: Number,
      nome :: String,
      reprod :: Number)
end

data Catalogo:
  | vazio
  | no(
      raiz :: Filme,
      esq :: Catalogo,
      dir :: Catalogo)
end

F1 = filme(2, "Corra", 360)
F2 = filme(1, "Pulp Fiction", 542)
F3 = filme(3, "E.T.", 184)

C1 = no(F1, vazio, vazio)
C2 = no(F1, no(F2, vazio, vazio), no(F3, vazio, vazio))

fun procura-filme(c :: Catalogo, n :: Number) -> String:
  doc:"Dado um catalogo e um codigo, retorna o nome do filme relativo ao codigo se ele conter no catalogo, caso contrario retorna NA"
  cases (Catalogo) c:
    |vazio => "NA"
    |no(raiz, esq, dir) =>
      ask:
        |raiz.cod == n then: raiz.nome
        |raiz.cod > n then: procura-filme(esq, n)
        |otherwise: procura-filme(dir,n)
      end
  end
where:
  procura-filme(C1, 2) is "Corra"
  procura-filme(C2, 3) is "E.T."
  procura-filme(C1, 4) is "NA"
end

fun total-reprod(c :: Catalogo) -> Number:
  doc:"Soma as reproduções de um catalogo"
  cases(Catalogo) c:
    | vazio => 0
    | no(raiz, dir, esq) => raiz.reprod + total-reprod(esq) + total-reprod(dir)
  end
where:
  total-reprod(C1) is 360
  total-reprod(C2) is 1086
end

fun acima-do-limite(c :: Catalogo, l :: Number) -> List<Filme>:
  doc:"Dado um catalago e um numero, retorna em uma lista os filmes que tem mais reproduções que o numero dado"
  cases(Catalogo)c:
    | vazio => empty
    | no(raiz, esq, dir) =>
      resto = acima-do-limite(esq, l).append(acima-do-limite(dir, l))
      if raiz.reprod > l:
        link(raiz, resto)
      else:
        resto
      end
  end
end

fun lista-filmes(c :: Catalogo) -> List<Filme>:
  doc:"Dado um catalago, é retornado uma lista de filmes que tenham mais de 25% do total de reproduções"
  limite = num-floor(total-reprod(c) * 0.25)
  acima-do-limite(c, limite)
where:
  lista-filmes(vazio) is empty
  lista-filmes(C1) is [list: F1]
  lista-filmes(C2) is [list: F1, F2]
end
