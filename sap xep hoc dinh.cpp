#include<stdio.h>
#include <string.h>
typedef struct{
  char ten[30];
  int masv;
  float d1,d2,d3;	
}SV;
void nhap(SV a[],int n){
	for(int i= 0; i<n; i++){
		scanf("%s%d%f%f%f", a[i].ten, &a[i].masv, &a[i].d1, &a[i].d2, &a[i].d3);
	}
}

void sap_xep(SV a[], int n){
	for(int i= 0; i<n-1; i++){
		int min =i;
		for(int j=i+1; j<n; j++){
			if(strcmp(a[j].ten,a[min].ten)>0) min = j;
		}
		if(min!=i){
		SV tg = a[i];
		a[i] = a[min];
		a[min] = tg;
		}	
	}
}
  
void in(SV a[],int n){
	for(int i= 0; i<n; i++){
		float dtb = (a[i].d1+a[i].d2+a[i].d3)/3;
		printf("%d %s %.2f %.2f %.2f %.2f\n", a[i].masv, a[i].ten, a[i].d1, a[i].d2, a[i].d3, dtb);
	}
}

int main(){
	SV a[1000];
	int n;
	scanf("%d",&n);
	nhap(a,n);
	sap_xep(a,n);
	in(a,n);
	return 0;
}


