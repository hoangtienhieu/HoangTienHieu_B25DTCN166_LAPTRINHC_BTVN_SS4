#include <stdio.h>

int main (){
	int n;
	printf ("Nhap so nguyen tu ban phim : ");
	scanf ("%d",&n);
	if (n%3==0 && n%5==0){
		printf ("So chia het cho 3 va 5");
	}else if  (n%3==0){
	    printf ("So chia het cho 3");	
	}else if (n%5==0){
		printf ("So chia het cho 5"); 
	}else
	return 0; 
} 
