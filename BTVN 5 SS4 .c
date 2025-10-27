#include <stdio.h>

int main(){
	int soDien;
	printf ("Nhap so tu ban phim : ");
	scanf ("%d",&soDien);
	if (soDien<=0){
		printf ("So khong hop le");
	}else if (soDien<50){
		printf ("Gia dien la 10.000 VND/kWh"); 
	}else if (soDien<100){
		printf ("Gia dien la 15.000 VND/kWh"); 
	}else if (soDien<150){
		printf ("Gia dien la 20.000 VND/kWh"); 
	}else if (soDien<200){
		printf ("Gia dien la 25.000 VND/kWh"); 
	}else{
		printf ("Gia dien la 30.000 VND/kWh"); 
	}
	return 0;
} 
