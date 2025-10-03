#include <stdio.h>
#include <stdlib.h>


int main() {

	int a[6]={2,3,1,0,2,2};
	int i,OP,partido=0,res=0;
	float prom,suma=0;
	int goles[res], pos=0, nuevo=0;
	/*
	printf("El primer registro en goles es: %d\n",a[0]);
	printf("El segundo registro en goles es: %d\n",a[1]);*/

	do {
        printf("----------Que Quieres hacer ?-----------\n");

        printf("1) Ver todos los resultados.\n");
        printf("2) Promedio de los resultados.\n");
        printf("3) Modificar todos los resultados.\n");
        printf("4) Ver resultado de un partido especifico.\n");
        printf("5) Modificar un resultado en especifico.\n");
        printf("6) Salir.\n");
        printf("\nElije la opcion que deseas:");
        scanf("%d",&OP);

        switch(OP){
        case 1:
            for(i=0;i<6;i++){
        printf("El marcador del juego %d:\n",i+1);
        printf("%d\n",a[i]);
	}
            break;

        case 2:
            for(i=0;i<6;i++){
        suma+=a[i];}
	    prom=suma/6;
	    printf("El promedio de los goles es:%f",prom);
            break;

        case 3:
            printf("\n\nIngresa cuantos resultados deseas modificar:");
	        scanf("%d",&res);

	for(i=0;i<res;i++){
	    printf("\nIngresa el valor %d:\n",i+1);
	    scanf("%d",&goles[i]);
	}
	for(i=0;i<res;i++){
        printf("\nLos valores son: %d",goles[i]);
	}
            break;

        case 4:
            printf("Ingresa el partido del que deseas saber el resultado (1-6):");
            scanf("%d",&partido);

            if(partido >= 1 && partido <= 6){
        printf("\nEl resultado del partido %d es: %d\n", partido, a[partido-1]);
        }
              else {
        printf("No existe.\n");
         }
           break;

        case 5:
        printf("Ingresa la posicion (0-5) que quieres modificar: ");
        scanf("%d", &pos);

       if(pos >= 0 && pos < 6){
        printf("\nIngresa el nuevo valor: ");
        scanf("%d", &nuevo);
        a[pos] = nuevo;
        printf("El nuevo valor en la posicion %d es: %d\n", pos, a[pos]);
        }
           else {
        printf("No existe.\n");
         }
            break;

        case 6:
            printf("Usted ha salido del menu.\n");
            printf("Adios...");
            break;
        }
        printf("\n");
        system("pause");

	}while(OP!=6);

	return 0;
}
