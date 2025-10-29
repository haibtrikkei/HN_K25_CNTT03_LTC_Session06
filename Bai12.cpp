#include <stdio.h>
#include <math.h>
int main(){
	int n;
	do{
		printf("Nhap vao n nguyen duong: ");
		scanf("%d",&n);
		if(n<1){
			printf("Nhap lai n\n");
		}
	}while(n<1);
	
	float A = 1;
	int mu;
	long giaithua;
	for(int i=2;i<=n;i++){
		mu = pow(-1,i-1);  //Khi i chay den n thi se la: pow(-1,n-1) = (-1)^n-1
		
		giaithua = 1;
		for(int j=1;j<=i;j++){
			giaithua = giaithua*j;
		}
		
		A = A + (float)mu/giaithua;
	}
	printf("Gia tri can tinh A = %.2f",A);
}

