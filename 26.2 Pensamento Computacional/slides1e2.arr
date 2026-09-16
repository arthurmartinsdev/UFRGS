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
