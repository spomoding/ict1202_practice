#include<stdio.h>
int main(void)
{
	int marks;
	printf("ENTER YOUR MARKS: ");
	scanf("%d",&marks);
	
	if(marks >= 50)
	{
	printf("You have passed!");
	printf("congraculations!");
}
	else if (marks >= 0&& marks <=49)
	{
	printf("You have failed!");
	printf("\nSorry, You have to retake!");
}
else 
    printf("Invalid Input!!!\nMarks have to be between 0 and 100");
	return 0;
}
