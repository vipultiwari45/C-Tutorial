/*  A certain grade of steel is graded according to the 
following conditions
i.Hardness must be greater than 50        (H >50)
ii. Carbon content must be less than 0.7        (CC< 0.7)
iii. Tensile strength must be less than 5600    (TS < 5600) 

The grades are as follows:
Grade is 10 if all the three conditions are met. 
       ( H > 50 && CC < 0.7 && TS<5600)
Grade is 9 if condition (i) and (ii) are match.
       (H>50 && CC <0.7)
Grade is 8 if condition (ii) and (iii) are met
               (CC<0.7 && TS<5600)
Grade is 7 if condition (i) and (iii) are met
       ( H > 50 && TS < 5600)
Grade is 6 if only one condition is met
            ( H>50 || CC<0.7 || TS<5600)
Grade is 5 if none of the conditions are

Write a program, which will require the user to give values of 
hardness, carbon content and tensile strength of the steel 
under consideration and output the grade of the*/

#include<stdio.h>
int main(){
    float H,TS;
    float CC; //H=Hardness, CC=Carbon content, TS=Tensile strength  
    printf("Enter Hardness, Carbon content & Tensile strength\n");
    scanf("%f%f%f",&H,&CC,&TS);
    if((H>50)&&(CC<0.7)&&(TS<5600)){
        printf("Grade 10");
    }
    else if ((H>50)&&(CC<0.7))
    {
        printf("Grade 9");
    }
    else if ((CC<0.7)&&(TS<5600))
    {
        printf("Grade 8");
    }
    else if ((H>50)&&(TS<5600))
    {
        printf("Grade 7");
    }
    else if((H>50)||(CC<0.7)||(TS<5600))
    {
        printf("Grade 6");
    }
    // else if((H<=50)&&(CC>=0.7)&&(TS>=5600))
    // {
    //     printf("Grade 5");
    // }
    // else
    // {
    //     printf("Invalid");
    // }
    // return 0;
    else
    {
        printf("Grade 5");
    }
    return 0;
}