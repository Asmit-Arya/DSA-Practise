#include <stdio.h>

int main() {
	int t,n,rev;
	
	scanf("%d",&t);

	for(int i=1;i<=t;i++){
	    rev=0;
	    scanf("%d",&n);
	    while(n/10>0){
	        rev=(n%10)+rev;
	        n=n/10;
	        rev=rev*10;
	    }
	   rev=rev+n;
		printf("%d \n",rev);
	}

}
