#include <stdio.h>
int main(){
	printf("Cac dap an co the: \n\n");
	for(int ga=1;ga<=50;ga++){
		for(int cho=1;cho<=25;cho++){
			if(ga*2+cho*4==100){
				printf("%d ga, %d cho \n",ga,cho);
			}
		}
	}
}

