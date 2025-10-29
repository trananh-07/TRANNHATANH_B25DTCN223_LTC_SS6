#include <stdio.h>
#include <math.h>

int main(){
	int a, b;
	scanf("%d",&a);
	scanf("%d",&b);
	
	while(b != 0){
		int temp = b;
		b = a % b;
		a = temp; 
	} 
	
	printf("result :%d\n", a, b);
	
	return 0;
	 
}
