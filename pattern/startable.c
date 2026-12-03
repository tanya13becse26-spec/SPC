#include <stdio.h>

int main() {
 int i,j,k,s,n;
 scanf("%d",&n);
 int nsp=1;
  for(j=1;j<=2*n-1;j++){
        printf("*");
    }  
    printf("\n");
  for(i=1;i<=n-1;i++){
    for(k=1;k<=n-i;k++){
        printf("*");
    }
    for(s=1;s<=nsp;s++){
        printf(" ");
    }
    for(k=1;k<=n-i;k++){
        printf("*");
  }
  nsp+=2;
  printf("\n");
}
    
} 