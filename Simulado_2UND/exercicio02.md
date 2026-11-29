Questão 02.

Alternativa correta:

c) 5

Justificativa:

Como `op = 2`, a execução começa no `case 2`. O `case 1` é ignorado.

- `case 2`: `t += 2`, então `t = 2`. Como não há `break`, a execução continua no próximo caso (fall-through).
- `case 3`: `t += 3`, então `t = 5`. O `break` encerra o `switch`.

O `case 4` não é executado, e o valor impresso é 5.
