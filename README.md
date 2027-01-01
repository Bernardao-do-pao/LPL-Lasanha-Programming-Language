# LPL-Lasanha-Programming-Language
Projeto Pessoal, uma linguagem de programação experimental com interpretador escrito em C++. Em expansão.

Sobre:
  A LPL (Lasanha Programming Language) é um projeto de desenvolvimento pessoal com foco no aprofundamento em C++, interpretadores e novas linguagens de programação.

Sintaxe:

Comando "fala":
  Usado como "print" em python, permite colocar palavras, números e caracteres no terminal. Ex:
  
```lsn
  fala "Oi"
```
  Saída:
```
  Oi
```

Comando "bota":
  Usado como "input", permite que o usuário digite no terminal. Ex:
  
```lsn
  bota "Oi, qual é o seu nome?: "
```
  Saída: 
```
  Oi, qual é o seu nome?: (espaço para digitação)
```

Variáveis:
  Usadas para armazenar valores associados a identificadores (nomes). Atualmente suportam números inteiros e textos. Ex:
  
```lsn
  var idade = 14
```

  Também pode-se usar com o comando fala:
  
```lsn
  var idade = 14
  var nome = "bernardo"
  fala idade
  fala nome
```
  Saída:
```
  14
  bernardo
```

## Erros e Invalidações:
  A LPL tem tratamentos de erros para as seguintes situações:
  
### Erro por variável não declarada:
  Se uma variável não declarada for para um "fala", o terminal mostrará o seguinte erro:
```lsn
  fala idade
```
  Saída: 
```
  ERRO: Variável 'idade' não declarada.
```

### Erro por invalidação
  Ao declarar variável numérica, o valor precisa ser inteiro válido. Textos sem aspas, caracteres extras e decimais não são aceitos como inteiros.

Exemplo 1 — Texto inválido:
```lsn
var idade = banana
```
Exemplo 2 — Caracteres extras:
```lsn
var idade = 67abc
```
Exemplo 3 — Número decimal:
```lsn
var idade = 67.5
```
Saída dos exemplos:
```
ERRO: Valor inválido na declaração da variável 'idade'.
```

### Número fora do limite
  As variáveis numéricas da LPL usam o tipo int do C++, valores que ultrapassam o limite desse tipo são rejeitados. Ex:

```lsn
  var idade = 2147483648
```
  Saída:
```
ERRO: Valor inválido na declaração da variável 'idade'.
```

### Continuidade após erros

  O interpretador continua executando as próximas linhas mesmo quando encontra um erro.

```lsn
var idade = banana
fala idade
```
Saída:
```
ERRO: Valor inválido na declaração da variável 'idade'.
ERRO: Variável 'idade' não declarada.
```
Atualmente trabalhando em: Integração de variáveis no comando "bota"
