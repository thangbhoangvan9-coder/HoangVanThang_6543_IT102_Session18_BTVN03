#include <stdio.h>


void swap(int *a, int *b){
	int temp = *b;
	*b = *a;
	*a = temp;
	printf("ham : %d va %d\n", *a, *b);
}

void sumOfElement(int *a, int *b, int *result){
	*result = *a + *b;
}

int main(){
	int a = 109;
	int b = 202;
	int result;
	
	sumOfElement(&a,&b,&result);
	
	printf("tong cua hai so la: %d", result);
	
}