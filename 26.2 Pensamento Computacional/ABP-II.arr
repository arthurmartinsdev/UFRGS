#Desenvolva um programa que receba uma Árvore Binária de Pesquisa (ABP) e um número. A função deverá retornar a soma de todos os ids maiores que o número passado.

data Filme:
    filme(
      nome :: String,
      id :: Number)
end

data Catalogo:
  |vazio
  |catalogo(
        raiz :: Filme,
        esq :: Catalogo,
        dir :: Catalogo)
end

F1 = filme("Corra", 1)
F2 = filme("Pulp Fiction", 2)
F3 = filme("E.T.", 3)
F4 = filme("Shark", 4)

C1 = catalogo(F1, vazio, vazio)
C2 = catalogo(F3, catalogo(F1, catalogo(F2, vazio, vazio), vazio), catalogo(F4, vazio, vazio))

fun id-acima(c :: Catalogo, n :: Number) -> Number:
  doc:"Dado um catalago, que é um arvore binaria de filmes, e um numero, é retornado a soma dos ids dos filmes cujo os ids são maiores que o numero dado"
  cases(Catalogo)c:
    |vazio => 0
    |catalogo(raiz, esq, dir) =>
      if raiz.id > n:
        raiz.id + id-acima(esq, n) + id-acima(dir, n)
      else:
        id-acima(esq, n) + id-acima(dir, n)
      end
  end
where: 
  id-acima(C1, 3) is 0
  id-acima(C2, 2) is 7
end
