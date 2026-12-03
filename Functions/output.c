#include<stdio.h>
int check (int a)
{
	if (a >= 5)
		return 10;
	else
		return (a * a);
}

int main( )
{
	int i = 4, c ;
	c = check(i) ;
	printf("%d", c);
	return(0);
}