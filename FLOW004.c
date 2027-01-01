#include <stdio.h>

int main() {
    int t,n,l,f;
    scanf("%d",&t);
    
    for(int i=1;i<=t;i++){
        scanf("%d",&n);
        l=(n%10);
        f=n;
        while(f>=10){
            f=f/10;
        }
        printf("%d \n",l+f);
        
        
        
    }


}
