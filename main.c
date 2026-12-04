#include <stdio.h>
#include <string.h>

struct Item
{
    int id;
    char name[50];
    char location[100];
    char colour[20];
    char info[50];
    char date[20];
    char type[20];
    char status[20];
};

struct Item reports[100];
int count = 0;
int id=1;

void report()
{
    int item_type;
    if (count == 100)
    {
        printf("\nStorage is full!");
        return;
    }

    reports[count].id=id;
    printf("\nEnter type of report :\n");
    printf("\nEnter 1 if Found and 0 if Lost : ");
    scanf("%d",&item_type);

     if(item_type !=0 && item_type!=1){
        printf("\nInvalid item type!");
        return;
    }

    printf("\nEnter item name: ");
    scanf(" %49[^\n]", reports[count].name);

    printf("\nEnter location: ");
    scanf(" %99[^\n]", reports[count].location);

    printf("\nEnter info: ");
    scanf(" %49[^\n]", reports[count].info);

    printf("\nEnter colour: ");
    scanf(" %19[^\n]", reports[count].colour);

    printf("\nEnter date (DD/MM/YYYY): ");
    scanf(" %19[^\n]", reports[count].date);

    if (item_type == 0)
        strcpy(reports[count].type, "Lost");
    else {
        strcpy(reports[count].type, "Found");
    }

    strcpy(reports[count].status, "Unclaimed");

    printf("\nItem registered successfully!\n");
    printf("\nYour item ID is %d",reports[count].id);

    count++;
    id++;

}

int main(){
    return 0;
}
