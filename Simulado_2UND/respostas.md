Questão 01  
Resposta: b
Justificativa: o else sempre fica com o if mais próximo, então ele é do if (b > 5). Como a > 5 é verdadeiro e b > 5 é falso, cai no else e imprime Y. O Z imprime sempre porque está fora dos ifs.

Questão 02  
Resposta: c
Justificativa: o op é 2, então entra no case 2 (t = 2). Como não tem break, continua no case 3 (t = 5) e aí o break para.

Questão 05  
Resposta: d 
Justificativa: em C a passagem é por valor, então a função troca só mexe nas cópias a e b. Os valores de x e y na main não mudam.

Questão 06  
Resposta: a 
Justificativa: f(4) = 4 + f(3) = 4 + 3 + f(2) = 4 + 3 + 2 + f(1) = 4 + 3 + 2 + 1 = 10.

Questão 10  
Resposta: c
Justificativa: m[0][2] é 3, m[1][1] é 5 e m[2][0] é 7. Somando dá 3 + 5 + 7 = 15.

Questão 11  
Resposta: b
Justificativa: o strcat junta "2026" no final de "PROVA", ficando "PROVA2026". O strlen conta 9 caracteres (5 + 4).

Questão 16  
Resposta: c
Justificativa: estruturas podem ser atribuídas, e o b recebe uma cópia do a. Depois, mudar b.x para 9 não altera o a.x, que continua 1.

Questão 17  
Resposta: d 
Justificativa: na união todos os campos usam o mesmo espaço, então o tamanho é o do maior campo. O maior é o double (8 bytes), e o vetor char c[8] também tem 8 bytes.
