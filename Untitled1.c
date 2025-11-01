#include<stdio.h>
int main(){
	int a[5]={1,2,3,4,5};
	int i,haveEvenNumber = 0;
	printf("haveEvenNumber : ");
	for ( i = 0;i < 5;i++ ){
		if (a[i]%2==0){
		    printf(" %d",a[i]);
		    haveEvenNumber=1;
		}
		
	}
	if (haveEvenNumber = 0){
	printf("Mang khong chua so chan");
    }
	return 0;
}
