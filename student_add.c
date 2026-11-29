#include"header.h"

int roll_no()
{
    return next_roll++;
}

void student_add()
{
    NODE * temp=(NODE *)malloc(sizeof(NODE));

    printf("Enter the New Record Details\n");
    temp->roll = roll_no();
    printf("Assigned Roll_number: %d\n", temp->roll);

    printf("Enter the Student Name : ");
    scanf(" %[^\n]", temp->name);
    printf("Enter the Student Percentage: ");
    scanf("%f", &temp->percentage);

    temp->next = 0;
    if(hptr == 0)
    {
         hptr = temp;
    }
    else
    {
        NODE *last = hptr;
        while(last->next != NULL)
            last = last->next;
        last->next = temp;
    }
    printf("Student Record Added Successfully!!\n");
}
