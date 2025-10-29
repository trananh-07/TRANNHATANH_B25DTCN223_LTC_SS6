#include <stdio.h>
#include <math.h>

int main (){
	int i, j ; 
	for ( i =1; i <= 9; i++){
		printf("bang cu truong = %d\n ", i);//bang cuu chuong 
		for( j =1; j <= 10; j++){
			printf("%d * %d = %d\n", i ,j,i*j);//cach tinh  
	    }
	   printf("\n"); 
	} 
	return 0; 
} 
