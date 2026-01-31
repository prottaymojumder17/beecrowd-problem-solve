#include<stdio.h>
int main()
{
  int speed, time;
  double average;

  scanf("%d",&speed);
  scanf("%d",&time);

  average = (speed * time) / 12.000;

  printf("%.3lf\n", average);

  return 0;
}