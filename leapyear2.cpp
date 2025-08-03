 #include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
	int y;
	printf("Enter the value of year");
	scanf("%d",&y);
	if((y%400==0)||(y%100!=0)&&(y%4==0))
	printf("%d is a leap year",y);
	else
	printf("%d is not a leap year",y);

	
getch();
return 0;

}
