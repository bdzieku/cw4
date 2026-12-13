#include <stdio.h>
int n;
int s = 0;

int main(){
printf("podaj liczbę od 1 do 1000: ");
scanf("%d", &n);
while( 0 < n)
{
    s = s + n;
    n--;
}
printf("suma wynosi: %d\n", s);
return 0;
}