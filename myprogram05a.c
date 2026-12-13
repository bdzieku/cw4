#include <stdio.h>
float t;
int pom;

int main(){

for( int i = 0; i<10; i++){
    printf("Podaj %d temperature: ", i+1);
    if(scanf("%f", &t) == 1){
	if( t <= 80){
	    pom++ ;
	} else {
	    printf("BLAD: za wysoka temperatura!\n");
	    break;
	}
    } else {
	printf("BLAD: zły odczyt.\n");
	return 1;
    }
}
printf("Zarejestrowana ilość pomiarów: %d\n", pom);
return 0;
}