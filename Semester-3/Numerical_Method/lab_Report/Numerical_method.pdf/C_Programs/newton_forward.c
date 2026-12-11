#include <stdio.h>
#include <conio.h>

int fact(int n) {
  if (n == 1)
     return 1;
  else
     return(n*fact(n-1));

}
int main() {
  int n, i, j, k;
  float v = 0, term, xp, x[10], fx[10], fd[10], h,s;
  printf("Enter the number of points\n");
  scanf("%d", &n);
  printf("Enter the value at which interpolated value is needed\n");
  scanf("%f", &xp);
  for( i = 0; i<n; i++) {
    printf("Enter the value of x and fx at i = %d\n", i);
    scanf("%f%f", &x[i], &fx[i]);
  }
   h = x[1] - x[0];
   s = (xp - x[0])/h;
   for(i = 0;i<n; i++) {
     fd[i] = fx[i];
   }
   for(i = 0; i<n;i++) {
    for(j = n-1; j>i; j--) {
      fd[j] = (fd[j] - fd[j-1]);
    }
   }
   v = fd[0];
   for(i = 1; i<n; i++) {
    term = 1;
    for(k =1 ; k<= i; k++) {
      term = term*(s-k+1);
    }
     v = v+(fd[i]*term) / fact(i);
   }
   //step 7: Output
   printf("Interpolated value %f= %f\n", xp, v);
   
   return 0;

}