// Arquivo: main.c
//
// [CES-11] T30.3: Lab01.I
// Pedro Henrique Dias Pellicioli
// 9488

#include <stdio.h>
#include <stdlib.h>
#include "ces11_vector.h"

int main (int argc, char *argv[])
{
    if(argc<4)
        return EXIT_FAILURE;

    int p = atoi(argv[1]);
    int n = atoi(argv[2]);
    int k = atoi(argv[3]);
    int i;
    
    switch(p)
    {
        case 0:{
            c11vector* vetor = c11vInit(sizeof(float), atoi(argv[2]));

            for(i=0;i<n;++i)
            {
                float *floatAux = c11vInsert(vetor, i);
                *floatAux = (float)i;
            }
            if(!c11vEmpty(vetor))
                for(i=0;i<k;++i)
                {
                    float firstElem = *(float*) c11vAt(vetor, 0);
                    c11vPopFront(vetor);
                    float *lastElem = (float*) c11vPushBack(vetor);
                    *lastElem = firstElem;
                }

            if(c11vEmpty(vetor))
                printf("\n");
            else
            {
                for (i = 0; i < n; ++i)
                {
                    printf("%s%.1f", (i == 0) ? "" : " ", *(float*) c11vAt(vetor, i));
                }
                printf("\n");
            }
            
            c11vFree(vetor);
            break;
        }
        case 1:{
            c11vector* vetor = c11vInit(sizeof(double), n);

            for(i=0;i<n;++i)
            {
                double *doubleAux = c11vInsert(vetor, i);
                *doubleAux = (double)i;
            }
            if(!c11vEmpty(vetor))
                for(i=0;i<k;++i)
                {
                    double lastElem = *(double*) c11vAt(vetor, c11vSize(vetor) - 1);
                    c11vPopBack(vetor);
                    double *firstElem = (double*) c11vInsert(vetor, 0);
                    *firstElem = lastElem;
                }

            if(c11vEmpty(vetor))
                printf("\n");
            else
            {
                for (i = 0; i < n; ++i)
                {
                    printf("%s%.1f", (i == 0) ? "" : " ", *(double*) c11vAt(vetor, i));
                }
                printf("\n");
            }
            
            c11vFree(vetor);

            break;
        }
        case 2: {
            c11vector* vetor = c11vInit(sizeof(int), n);
            c11vector* vetorAux = c11vInit(sizeof(int), n);
            
            for (i = 0; i < n; ++i)
            {
                int *intAux = (int*) c11vInsert(vetor, i);
                *intAux = i;
            }

            // 2. Filtro de primos diretamente dentro do case
            if (!c11vEmpty(vetor))
            {
                for (i=0;i<n;++i)
                {
                    int intAux = *(int*) c11vAt(vetor, i);

                    if (intAux >= 2)
                    {
                        bool primo = true;
                        for (k=2;k*k<=intAux;++k)
                        {
                            if (intAux%k==0)
                            {
                                primo = false;
                                break;
                            }
                        }
                        if (primo)
                        {
                            int *novoPrimo = (int*) c11vPushBack(vetorAux);
                            *novoPrimo = intAux;
                        }
                    }
                }
            }

            int tamPrimos = c11vSize(vetorAux);
            if (tamPrimos == 0)
            {
                printf("\n");
            }
            else
            {
                for (i=0; i<tamPrimos;++i)
                {
                    printf("%s%d", (i == 0) ? "" : " ", *(int*) c11vAt(vetorAux, i));
                }
                printf("\n");
            }

            c11vFree(vetor);
            c11vFree(vetorAux);
            break;
        }
        default:
            return EXIT_FAILURE;
            break;        
    }

    return EXIT_SUCCESS;
}