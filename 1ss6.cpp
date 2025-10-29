#include <stdio.h>
#include <math.h> 

int main (){
	int N, i, tong = 0;
	
	printf("nhap N :"); 
	scanf ("%d", &N); 
	
	for ( i=1; i <= N; i++) {
		tong += i; 
	} 
	printf ("tong gia tri = %d", tong );
	
	return 0; 
} 
