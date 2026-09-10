
#|
    Este arquivo contém o template para a solução dos exercícios do Laboratório 2 de INF05008 - Pensamento Computacional.

    Autor: Prof. Lucas N. Alegre
|#

include image
include csv
include data-source
# Importa funções e constantes da biblioteca de heróis
include url("https://lucasalegre.github.io/pensamento-computacional/src/data/labs/herois-lib2.arr")


#|
    Exercício 1
|#

NOMES-HEROIS :: List<String> = coluna-heroi("name") # [lista com os nomes de todos os heróis da Marvel (coluna `"name"`)]
ALINHAMENTOS-HEROIS :: List<String> = coluna-heroi("alignment")

 # [lista com os alinhamentos de todos os heróis da Marvel (coluna `"alignment"`)]
RACAS-HEROIS :: List<String> = coluna-heroi("race") # [lista com as raças de todos os heróis da Marvel (coluna `"race"`)]

#|
    Exercício 2
|#

fun tamanho(lista :: List<String>) -> Number:
    doc: "Dado uma lista de strings, devolve o tamanho da lista."
  cases(List<String>)lista:
    |empty => 0
    |tamanho(f,r) => 1 + tamanho(r)
  end
    # Se a lista for vazia, então seu tamanho é 0

    # Senão, o tamanho da lista é a soma de:
        # 1
        # tamanho do resto da lista
where:
    tamanho(empty) is 0
  tamanho([list: "hulk"]) is 1
  tamanho([list: "hulk", "IronMan"]) is 2
    # Complete os testes/exemplos!
end

#|
    Exercício 3
|#

fun conta-racas(lista :: List<String>, raca :: String) -> Number:
    doc: ```Dado uma lista de raças de heróis e uma raça,
            devolve o número de vezes que a raça aparece na lista.```
  cases(List<String>):
    | empty => 0
    | link(primeiro, resto) => 
      if primeiro == raca:
        1 + conta-racas(resto, raca)
      else:
        conta-raca(resto,raca)
      end
  end
  
    # Se a lista for vazia, então [...]

    # Senão, combinar: 
    # []
        # [solucionar problema para] [primeiro elemento da lista]
        # [solucionar problem para] [resto da lista]
    0
where:
    # Sempre coloque testes nas suas funções!
  conta-racas(empty, "Human") is 0
  conta-racas([list: "Human"], "Human") is 1
  conta-racas([list: "Human", "Mutant", "Human"], "Human") is 2
    true is true
end

# Descomente as chamadas abaixo para descobrir o número de humanos, mutantes e aliens nos dados:
# conta-racas(RACAS-HEROIS, "Human")
# conta-racas(RACAS-HEROIS, "Mutant")
# conta-racas(RACAS-HEROIS, "Alien")

fun remove-racas-repetidas(lista :: List<String>) -> List<String>:

    doc: "Dado uma lista de raças de heróis, devolve uma lista sem raças repetidas, sempre mantendo a última ocorrência de cada raça na lista original."
    # Se a lista for vazia, então [...]
    cases (List<String> lista:
      | empty =>
        empty
      | link(primeiro, resto) =>
        if conta-racas(resto, primeiro) > 0:
          remove-racas-repetidas(resto)
        else:
          [lst: primeiro].append(remove-racas-repetidas(resto))
        end
        
          
        
    # Senão, combinar: 
    # []
        # [solucionar problema para] [primeiro elemento da lista]
        # [solucionar problem para] [resto da lista]
    empty
where:
    remove-racas-repetidas([list: "Human", "Mutant", "Alien", "Mutant", "Human"]) is [list: "Alien", "Mutant", "Human"]
    remove-racas-repetidas(empty) is empty
end

# remove-racas-repetidas(RACAS-HEROIS) # retorn o nome de todas as raçãs sem repetição
# tamanho(remove-racas-repetidas(RACAS-HEROIS)) # retorna o número de raças diferentes entre os heróis da Marvel!


#|
    Exercício 4
|#

# Complete a definição abaixo:
data ListaDeImagens:
    | i-empty
    | i-link(imagem, resto)      
end

      fun cria-lista-de-cartas(lista :: List<String>) -> ListaDeImagens:
    doc: "Dado uma lista de nomes de heróis, devolve uma lista de imagens de cartas."
        cases (List<String>) lista:
          | empty =>
            i-empty
          | link(primeiro, resto) =>
            i-link(cria-carta(primeiro, cria-lista-de-cartas(resto))
        
      end
          i-empty
end
      
     # Se a lista de nomes for vazia, então [...]

    # Senão, combinar: 
    # []
        # [solucionar problema para] [primeiro elemento da lista]
        # [solucionar problem para] [resto da lista]


fun desenha-lista-de-cartas(lista :: ListaDeImagens) -> Image:

    doc: "Dado uma lista de imagens de cartas, devolve uma imagem com todas as cartas lado a lado."
        
        cases (ListaDeImagens) lista:
    | i-empty =>
        empty-image
    | i-link(primeiro, resto) =>
        beside(primeiro, desenha-lista-de-cartas(resto))
  end
end
    # Se a lista de imagens for vazia, então [...]

    # Senão, combinar: 
    # []
        # [solucionar problema para] [primeiro elemento da lista]
        # [solucionar problem para] [resto da lista]
    empty-image
end

# Descomente as linhas abaixo ao terminar de implementar as funções:

# CARTAS = cria-lista-de-cartas(NOMES-HEROIS)

# desenha-lista-de-cartas(CARTAS)
  
  CARTAS = cria-lista-de-cartas(NOMES-HEROIS)

  desenha-lista-de-cartas(CARTAS)
