#include <stdio.h>

int main() {
    
int t,n,s;
scanf("%d",&t);

for(int i=1;i<=t;i++){
    s=0;
scanf("%d",&n);
while(n/10>0){
    s=s+(n%10);
    n=(n/10);
}
  s=s+n;
    printf("%d \n",s);
}
    
    
    
    
    
    
    
    
    
    
}
