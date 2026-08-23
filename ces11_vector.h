// Arquivo: ces11_vector.h
//
// [CES-11] T30.3: Lab01.I
// Pedro Henrique Dias Pellicioli
// 9488

#ifndef CES11_VECTOR_H
#define CES11_VECTOR_H

#include <stdbool.h>

//Estrutura do vetor
typedef struct c11vector c11vector;

/*
 * @brief   Aloca e inicializa um vetor generico, capaz de armazenar
 *          elementos de tamanho elemSize, com n elementos iniciais.
 * @param   [int] elemSize: tamanho, em bytes, de cada elemento
 *          a ser armazenado no vetor.
 * @param   [int] n: tamanho inicial do vetor (capacidade inicial).
 * @return  [c11vector*]: ponteiro para o vetor recem-criado.
 */
c11vector* c11vInit(int elemSize, int n);

// libera a memória alocada do vetor:

/*
 * @brief   Libera toda a memoria alocada para o vetor.
 * @param   [c11vector *self]: vetor a ser liberado (desalocado).
 */
void c11vFree(c11vector *self);

/*
 * @brief pega o i-esimo elemento do vetor (como se fosse o operador []).
 * @param [c11vector *self]: vetor do qual se deseja obter o elemento.
 * @param [int i]: indice (posicao) do elemento desejado, comecando em 0.
 * @return [void*]: ponteiro para o i-esimo elemento do vetor.
 */
void* c11vAt(c11vector *self, int i);

// função empty (para usar bool, tem que incluir stdbool.h):

/*
 * @brief Verifica se o vector possui elementos.
 * @param [c11vector *self]: vetor a ser verificado.
 * @return [bool]: verdadeiro se o vetor esta' vazio, falso caso contrario.
 */
bool c11vEmpty(c11vector *self);

// número de elementos no vetor:

/*
 * @brief Retorna o numero de elementos atualmente armazenados no vetor.
 * @param [c11vector *self]: vetor a ser verificado.
 * @return [int]: quantidade de elementos no vetor.
 */
int c11vSize(c11vector *self);

// abre espaço para um novo elemento na posição pos do vetor (insert):

/*
 * @brief Abre espaco para um novo elemento na posicao pos do vetor,
 *        deslocando os elementos seguintes, e retorna um ponteiro
 *        para esse espaco (para que o chamador escreva o valor desejado).
 * @param [c11vector *self]: vetor no qual o elemento sera inserido.
 * @param [int] pos: posicao em que o novo elemento deve ser inserido.
 * @return [void*]: ponteiro para o espaco do elemento recem-criado.
 */
void* c11vInsert(c11vector *self, int pos);

// abre espaço para um novo elemento na posição última posição do vetor (push_back):

/*
 * @brief Abre espaco para um novo elemento na ultima posicao do vetor e
 *        retorna um ponteiro para esse espaco (para que o chamador
 *        escreva o valor desejado).
 * @param [c11vector *self]: vetor no qual o elemento sera inserido.
 * @return [void*]: ponteiro para o espaco do elemento recem-criado.
 */
void* c11vPushBack(c11vector *self);

// remove o primeiro elemento do vetor (pop_front):

/*
 * @brief Remove o primeiro elemento do vetor, deslocando os
 *        elementos restantes uma posicao para frente.
 * @param [c11vector *self]: vetor do qual o primeiro elemento sera removido.
 */
void c11vPopFront(c11vector *self);

// remove o último elemento do vetor (pop_back):

/*
 * @brief Remove o ultimo elemento do vetor.
 * @param [c11vector *self]: vetor do qual o ultimo elemento sera removido.
 */
void c11vPopBack(c11vector *self);

/*
 * @brief Malloc com aviso e exit caso dê erro.
 * @param [int size]: tamanho de memória a ser alocada.
 */
void * safeMalloc ( int size );

#endif /* CES11_VECTOR_H */