#include <stdio.h>

int main (){
	int a,b,c;
	printf ("Nhap a : ");
	scanf ("%d",&a);
	printf ("Nhap b : ");
	scanf ("%d",&b);
	printf ("Nhap c : ");
	scanf ("%d",&c);
	if (a<=0,b<=0,c<=0){
		printf ("Tam giac khong ton tai");
	}else if (a+b>c && a+c>b && b+c>a){
		printf ("La ba canh cua tam giac");
	}else{
		printf ("Khong la ba canh cua tam giac");
	}	
	return 0;
}
