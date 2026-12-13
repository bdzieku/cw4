#include <stdio.h>

int main(){

for( int i = 0; i<21; i++){
    if( i % 3 != 0){
	printf("%d ", i);
    }
    else {
	continue;
    }
}
return 0;
}