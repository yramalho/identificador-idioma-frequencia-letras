/*
EP1 - Projeto e Análise de Algoritmos I

Integrantes: Felipe Vieira de Castro, João Victor Oliveira Ramalho,
Pedro Henrique Rossigalli Rodrigues

Turma: 03D

Descrição:
Identifica o idioma (Português, Inglês ou Esperanto)
com base na frequência das letras.
*/

#include <stdio.h>
#include <ctype.h>

int main() {
    char texto[1000];
    int freq[26] = {0};   // contador de cada letra
    int total = 0;        // total de letras válidas
    int i;

    // Frequência média das letras em cada idioma
    double pt_ref[26] = {
        14.6,1.0,3.9,5.0,12.6,1.0,1.3,1.2,6.2,0.4,0.0,2.8,4.7,
        5.0,10.7,2.5,1.2,6.5,7.8,4.3,4.6,1.7,0.0,0.2,0.0,0.5
    };

    double en_ref[26] = {
        8.2,1.5,2.8,4.3,12.7,2.2,2.0,6.1,7.0,0.15,0.8,4.0,2.4,
        6.7,7.5,1.9,0.1,6.0,6.3,9.1,2.8,1.0,2.4,0.15,2.0,0.07
    };

    double eo_ref[26] = {
        12.1,0.9,0.0,3.0,8.9,1.0,1.2,0.4,10.0,3.5,4.2,6.1,2.9,
        7.9,8.8,2.8,0.0,5.9,6.1,5.3,3.1,1.9,0.0,0.0,0.0,0.5
    };

    printf("Digite uma frase:\n");
    fgets(texto, sizeof(texto), stdin); // lê a linha inteira

    // Percorre o texto contando só letras
    for(i = 0; texto[i] != '\0'; i++) {
        if(isalpha(texto[i])) {          // ignora o que não for letra
            char c = tolower(texto[i]);  // padroniza pra minúsculo
            freq[c - 'a']++;             // transforma letra em índice
            total++;                     // soma no total
        }
    }

    // Se não tiver letra, não dá pra analisar
    if(total == 0) {
        printf("Texto invalido.\n");
        return 0;
    }

    // Converte contagem para porcentagem
    double freq_texto[26];
    for(i = 0; i < 26; i++) {
        freq_texto[i] = (freq[i] * 100.0) / total;
    }

    // Calcula o "erro" comparando com cada idioma
    double erro_pt = 0, erro_en = 0, erro_eo = 0;

    for(i = 0; i < 26; i++) {
        double d;

        d = freq_texto[i] - pt_ref[i];
        erro_pt += d * d; // soma das diferenças para o português

        d = freq_texto[i] - en_ref[i];
        erro_en += d * d; // soma das diferenças para o inglês

        d = freq_texto[i] - eo_ref[i];
        erro_eo += d * d; // soma das diferenças para o esperanto
    }

    // Escolhe o idioma com menor erro (mais parecido)
    if(erro_pt <= erro_en && erro_pt <= erro_eo) {
        printf("Idioma: Portugues\n");
    }
    else if(erro_en <= erro_pt && erro_en <= erro_eo) {
        printf("Idioma: Ingles\n");
    }
    else {
        printf("Idioma: Esperanto\n");
    }

    return 0;
}
