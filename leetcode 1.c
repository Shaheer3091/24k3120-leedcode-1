#include<stdio.h>
int main(){
	int nums[5]={1,2,3,4,5};
	int runningsum[5];
	int i,j,sum=0;
	for(i=0;i<5;i++){
		for(j=0;j<i+1;j++){
		sum=sum+nums[j];
	}
	  runningsum[i]=sum;
	  sum=0;
	}
	
	for(i=0;i<5;i++){
		printf("%d ",nums[i]);
	}
	
	printf("\n");
	
	for(i=0;i<5;i++){
		printf("%d ",runningsum[i]);
	}
}
