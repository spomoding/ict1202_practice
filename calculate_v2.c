#include<stdio.h>
int main(void)
{
	float num1,num2,result = 0;
	int option;
	printf("ENTER THE FIRST NUMBER: ");
	scanf("%f", &num1);
	printf("ENTER SECOND NUMBER: ");
	scanf("%f", &num2);
	printf("\nOPERATIONS AVAILABLE:");
	printf("\n1-ADD,2-SUBTRACT,3-DIVIDE,4-MULTIPLY\n");
	printf("\nENTER YOUR OPTION HERE: ");
	scanf("%d", &option);
	switch(option)
	{
		case 1:
		result =num1 + num2;
		break;
		case 2:
			result = num1 - num2;
			break;
			case3:
				result = num1 / num2;
				break;
					case4:
						result = num1 * num2;
						break;
						default:
							printf("Invalid Input!!! \nEnter Option 1-4");
	}
	return 0;
}
