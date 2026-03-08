#include <stdlib.h>
#include <stdio.h>

int function(int x){
	x=x-2;
	return x;
}
// modiifacare ca sa se vada pe giut
// inca o modificare
int main(){
	int a=30, i=0;
	
	while (a>0){
		a=function(a);
		i++;
	}
	printf("%d", i);
	return 0;	
}


