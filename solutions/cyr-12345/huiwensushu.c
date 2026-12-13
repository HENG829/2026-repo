#include <stdio.h>
#include <stdlib.h>
void fun15() {
	int count=0;
	for(int i=1000;i<10000;i++)  {
		int s=1;
		for(int j=2;j<i;j++) {
			if(i%j==0) {
				s=0;
				break;
			}
		}
	
		if(s==1) {
		int t=i;
		int sum=0;
		while (t>0) {
		sum=sum*10+t%10;
		t=t/10;
		}
	    if(i==sum) {
	    		printf("%-5d",i);
			count++;
			if(count%10==0)
			printf("\n");
		}
		
	}
}
	
	if(count==0)
	printf("1000~10000之间没有回文素数\n");
	
	
}
int main() {
	fun15();
	return 0;
}