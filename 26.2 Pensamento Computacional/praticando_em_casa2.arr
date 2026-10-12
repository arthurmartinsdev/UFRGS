

#===================================================================================#
#------------------------------------ ESTRUTURAS -----------------------------------#
#===================================================================================#
p1 = produto("Arroz", 1, 10, quant(5))

#EXERCICIO 3
data quantidadeVencimento:
  | quant(n :: Number)
  | venc-perecivel(mes :: Number, prox :: Number, seg :: Number)
end

data Produto:
    produto(
      nome :: String,
      cod :: Number,
      preco:: Number,
      quant :: quantidadeVencimento
    )
end

fun valor-estoque(p :: Produto) -> Number:
  cases (Produto) p:
    | produtp(nome, cod, preco, quant) => 
      cases(quantidadeVencimento) quant:
        | quant(n) => preco * n
        | venc-perecivel(mes, prox, seg) => preco * (prox + seg)
      end
 end
end


#===================================================================================#
#---------------------------- FUNÇÕES DE ALTA ORDEM --------------------------------#
#===================================================================================#


data Carta:
    carta(
      naipe :: String,
      valor :: Number)
end

data PilhaDeCartas:
  | vazia
  | elo(first :: Carta, rest :: PilhaDeCartas)
end

fun filtrar(p :: PilhaDeCartas, criterio :: (Carta -> Boolean)) -> PilhaDeCartas:
  doc: "Dada uma pilha de cartas e uma função criterio, devolve uma nova pilha contendo apenas as cartas que satisfazem o criterio, mantendo a ordem original."
  cases (PilhaDeCartas) p:
    | vazia => vazia
    | elo(f, r) => 
      ask:
        | criterio(f) then: elo(f, filtrar(r, criterio))
        | otherwise: filtrar(r, criterio)
      end
  end
  where:
    filtrar(vazia, lam(c): c.naipe == "ouros" end) is vazia
    filtrar(elo(carta("ouros", 5), elo(carta("copas", 7), vazia)), lam(c): c.naipe == "ouros" end) is elo(carta("ouros", 5), vazia)
end

