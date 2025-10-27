#include <stdio.h>

int main (){
	int nam;
	printf ("Nhap nam tu ban phim : ");
	scanf ("%d",&nam);
	if (nam%4==0 && nam%100!=0||nam%400==0){
		printf ("nam %d la nam nhuan", nam);
	}else{
		printf ("nam %d khong phai la nam nhuan", nam);
	}
	return 0;
}
