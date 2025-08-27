#include<stdio.h>
int main()
{
float w,h,bmi,c;
printf("Enter the weight of the person in kgs\n");
scanf("%f",&w);
printf("Enter the height of a person in meter\n ");
scanf("%f",&h);
c=h*h;
bmi=w/c;
if(bmi<=15)
printf("Starvation");
else if(bmi>=15.1 && bmi<=17.5)
printf("Anorexic");
else if(bmi<=18.5)
printf("Underweight");
else if(bmi>=18.6 && bmi<=24.9)
printf("ideal");
else if(bmi>=25 && bmi<=25.9)
printf("overweight");
else if(bmi>=30 && bmi<=39.9)
printf("Obese");
else if(bmi>=15.1 && bmi<=17.5)
printf("morbidity obese");
else
printf("invalid input");
return 0;
}

