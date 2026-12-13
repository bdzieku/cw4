#include <stdio.h>
float t;
int main(){
int i = 0;
do {
    printf("Podaj temperature: ");
    if( scanf("%f", &t) == 1){
	if( (t >= -40) && (t <= 150)){
	    printf("Temperatura poprawna.\n");
	    i = 1;
	}
	else {
	    printf("Temperatura poza zakresem. Podaj ponownie:\n");
	}
    }
    else {
	printf("niepoprawny format! Podaj ponownie:\n");
	t = 0;
	int ch;
	while ((ch = getchar()) != '\n' && ch != EOF) {
        }
    }
} while( i != 1);
return 0;
}