#include <stdio.h>
int a;
int x = 0;
int main(){
int znak;
do {
printf("Podaj liczbe całkowitą od 1 do 10: ");
if( (scanf("%d", &a) == 1)  && (a >= 1) && (a <= 10) && (getchar() == 10)){
    printf("program zakończył się poprawnie.\n");
    x = 1;
    return 0;
}
else 
{
    printf("Podano niepoprawny format/liczbę, spróbuj ponownie. \n");
    while(( znak = getchar()) != '\n' && znak != EOF){
	if( znak == EOF){
	    return 1;
	}
    }
}
} while( x != 1);

return 1;
}