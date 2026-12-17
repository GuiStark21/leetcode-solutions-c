# Soluções do LeetCode em C

Soluções em C para problemas do LeetCode, feitas durante o curso de Ciência da Computação na UFPel para praticar algoritmos, estruturas de dados e gerenciamento de memória.

## Problemas

| Pasta | Problema | Ideia da solução |
| --- | --- | --- |
| [`70`](70/) | [70. Climbing Stairs](https://leetcode.com/problems/climbing-stairs/) | Programação dinâmica: o número de formas de chegar a um degrau é a soma das formas de chegar aos dois anteriores. |
| [`234`](234/) | [234. Palindrome Linked List](https://leetcode.com/problems/palindrome-linked-list/) | Encontra o meio da lista com dois ponteiros (um anda uma casa, o outro anda duas), inverte a segunda metade, compara as duas metades e depois desfaz a inversão. |
| [`746`](746/) | [746. Min Cost Climbing Stairs](https://leetcode.com/problems/min-cost-climbing-stairs/) | Programação dinâmica: o custo de cada degrau é o seu valor mais o menor custo entre os dois degraus anteriores. |
| [`1184`](1184/) | [1184. Distance Between Bus Stops](https://leetcode.com/problems/distance-between-bus-stops/) | Soma a distância no sentido horário e no anti-horário, percorrendo a rota circular com o operador de resto, e devolve a menor. |
| [`1470`](1470/) | [1470. Shuffle the Array](https://leetcode.com/problems/shuffle-the-array/) | Monta um novo vetor intercalando a primeira e a segunda metade; a memória alocada é liberada no final. |

Cada pasta tem o código em `src/main.c`.

## Como compilar e executar

Nas pastas que têm Makefile:

```bash
cd 746
make run
```

Ou direto com o gcc, em qualquer pasta:

```bash
gcc -Wall -o main src/main.c
./main
```

Alguns programas pedem a entrada pelo teclado (70 e 1184); os outros já têm um exemplo de teste no `main`.

## Veja também

- [leetcode-748-shortest-completing-word](https://github.com/GuiStark21/leetcode-748-shortest-completing-word)
- [leetcode-2335-fill-cups](https://github.com/GuiStark21/leetcode-2335-fill-cups)

## Autor

Guilherme Stark ([@GuiStark21](https://github.com/GuiStark21))
