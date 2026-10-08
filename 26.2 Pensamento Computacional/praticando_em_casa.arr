# definições de barras
barra_branca = rectangle(30,60, "solid", "white")
barra_azul = rectangle(30,60, "solid", "blue")
barra_vermelha = rectangle(30,60, "solid", "red")
barra_preta = rectangle(30,60, "solid", "black")
barra_amarela = rectangle(30,60, "solid", "yellow")
barra_verde = rectangle(30,60, "solid", "dark-green")

# formação de bandeiras
# beside(beside(barra_azul, barra_branca), barra_vermelha)
# beside(beside(barra_preta, barra_amarela), barra_vermelha)
# beside(beside(barra_verde, barra_branca), barra_verde)

# definição de bandeiras
bandeira_italia = beside(beside(barra_verde, barra_branca), barra_vermelha)
# bandeira_italia #chama ela


# função
# fun barra(cor): rectangle(30,60, "solid", cor) end 
# se digitar 'barra("blue")' é exibido a barra azul
# barra -> nome da função, cor -> chama a cor de acordo com o que o usuário digitar

fun barra(cor :: String) -> Image:
  rectangle(30,60, "solid", cor)
end
# especifica que cor deve ser uma string e deve retornar uma imagem

# cria a função bandeira, corX -> entradas, usa a função 'barra(cor)' para gerar as bandeiras
#ex.: bandeira("blue", "white", "black")
fun bandeira(cor1, cor2, cor3 :: String) -> Image:
  beside(beside(barra(cor1), barra(cor2)), barra(cor3))
end

#função le o numero de produtos vendidos, calcula e retorna
fun preco(pao,bol,cro :: Number) -> Number:
  (pao * 2) + (bol * 3) + (cro * 4)
end

#função para calcular a área de um ciruclo
fun area-circ(r :: Number) -> Number:
  3.14 * sqr(r)  #sqr(r) -> faz r²
end

# função area interna de um anel a partir da função area-circ
fun area-anel(r-ext, r-int :: Number) -> Number:
  doc: "Dados dois numeros positivos, que correspondem aos raios externo e interno de um anél respectivamente, calcular a área do anél, o raio externo deve ser maior que o raio interno"
  #  calcula a área do círculo externo e substrai do interno
  area-circ(r-ext) - area-circ(r-int)
where:
  area-anel(5,3) is 50.24
  area-anel(2,1) is 9.42
end

# exemplos (não entendi mas tava no slide)
examples:
  area-anel(5,3) is 50.24
  area-anel(2,1) is 9.42
end

# verifica se 'n' é 5, e retorna 'true' ou 'false'
fun cinco(n :: Number) -> Boolean:
  n == 5
end

# usuário entra com dois numeros de intervalo (il, ih) e verifica se 'n' é maior que 'il' e maior ou igual que 'ih'
fun intervalo(il, ih, n :: Number) -> Boolean:
  (n > il) and (n <= ih)
end

# dado um número, se ele for maior que 10, devolve o seu dobro, senão, devolve o seu triplo.
fun dob-tri(n :: Number) -> Number:
  # estrutura if else em pyret
  if n <= 10:
    n * 3
  else:
    n * 2
  end
end

# usuário entra com um numero e programa retorna taxa de juros equivalente
# nunca pode ter mais de um comando no if
fun juros(n :: Number) -> Number:
  if n <= 1000:
    0.04
  else if n <= 5000:
    0.045
  else:
    0.5
  end
end

# usuário entra com um numero e programa verifica o que responder
fun quadrado(n :: Number) -> Number:
  ask:
    | (n == 1) then: n * 1
    | (n == 2)  then: n * 2
    | (n == 3) then: n * 3
    | (n == 4) then: n * 4
    | otherwise: 0
  end
end 



# cria um tipo de dado, que nesse caso, pode ser representado de duas formas
data PilhaCartas:
  | vazia
  | elo(prim-c, resto-p)
end

data Carta:
  | carta(nome)
end

fun finita(p :: PilhaCartas) -> Boolean:
 doc: "Dada uma pilha de cartas, verifica se ela tem um tamanho finito. "
 cases (PilhaCartas) p:
 # CASO1: se a pilha p for vazia, é finita:
 | vazia => true
      # CASO 2: se a pilha p tiver uma primeira carta prim-c seguida de uma lista resto-p, ela é finita se resto-p for finita:
 | elo(prim-c,resto-p) => finita(resto-p)
 end
end

p1a = vazia
p2a = elo(carta("A"), vazia)
p3 = elo(carta("A"), elo(carta("K"), vazia))

#===================================================================================#
#------------------------- DEFINIÇÃO DE LISTA COM RECURSÃO -------------------------#
#===================================================================================#

# define o tipo e as opções que pode ser, ou pode entrar como empty, ou como link, se for link vai entrar duas variaveis 'firts' e 'rest', ambas serão listas do mesmo tipo da prórpia defiição
data NumList:
  | nl-empty
  | n(first, rest :: NumList)
end

fun contem7(nl :: NumList) -> Boolean:
  doc: "Dada uma lista de números, retorna true se ela contém o número 7, e false, caso contrário."
  cases (NumList) nl:
      # caso mais simples, sempre sera o ultimo elemento da lista, marcando que não há mais números
    | nl-empty => false
      # caso haver mais numeros, deve entrar duas variaveis 'fist' e 'rest':
    | n(first, rest) =>
      # Se o primeiro número da lista for 7, então a retorna true
      if first == 7: # se o prieiro for 7, retorna true, mostrando que há 7 na lista
        true
        # se não há 7 no primeiro elemento, submeter o resto nomeado como 'rest' a propria função, assim sera repetida ate encontrar o 7, ou ate encontrar o empty
      else:
        contem7(rest)
      end
  end
where:
 contem7(nl-empty) is false
  contem7(n(1, n(2, n(3, nl-empty)))) is false
  contem7(n(1, n(7, nl-empty))) is true
end

#===================================================================================#
#---------------------------- FIM DE LISTA COM RECURSÃO ----------------------------#
#===================================================================================#


#===================================================================================#
#------------------------------------ ESTRUTURAS -----------------------------------#
#===================================================================================#
data Ponto:
    ponto2d(
      coord-x :: Number,
      coord-y :: Number)
end

fun distancia-origem(p :: Ponto) -> Number:
  doc: "Calcula a distancia do ponto p ate a origem"
  sqrt(sqr(p.coord-x) + sqr(p.coord-y))
where:
  distancia-origem(ponto2d(2,0)) is 2
  distancia-origem(ponto2d(3,4)) is 5
end

fun distancia-pontos(p1 :: Ponto, p2 :: Ponto) -> Number:
  doc:"calcula a distancia entre dois pontos"
  sqrt(sqr(p2.coord-x - p1.coord-x) + sqr(p2.coord-y - p1.coord-y))
where:
  distancia-pontos(ponto2d(0,0), ponto2d(3,4)) is 5
end

#EXERCICIO 2 

data Carro:
    carro(
      modelo :: String,
      marca :: String,
      ano :: Number,
      cor :: String,
      km :: Number)
end

fun menor2013(c :: Carro) -> Boolean:
  doc:"verifica se o carro é menor que 2013, se sim retorna true"
  c.ano < 2013
end

fun soma-km(c :: Carro) -> Carro:
  carro(
    c.modelo,
    c.marca,
    c.ano,
    c.cor,
    c.km + 1000)
end

fun aumenta-km(c :: Carro) -> Carro:
  doc:"dado um carro, se for menor de 2013 soma 1.000km"
  ask:
    | menor2013(c) then: soma-km(c)
    | otherwise: c
  end
where:
  aumenta-km(carro("corsa", "chevrolet", 2011, "azul", 5000)) is carro("corsa", "chevrolet", 2011, "azul", 6000)

end


#EXERCICIO 3
data quantidadeVencimento:
  | quant(n :: Number)
  | venc-perecivel(mes :: Number, prox :: Number, Seg :: Number)
end

data Produto
    produto(
      nome :: String,
      cod :: Number,
      preco:: Number,
      quant :: quantidadeVencimento
    )
end

fun valorEstoque (prod :: Produto) -> Number::
| prod.

    
  
