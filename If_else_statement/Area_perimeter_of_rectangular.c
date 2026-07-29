/*Given the length and breadth of a rectangle,
write a program to find whether the area of the
rectangle is greater than its perimeter.*/

#include <stdio.h>
int main(){
    int length, breadth;
    printf("Enter length and breadth\n");
    scanf("%d%d", &length, &breadth);
    int A = length*breadth;
    int P = 2*(length+breadth);
    if(A>P)
    {
        printf("Area is greater than its perimrter");

    } 
    else{
        printf("Area is not grater than its perimeter");

    }
    return 0;
}
