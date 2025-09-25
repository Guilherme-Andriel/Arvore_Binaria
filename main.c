#include <stdio.h>
#include <locale.h>
#include "arv.h"

int main() {

//   Arv *a = arv_cria('a',
//              arv_cria('b',
//                arv_criavazia(),
//                arv_cria('d', arv_criavazia(), arv_criavazia())
//              ),
//              arv_cria('c',
//                arv_cria('e', arv_criavazia(), arv_criavazia()),
//                arv_cria('f', arv_criavazia(), arv_criavazia())
//              )
//            );


  /* subárvore 'd' */
Arv *a1 = arv_cria('d', arv_criavazia(), arv_criavazia());
/* subárvore 'b' */
Arv *a2 = arv_cria('b', arv_criavazia(), a1);
/* subárvore 'e' */
Arv *a3 = arv_cria('e', arv_criavazia(), arv_criavazia());
/* subárvore 'f' */
Arv *a4 = arv_cria('f', arv_criavazia(), arv_criavazia());
/* subárvore 'c' */
Arv *a5 = arv_cria('c', a3, a4);
/* árvore 'a' */
Arv *a = arv_cria('a', a2, a5);


  printf("Impressao da arvore: ");
  arv_imprime(a);
  printf("\n");

  printf("Pertence 'e'? %d\n", arv_pertence(a, 'e'));
  printf("Pertence 'z'? %d\n", arv_pertence(a, 'z'));

  a = arv_libera(a);
  return 0;
}
