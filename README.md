# Identificador de Idioma por Frequência de Letras

Projeto acadêmico (EP1) desenvolvido para a disciplina de Projeto e Análise de Algoritmos I — Universidade Presbiteriana Mackenzie.

## Problema

Dado um texto de entrada, identificar automaticamente se ele está escrito em **Português**, **Inglês** ou **Esperanto** — sem usar nenhuma biblioteca de NLP ou dicionário, apenas estatística simples sobre as letras do próprio texto.

## Abordagem

Cada idioma tem uma "assinatura" característica: a frequência relativa com que cada letra do alfabeto aparece em textos daquele idioma (por exemplo, a letra "a" é muito mais comum em português do que em inglês). O programa:

1. Lê o texto digitado pelo usuário.
2. Conta a ocorrência de cada letra (ignorando acentos, pontuação e case).
3. Converte essa contagem em frequência percentual.
4. Compara a frequência do texto com tabelas de referência pré-calculadas para PT, EN e EO, usando a **soma dos quadrados das diferenças** (erro quadrático) como medida de distância.
5. Escolhe o idioma cuja assinatura de frequência é estatisticamente mais próxima da do texto analisado.

## Conceitos aplicados

- Manipulação de strings e caracteres em C (`ctype.h`)
- Contagem e normalização de frequências
- Comparação por métrica de distância (erro quadrático) entre distribuições
- Modelagem de um problema de classificação usando estatística simples, sem bibliotecas externas

## Como rodar

```bash
gcc identificador_idiomas.c -o identificador
./identificador
```

Digite uma frase quando solicitado; o programa imprime o idioma identificado.

## Autoria

Projeto em grupo (3 integrantes) — Universidade Presbiteriana Mackenzie, Turma 03D.
