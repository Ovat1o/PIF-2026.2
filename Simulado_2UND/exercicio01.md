Questão 01.

Alternativa correta:

b) Y e, em seguida, Z.

Justificativa:

Em C, o `else` se associa ao `if` mais próximo que ainda não tem `else`, independentemente da indentação. Portanto, ele pertence ao `if (b > 5)`, e não ao `if (a > 5)`.

Como `a = 8`, a condição `a > 5` é verdadeira e o `if` interno é avaliado. Como `b = 3`, a condição `b > 5` é falsa, então o `else` é executado e imprime "Y". O `printf("Z\n")` está fora das decisões e é sempre executado.

Para o `else` pertencer ao primeiro `if`, seria necessário usar chaves:

```c
if (a > 5) {
    if (b > 5)
        printf("X\n");
} else
    printf("Y\n");
printf("Z\n");
```
