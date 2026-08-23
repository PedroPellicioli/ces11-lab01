// Arquivo: ces11_vector.c
//
// [CES-11] T30.3: Lab01.I
// Pedro Henrique Dias Pellicioli
// 9488

#include <stdio.h>
#include <stdlib.h>
#include "ces11_vector.h"


struct c11vector
{
    void *data_;
    int elemSize_;
    int count_;
    int capacity_;
};

void * safeMalloc ( int size )
{
    void *tmp = malloc(size);
    if(!tmp)
    {
        puts("Ocorreu um problema ao alocar memória. Abortando...");
        exit(EXIT_FAILURE);
    }
    return tmp;
}

c11vector* c11vInit(int elemSize, int n)
{
    c11vector *temp = safeMalloc(sizeof(c11vector));
    temp->elemSize_ = elemSize;
    temp->capacity_ = n <= 0 ? 1 : n;
    temp->count_ = 0;
    temp->data_ = safeMalloc(temp->capacity_ * elemSize);
    return temp;
}

void c11vFree(c11vector *self)
{
    if(self)
        free(self->data_);
    free(self);
}

void* c11vAt(c11vector *self, int i)
{
    if(i<0 || i >= self->count_)
        return NULL;
    return (unsigned char*)self->data_ + (i*self->elemSize_);
}

bool c11vEmpty(c11vector *self)
{
    return !(self->count_);
}

int c11vSize(c11vector *self)
{
    return self->count_;
}

//Função meramente operacional, dobra o espaço alocado para o vetor quando chamada
static void c11vExpand(c11vector *self)
{
    self->capacity_ *= 2;
    void *temp = realloc(self->data_, self->capacity_ * self->elemSize_);
    if(!temp)
        exit(EXIT_FAILURE);
    self->data_ = temp;
}

void* c11vInsert(c11vector *self, int pos)
{
    if(pos<0 || pos > self->count_)
        return NULL;
    if(self->capacity_ < self->count_ + 1)
        c11vExpand(self);
    for(int i = self->count_ - 1; i >= pos; --i)
    {
        unsigned char *ender1 = (unsigned char*)self->data_ + (i*self->elemSize_);
        unsigned char *ender2 = (unsigned char*)self->data_ + ((i+1)*self->elemSize_);
        for(int k = 0; k < self->elemSize_; ++k)
            ender2[k] = ender1[k];
    }
    ++self->count_;

    return (unsigned char*)self->data_ + (pos*self->elemSize_);
}

void* c11vPushBack(c11vector *self)
{
    return c11vInsert(self, self->count_);
}

void c11vPopFront(c11vector *self)
{
    if (c11vEmpty(self))
        return;
    for(int i = 0; i < self->count_ - 1; ++i)
    {
        unsigned char *ender1 = (unsigned char*)self->data_ + (i*self->elemSize_);
        unsigned char *ender2 = (unsigned char*)self->data_ + ((i+1)*self->elemSize_);
        for(int k = 0; k < self->elemSize_; ++k)
            ender1[k] = ender2[k];
    }
    --self->count_;
}

void c11vPopBack(c11vector *self)
{
    if (c11vEmpty(self))
        return;
    --self->count_;
}