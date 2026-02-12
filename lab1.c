#include <stdio.h>
#include <math.h>
int main() {
double z=pow(5,4);
int i, a=1, b=1, c=1;
for (i=1; i<10; i++) {
c=a+b;
a+=1;
b+=a;
printf("a=%d\tb=%d\tc=%d\n",a,b,c);
}
return 0;
}
