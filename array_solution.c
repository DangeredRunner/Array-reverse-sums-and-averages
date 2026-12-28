#include <stdio.h>

int main()
{
    int n,avg,sum1=0;
    float sum2=0,v[100];
    scanf ("%d",&n);
    for (int i=0;i<n;i++) scanf ("%f",&v[i]);
    for (int i=n-1;i>=0;i--) {
        sum2+=v[i];
        sum1+=v[i];
        printf ("%f  ",v[i]);
    }
    avg=sum1/n;
    float avg2=sum2/n;
    printf ("\nsummint=%d",sum1);
    printf ("\navgint=%d",avg);
    printf ("\nsummreal=%f",sum2);
    printf ("\navgreal=%0.2f",avg2);
}