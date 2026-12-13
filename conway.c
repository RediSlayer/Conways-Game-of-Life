#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <windows.h>

//Macros
#define FILAS 20
#define COLS 40


typedef int matriz[FILAS][COLS];
matriz conway;

//En-têtes de sous programme
void inicializar(int matriz[FILAS][COLS]);
void imprimirMatriz(int matriz[FILAS][COLS]);
int estaDentro(int x, int y);
int contarVecinos(int x, int y);
void siguienteGeneracion(int matriz[FILAS][COLS]);



//Corps principal

int main(void){
	inicializar(conway);
	//Valores a modificar para obtener patrones diferentes y chulos
	conway[0][2] = 1;
	conway[1][3] = 1;
	conway[2][1] = 1;
	conway[2][2] = 1;
	conway[2][3] = 1;
	while(1){
		printf("\033[H\033[J");
		imprimirMatriz(conway);
		siguienteGeneracion(conway);
		Sleep(1500); //usleep on linux
	}
}

//Corps des sous-programmes 

void inicializar(int matriz[FILAS][COLS]){
	for(int i= 0; i< FILAS; i++){
		for(int j = 0; j < COLS; j++){
			matriz[i][j] = 0;
		}
	}
}

void imprimirMatriz(int matriz[FILAS][COLS]){
	for(int i= 0; i< FILAS; i++){
		printf("\n");
		for(int j = 0; j < COLS; j++){
			if(matriz[i][j] == 0){
				printf("o ");
			}else{
				printf("# ");
			}
		}
	}
}

int estaDentro(int x, int y){
	return x < FILAS && y < COLS && x >= 0 && y >=0;
}

int contarVecinos(int x, int y){
	int vecinosVivos = 0;
	for(int i = -1; i <2;i++ ){
		for(int j = -1; j < 2; j++){
			if(estaDentro(x+i,y+j) == 1 && !(i==0 && j==0) && conway[x + i][y + j] == 1){
				vecinosVivos++;
			}
		}
	}
	return vecinosVivos;
}

void siguienteGeneracion(int matriz[FILAS][COLS]){
	int siguiente[FILAS][COLS];
	for (int i = 0; i < FILAS; i++) {
		for (int j = 0; j < COLS; j++) {
			siguiente[i][j] = matriz[i][j];
		}
	}
	
	for (int i = 0; i < FILAS; i++) {
		for (int j = 0; j < COLS; j++) {
			int vecinosVivos = contarVecinos(i,j);
			
			if(matriz[i][j] == 1){
				if(vecinosVivos == 2 || vecinosVivos == 3){
					siguiente[i][j] = 1;
				}else{
					siguiente[i][j] = 0;
				}
			}else{
				if(vecinosVivos == 3){
					siguiente[i][j]= 1;
				}else{
					siguiente[i][j] = 0;
				}
			}
		}
	}
	for (int i = 0; i < FILAS; i++) {
		for (int j = 0; j < COLS; j++) {
			matriz[i][j] = siguiente[i][j];
		}
	}
	
}