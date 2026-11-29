#include<stdio.h>
#include<string.h>
 int choice;

void face(){
    printf("welcome to lost and found management system\n");
    printf("=============================================\n");
    printf("1.lost report\n");
    printf("2.found report\n");
    printf("3.view all reports\n");
    printf("4.view matched reports\n");
    printf("5.exit\n");
    int choice;
    printf("select a option:-");
    scanf("%d",&choice);
}
int main(){
    int act=1;


    while (act)
    {face();
    
    switch (choice)
    {
    case 1:
        // lost_report();
        break;
    case 4:
      
      face();
    default:
        break;
    }
}
    

    return 0;
}