#include<stdio.h>

void title()
{
    system("color 6");
    printf("\t\t\t***************************************************************************");
    printf("\n\t\t\t***************************************************************************");
    printf("\n\t\t\t***********                                                     ***********");
    printf("\n\t\t\t***********                DAILY TASK REMINDER                  ***********");
    printf("\n\t\t\t***********                                                     ***********");
    printf("\n\t\t\t***************************************************************************");
    printf("\n\t\t\t***************************************************************************\n\n\n\n\n");

}


void menu ()
{
    int choice ;
//Print the menu

    system("color 3");
    printf("\n");
    printf("\n\t\t\t  **-**-**-**-**-**-**-**-**-**-**-**-**-**-**-**-**-**-**\n");
    printf("\n\t\t\t        =-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=");
    printf("\n\t\t\t        =                 WELCOME                   =");
    printf("\n\t\t\t        =                   TO                      =");
    printf("\n\t\t\t        =                DAILY TASK                 =");
    printf("\n\t\t\t        =                 REMINDER                  =");
    printf("\n\t\t\t        =-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=");
    printf("\n\n\t\t\t  **-**-**-**-**-**-**-**-**-**-**-**-**-**-**-**-**-**-**\n");
    printf("\t\t\t\t 1.Add Task\n");
    printf("\t\t\t\t 2.Update Task\n");
    printf("\t\t\t\t 3.Complete Task\n");
    printf("\t\t\t\t 4.View Task\n");
    printf("\t\t\t\t 5.Cancel Task\n");
    printf("\t\t\t\t 6.Specefic Task\n");
    printf("\t\t\t\t 7.Important Task\n");


    printf("\n");
    printf("\t\t\t\t\<<Select an option >>");

    scanf("%d",&choice);

    switch(choice)
    {


    case 1:
        system("cls");

        Add_Task();
        break ;
    case 2:
        system("cls");
        Update_Task();
        break ;

    case 3:
        system("cls");
        Complete_Task();

        break ;
    case 4:
        system("cls");
        View_Task();

        break ;

    case 5:
        system("cls");
        //Cancel_Task();

        break ;


    case 6:
        system("cls");
        //Specefic_Task();

        break ;
    case 7:
        system("cls");
        //Important_Task();

        break ;

    default :
        system("cls");
        printf("Invalid input");

    }

}

//1.ADD TASK
void Add_Task ()
{
    int a,i;
    printf("No of Add Tasks : \n");
    scanf("%d",&a);
    for(i=0; i<a; i++)
    {
        system("color 30");
        int day,month,year;
        printf("\n\n\t\tEnter Date : ");
        printf("\n\n\t\tEnter Day : ");
        scanf("%d",&day);
        printf("\n\n\t\tEnter Month : ");
        scanf("%d",&month);
        printf("\n\n\t\tEnter Year : ");
        scanf("%d",&year);
        printf("Date is : %d/%d/%d ",day,month,year);
        char x[30];
        printf("\n\n\t\tEnter Task Title : ");
        scanf("%s",&x);
    }
}
//2.Update Task
void Update_Task ()
{
    int a,i;
    printf("No of Update Tasks : \n");
    scanf("%d",&a);
    for(i=0; i<a; i++)
    {
        system("color 30");
        int day,month,year;
        printf("\n\n\t\tEnter Date : ");
        printf("\n\n\t\tEnter Day : ");
        scanf("%d",&day);
        printf("\n\n\t\tEnter Month : ");
        scanf("%d",&month);
        printf("\n\n\t\tEnter Year : ");
        scanf("%d",&year);
        printf("Date is : %d/%d/%d ",day,month,year);
        char x[30];
        printf("\n\n\t\tEnter Task Title : ");
        scanf("%s",&x);
    }
}
//3.Complete Task
void Complete_Task ()
{
    int a,i;
    printf("No of Complete Tasks : \n");
    scanf("%d",&a);
    for(i=0; i<a; i++)
    {
        system("color 30");
        int day,month,year;
        printf("\n\n\t\tEnter Date : ");
        printf("\n\n\t\tEnter Day : ");
        scanf("%d",&day);
        printf("\n\n\t\tEnter Month : ");
        scanf("%d",&month);
        printf("\n\n\t\tEnter Year : ");
        scanf("%d",&year);
        printf("Date is : %d/%d/%d ",day,month,year);
        char x[30];
        printf("\n\n\t\tEnter Task Title : ");
        scanf("%s",&x);
    }
}
//4.View Task
void View_Task ()
{
    int a,i;
    printf("No of View Tasks : \n");
    scanf("%d",&a);
    for(i=0; i<a; i++)
    {
        system("color 30");
        int day,month,year;
        printf("\n\n\t\tEnter Date : ");
        printf("\n\n\t\tEnter Day : ");
        scanf("%d",&day);
        printf("\n\n\t\tEnter Month : ");
        scanf("%d",&month);
        printf("\n\n\t\tEnter Year : ");
        scanf("%d",&year);
        printf("Date is : %d/%d/%d ",day,month,year);
        char x[30];
        printf("\n\n\t\tEnter Task Title : ");
        scanf("%s",&x);
    }
}
int main ()
{
    title ();
    menu ();
    return 0;
}
