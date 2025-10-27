#include <stdio.h>
int main (){
	int a;
	printf ("Nhap so nguyen tu ban phim : ");
	scanf ("%d",&a);
	if(a>0){
		printf ("So vua nhap la so duong");
	} else if (a==0){
		printf ("So vua nhap khong la so duong cung khong la so am "); 
	} else {
		printf ("So vua nhap la so am"); 
	} 
	return 0; 
} 
