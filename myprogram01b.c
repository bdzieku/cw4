#include <stdio.h>
float a;
int i = 0;
int dod = 0;

int main(){

while( i<5 ){
    printf("podaj temperature %d: ", i+1);
    if(scanf("%f", &a)== 1){
	if(a>0){
	dod++;
	}
    i++;
    }
    else
    {
    printf("BLAD: niepoprawne wejscie!\n");
    return 1;
    }
}
printf("Liczba dodatnich temperatur wynosi: %d\n", dod);
return 0;
}

