#include <stdio.h>
#include <string.h>

int choice; // Global choice

struct about_item {
    char object[50];
    char colour_object[50];
    char location_object[50];
    int day_object;
    int month_object;
    int year_object;
    char specs_object[100];
    int id;
};

void face();
void lost_report(struct about_item lost[], int *count);
void found_report(struct about_item found[],int *count);
int main(){
    int act = 1;
    int lost_count = 0;
    int found_count = 0;
    struct about_item lost_[50];
    struct about_item found_[50];

    while (act) {
        face();

        switch (choice) {
            case 1:
                lost_report(lost_, &lost_count);
                break;
            case 2:
                found_report(found_,&found_count);
                break;
            case 5:
                act = 0;
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid option or not yet implemented.\n");
                break;
        }
    }
    printf("found log\n");
    for (int i = 0; i < found_count; i++) {
    printf("ID #%d: %s (%s)\n", found_[i].id, found_[i].object, 
        found_[i].colour_object);}
    printf("lost log\n");
    for (int i = 0; i < lost_count; i++) {
    printf("ID #%d: %s (%s)\n", lost_[i].id, lost_[i].object, 
        lost_[i].colour_object);
}

    return 0;
}

void face(){
    printf("\nWelcome to Lost and Found Management System\n");
    printf("=============================================\n");
    printf("1. Lost report\n");
    printf("2. Found report\n");
    printf("3. View all reports\n");
    printf("4. View matched reports\n");
    printf("5. Exit\n");
    printf("Select an option: ");
    scanf("%d", &choice);
}

void lost_report(struct about_item lost[], int *count) {
    if (*count >= 50) {
        printf("Storage full! Cannot add more reports.\n");
        return;
    }

    int i = *count;
    lost[i].id = i + 1;

    printf("What have you lost: ");
    scanf(" %49s[^\n]", lost[i].object);

    printf("What is the colour of the object: ");
    scanf(" %49s[^\n]", lost[i].colour_object);

    printf("Where have you lost it: ");
    scanf(" %49s[^\n]", lost[i].location_object);

    printf("Enter the date (dd/mm/yy): ");
    scanf("%d/%d/%d", &lost[i].day_object,
                      &lost[i].month_object,
                      &lost[i].year_object);

    printf("Any specifications: ");
    scanf(" %99s[^\n]", lost[i].specs_object);

    (*count)++;
    printf("Saved with ID: %d\n", lost[i].id);
}
void found_report(struct about_item found[],int *count){
    if (*count >= 50) {
        printf("Storage full! Cannot add more reports.\n");
        return;
    }

    int i = *count;
    found[i].id = i + 1;

    printf("What have you found: ");
    scanf(" %49s[^\n]", found[i].object);

    printf("What is the colour of the object: ");
    scanf(" %49s[^\n]", found[i].colour_object);

    printf("Where have you found it: ");
    scanf(" %49s[^\n]", found[i].location_object);

    printf("Enter the date (dd/mm/yy): ");
    scanf("%d/%d/%d", &found[i].day_object,
                      &found[i].month_object,
                      &found[i].year_object);

    printf("Any specifications: ");
    scanf(" %99s[^\n]", found[i].specs_object);

    (*count)++;
    printf("Saved with ID: %d\n", found[i].id);
}