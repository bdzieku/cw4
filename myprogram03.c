#include <stdio.h>

int a;

int main(){

printf("podaj liczbe całkowitą od 1 do 10: ");
if( scanf("%d", &a) == 1){
    for( int i = 0; i<10; i++){
	printf("%d x %d = %d\n", a, i+1, a*(i+1));
    }
}
else {
    printf("BLAD: niepoprawny format!\n");
}
return 0;
}