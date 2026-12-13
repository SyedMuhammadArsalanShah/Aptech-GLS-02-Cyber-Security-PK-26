// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>

int main() {


     int num =-10002;


    if(num>0){

       printf("The Number Is Positive %d\n",num);
         
    }
    else{
     printf("The Number Is Negative %d\n",num);
        
    }




    if(num % 2==0 ){


         printf("The Number Is Even %d\n",num);
        
    }
    else{
         printf("The Number Is Odd %d\n",num);
    }




    int eng =89;
    
     int isl =91;
     int math =99;

     float obtained = eng+isl+math;
     float percentage =  (obtained /300)*100;


     printf("Obatined Marks %f \n",obtained);
     printf("Percentage %f \n", percentage);

    if (percentage <=100 && percentage >=80)
    {

        printf("Grade A1");
    }
    else if (percentage <=79 && percentage >=70)
    {

        printf("Grade A");
    }

    else if (percentage <=69 && percentage >=60)
    {

        printf("Grade B");
    }
     else if (percentage <=59 && percentage >=50)
    {

        printf("Grade C");
    }

    else     if (percentage <=49 && percentage >=40)
    {

        printf("Grade D");
    }
    else{
        printf("Araam Karen or phir prhen try again  ");
    }




    
    return 0;
}