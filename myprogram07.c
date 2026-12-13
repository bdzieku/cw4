#include <stdio.h>
double n;
double t;
double min, max, sr;
int h = 0;
double sum = 0;
int znak;
float menu;

int main(){

do { printf("Podaj liczbę pomiarów (1-100): ");
if( (scanf("%lf", &n) == 1) && (n>0) && (n<101)) {
    for( int i = 0; i<n; i++){
	printf("Temperatura %d [C]: ", i+1);
	if( scanf( "%lf", &t) == 1){
	    sum += t;
	    if( t > 80){
		h++;
	    }
	    if( i == 0){
		min = t;
		max = t;
	    }
	    if( t > max){
		max = t;
	    }
	    if( t < min){
		min = t;
	    }
	} else {
	    printf("Niepoprawny format! Spróbuj ponownie.\n");
	    i--;
	    while( (znak = getchar()) != '\n' && znak != EOF){}
	}
    }
} else {
    printf("BLAD: niepoprawny format/przekroczenie zakresu!\n");
    return 1;
}
printf("\n===================================\n");
printf("%28s", "ANALIZA SERII POMIAROW");
printf("\n===================================\n");
printf("%-26s" "%8.0f\n", "Liczba pomiarow:", n);
sr = sum/n;
printf("%-26s" "%8.2f\n", "Srednia temperatura [C]:", sr);
printf("%-26s" "%8.2f\n", "Minimum [C]:", min);
printf("%-26s" "%8.2f\n", "Maximum:", max);
printf("%-26s" "%8d", "Przekroczenia 80 C:", h);
printf("\n===================================\n");
printf("Nowa analiza? (1-tak, 0-nie): ");
while( scanf("%f", &menu) == 0 &&( menu != 1.0 ||  menu !=0.0)){
    printf("BLAD: Niepoprawny format/zła liczba! spróbuj ponownie(1-tak, 0-nie): ");
    while( (znak = getchar()) != '\n' && znak !=EOF){}
}
} while( menu != 0);
printf("\nWyłączanie programu...\n"); //jakby uciekł z petli
return 0;
}