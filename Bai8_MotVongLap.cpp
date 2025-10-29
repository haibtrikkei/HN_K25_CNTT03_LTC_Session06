#include <stdio.h>
int main(){
	printf("Cac truong hop co the xay ra, su dung 1 vong lap for duy nhat:\n\n");
	int dog;
	for(int chicken=1;chicken<=49;chicken++){
		dog = (100-chicken*2)/4;
		if((chicken*2+dog*4)==100){
			printf("%d ga, %d cho\n",chicken,dog);
		}
	}
}

