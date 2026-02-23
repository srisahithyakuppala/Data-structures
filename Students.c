#include<stdio.h>
struct student
{
	int total;
	float avg;
};
int main()
{
	struct student s1;
	printf("\n enter the student data:");
	scanf("%d %f",&s1.total,&s1.avg);
	printf("%d %f",s1.total,s1.avg);
}
