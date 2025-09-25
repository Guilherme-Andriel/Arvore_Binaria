#ifndef ARV_H
#define ARV_H

typedef struct arv Arv;

Arv *arv_criavazia(void);
Arv *arv_cria(char c, Arv *sae, Arv *sad);
Arv *arv_libera(Arv *a);

int arv_vazia(Arv *a);
int arv_pertence(Arv *a, char c);
void arv_imprime(Arv *a);

#endif
