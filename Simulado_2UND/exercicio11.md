Questão 11.

Alternativa correta:

b) 9 PROVA2026

Justificativa:

A função `strcat()` acrescenta "2026" ao final de "PROVA": ela sobrescreve o terminador nulo (`'\0'`) da primeira string e coloca um novo ao final do resultado. O vetor tem 20 posições, então há espaço suficiente.

A string passa a ser "PROVA2026". A função `strlen()` conta os caracteres antes do `'\0'`, sem incluí-lo: 5 letras + 4 dígitos = 9. Na memória, a string ocupa 10 bytes por causa do terminador.

Observação: `strlen()` retorna o tipo `size_t`, cujo especificador correto é `%zu`. O uso de `%d`, como no enunciado, pode gerar um aviso do compilador.
