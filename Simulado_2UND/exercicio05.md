Questão 05.

Alternativa correta:

d) 3 7

Justificativa:

Em C, os parâmetros são passados por valor. A função `troca()` recebe cópias dos valores de `x` e `y` nas variáveis locais `a` e `b`. A troca acontece somente entre essas cópias, que deixam de existir quando a função termina. Por isso, `x` continua valendo 3 e `y` continua valendo 7.

Para alterar as variáveis originais, seria necessário passar os endereços delas, usando ponteiros.
