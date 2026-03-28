#include <stdio.h>
 int main()
  {
    int inicial,final,incremento;

      printf("ingrese el numero inicial \n");
      scanf("%d",&inicial);

      printf("ingrese el numero final \n");
      scanf("%d",&final);

      printf("ingrese el valor de incremento \n");
      scanf("%d",&incremento);

     for (int i = inicial; i <= final; i+=incremento)
     {
        printf("%d ",i);
     }
   
    return 0;
  }