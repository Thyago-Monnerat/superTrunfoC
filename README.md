
# Jogo Super Trunfo em C

## Desenvolvimento e documentação de um super trunfo baseado em países utilizando linguagem C.
#### Trabalho feito para o 6° semetres de Ciência da Computação na Universidade Estácio de Sá

### Guia da documentação:

[Instalação](#instalacao)  
[Como Jogar](#como-jogar)  
[Observações](#observacoes)
#### Instalação
* Tenha um compilador para a linguagem C instalado. Trabalhei com o gcc neste projeto.  
* Clone o repositório: ```git clone https://github.com/Thyago-Monnerat/superTrunfoC```  
* O executável .exe já vem disponível no repositório, basta executá-lo.

#### Como jogar
* Será criado 2 cartas com valores numérios aleatórios, uma representando RJ e outra SP.
* As cartas serão exibidas no terminal
* Será perguntado quais campos você quer comparar.
* Você precisará escolher 2 campos para a comparação entre as cartas. 
* Terão 3 resultados. O primeiro será ao comparar os 2 primeiros atributos, depois será o resultado ao comparar os 2 segundos atributos e, por fim, o quem vem da soma do primeiro com o segundo atributo de cada carta. Exemplo:  
```
    População1 = 50 // primeiro atributo da carta 1
    PIB1 = 20.5 // segundo atributo da carta 1
    Total1 = 70.5 // soma dos atributos

    População2 = 30 // primeiro atributo da carta 2
    PIB2 = 50.5 // segundo atributo da carta 2
    Total2 = 80.5 // soma dos atributos

    População1 > População2
    PIB1 < PIB2
    Total1 < Total2

    Nesse caso, a carta 2 venceu.
```

#### Observações
O projeto foi feito para um tema introdutório. Por esse motivo, não foi incentivado o uso de laços de repetição ou ponteiros. Sendo mais focado em estruturas de decisão, entrada e saída de dados e documentação geral do código.