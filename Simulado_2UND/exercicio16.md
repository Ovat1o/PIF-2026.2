Questão 16.

Alternativa correta:

c) 1 9

Justificativa:

Em C, é permitido atribuir uma estrutura a outra do mesmo tipo. A instrução `b = a;` copia o valor de todos os membros de `a` para `b`, deixando `b.x = 1` e `b.y = 2`.

As duas variáveis continuam independentes, cada uma em sua própria área de memória. Assim, `b.x = 9;` altera somente `b`: `a.x` continua valendo 1 e `b.x` passa a valer 9.
