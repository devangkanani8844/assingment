#include<stdio.h>
void main()
{
  int a,b,c,d,e,l;
  printf("Enter a Number:-\n");
  scanf("%d %d %d %d %d ",&a,&b,&c,&d,&e);
  l=a;
  if(b>l)
  {
    l=b;
  }
    if(c>l)
  {
    l=c;
  }
    if(d>l)
  {
    l=d;
  }
  if(e>l)
  {
    l=e;
  }
  printf("The largest Number is %d\n",l);
}
