#include <stdio.h>
int n;
double t;
double sum;
double min,max;

int main(){
printf("Podaj liczbe pomiarów: ");
if( scanf("%d", &n)== 1){
    for(int i = 0; i<n; i++){
	printf("Podaj %d temperature [C]: ", i+1);
	if(scanf("%lf", &t)==1) {
	    if( i==0){
		min = t;
		max = t;
	    } else {
		if( t < min){
		    min = t;
		} if( t > max){
		    max = t;
		}
	    sum += t;
	}} else {
	printf("BLAD: Niepoprawny format!\n");
	return 1;
	}
    }
} else {
printf("BLAD: Niepoprawny format!\n");
return 1;
}
printf("Srednia wynosi: %0.2f\n", sum/n);
printf("maks. wynosi: %0.2f\n", max);
printf("min wynosi: %f\n", min);
return 0;
}
