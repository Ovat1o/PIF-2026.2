Questão 06.

Alternativa correta:

a) 10

Justificativa:

A função chama a si mesma até chegar ao caso base (`n <= 1`), que retorna 1.

```text
f(4) = 4 + f(3)
f(3) = 3 + f(2)
f(2) = 2 + f(1)
f(1) = 1          (caso base)
```

Na volta das chamadas:

```text
f(2) = 2 + 1 = 3
f(3) = 3 + 3 = 6
f(4) = 4 + 6 = 10
```
