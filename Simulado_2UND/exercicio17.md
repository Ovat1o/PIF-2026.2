Questão 17.

Alternativa correta:

d) 8

Justificativa:

Em uma união (`union`), todos os membros compartilham a mesma área de memória. Por isso, o tamanho dela é determinado pelo maior membro (podendo haver bytes extras de alinhamento), e não pela soma de todos.

- `char c[8]`: 8 bytes
- `int i`: 4 bytes
- `double d`: 8 bytes

O maior tamanho é 8 bytes, e nenhum preenchimento extra é necessário. Logo, `sizeof(Dado)` é 8. Se fosse uma `struct`, os membros ocupariam áreas separadas.
