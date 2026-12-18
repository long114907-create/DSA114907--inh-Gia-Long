#include<stdio.h>
void nhap(int a[],int n){
	for(int i= 0; i<n; i++){
		scanf("%d", &a[i]);
	}
}

void in(int a[],int n){
	for(int i= 0; i<n; i++){
		printf("%d", a[i]);
	}
}

void sap_xep(int a[], int n){
	for(int i= 0; i<n; i++){
		for(int j=0; j<n; j++){
			if(a[i] < a[j]){
				int tg = a[i];
				a[j] = a[i];
				a[j] = tg;
			}
		}
	}
}

int main(){
	int a[100];
	int n;
	scanf("%d",n);
	nhap(a,n);
	in(a,n);
}
