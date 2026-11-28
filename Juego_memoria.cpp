/*JUEGO DE MEMORIA*/
#include<stdio.h>
#include<stdlib.h> //rand 
#include<time.h>
#include<windows.h>
void esperar(int miliSeg){ // prender 
    Sleep(miliSeg);
}

void limpiarPantalla(){ //apagar en este caso o borrar
    system("cls");
}
#define MAX 50
//para dar formato y que se vea solo mas bonito!
#define RESET   "\033[0m"
#define ROJO    "\033[31m"
#define VERDE   "\033[32m"
#define AMARILLO "\033[33m"
#define AZUL    "\033[34m"
#define CYAN    "\033[36m"
#define NEGRITA "\033[1m"
//prototipos
    void generarSecuencia(int secuencia[], int longitud);
    void mostrarSecuencia(int secuencia[], int longitud);
    void leerSecuencia(int secuencia_usuario[], int longitud);
    int compararSecuencias(int secuencia[], int secuencia_usuario[], int longitud);


int main(){
    int secuencia[MAX];
    int secuencia_usuario[MAX];
    int longitud, puntuacion, aciertos;
    char opcion;
    srand(time(NULL));
    printf(CYAN NEGRITA"--------SIMON DICE-------\n"RESET);
    printf(AMARILLO"\nMemoriza los números (del 1 al 4 y repitelos en el mismo orden.\n"RESET);
    esperar(2000);

    do{
        longitud = 1;//cuantos numeros tiene la secuencia actual
        puntuacion = 0;//reiniciar las variables para que cada partida comience desde cero
        aciertos=1;

        while(aciertos && longitud <= MAX){// si el jugador acierta continuamos con las rondas
            generarSecuencia(secuencia, longitud);
            mostrarSecuencia(secuencia, longitud);
            leerSecuencia(secuencia_usuario, longitud);

            if(compararSecuencias(secuencia, secuencia_usuario, longitud)){
            	longitud++;
            	puntuacion++; 
            	printf(VERDE"\nCORRECTO, LO ESTAS HACIENDO EXCELENTE\n"RESET);
            	printf("Tu puntuacion ahora es de:%d ", puntuacion);
            	esperar(2000);
 	}else{
 		aciertos=0;
 		printf(ROJO NEGRITA"\nINCORRECTO\n"RESET);
 		printf(AZUL"\nFIN DEL JUEGO\n");
	 }
}
	 printf("Tu puntuacion fue de: %d", puntuacion);
	 printf("¿Desea seguir jugando? ( s= si/ n/no) ");
	 scanf(" %c", &opcion);
	 
    }while(opcion=='s');//permite seguir jugando
}//int main

void generarSecuencia(int secuencia[], int longitud){
      secuencia[longitud -1] = rand() % (4 - 1 + 1)+1;//aqui generamos la secunecia del 1 al cuatro tal como nos pide
      //longitud-1 porque generamos la ronda actual
	}

void mostrarSecuencia(int secuencia[], int longitud){
	limpiarPantalla();// se limpia la pantalla de lo que tenemos anteriormente
	for(int i=0;  i<longitud; i++){//
		printf("%d\n", secuencia[i]);//mostramos el valor que vayamos generando con el aleatorio
		fflush(stdout);

        esperar(2000);//esperamos un minuto
	}
	
//printf("\nPresiona ENTER para continuar...");
//while(getchar() != '\n');
limpiarPantalla(); 
}

void leerSecuencia(int secuencia_usuario[], int longitud){
	for(int i=0; i<longitud; i++){
	printf("Querido jugador ingrese el numero %dth: ", i+1);//para que el usuario sepa la posicion 
	scanf("%d", &secuencia_usuario[i]); //leer el numero que inserta el usuario
}
}

int compararSecuencias(int secuencia[], int secuencia_usuario[], int longitud){
	for(int i=0; i<longitud; i++){//recorremos ambos vectores
		if(secuencia[i] != secuencia_usuario[i]){//comparamos ambos vectores ya generados si uno es distinto es false retornamos 0
			return 0;
	}
}
	return 1;//si es verdadero returnamos 1

}

