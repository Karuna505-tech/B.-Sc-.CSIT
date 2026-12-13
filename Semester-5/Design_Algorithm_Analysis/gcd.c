#include <stdio.h>

int main(){
  int a, b, r;
  printf("Enter two numbers:");
  scanf("%d %d",&a, &b);
  while(b != 0){
    r = a%b;
    a = b;
    b = r;
  }
  printf("GCD = %d\n", a);
  printf("Name:Karuna  Roll no:46  Section:B");
return 0;
}