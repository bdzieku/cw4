#include <stdio.h>

int main(){
int wybor;

do {
    printf("2 - kwadrat liczby 5, 1 - wyświetl komunikat, 0 - Koniec: ");
    if (scanf("%d", &wybor) != 1) {
	printf("BLAD:niepoprawny format!");
	return 1;
    }
    else 
    {
	if(wybor == 2){
	    printf("25\n");
	}
	else if(wybor == 1)
	{
	    printf("Wyswietlam komunikat: :D\n");
	}
	else if(wybor == 0)
	{
	    printf("Zamykanie programu...\n");
	}
	else
	{
	    printf("Nieznana opcja. Wprowadz wejscie ponownie.\n");
	}
    }
} while( wybor != 0);

return 0;
}