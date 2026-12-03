#include <stdio.h>
#include <string.h>

#define MAX_LINES 100
#define MAX_LENGTH 1000

char lines[MAX_LINES][MAX_LENGTH];
int lineCount = 0;

void insertLine()
{
    int pos;

    printf("Enter line number: ");
    scanf("%d", &pos);
    getchar();

    if(pos < 1 || pos > lineCount + 1)
    {
        printf("Invalid position\n");
        return;
    }

    for(int i=lineCount; i>=pos; i--)
    {
        strcpy(lines[i], lines[i-1]);
    }

    printf("Enter text: ");
    fgets(lines[pos-1], MAX_LENGTH, stdin);

    lineCount++;

    printf("Line inserted successfully.\n");
}

void deleteLine()
{
    int pos;

    printf("Enter line number to delete: ");
    scanf("%d",&pos);

    if(pos < 1 || pos > lineCount)
    {
        printf("Invalid line number\n");
        return;
    }

    for(int i=pos-1;i<lineCount-1;i++)
    {
        strcpy(lines[i],lines[i+1]);
    }

    lineCount--;

    printf("Line deleted.\n");
}

void displayDocument()
{
    if(lineCount==0)
    {
        printf("Document is empty.\n");
        return;
    }

    printf("\nDocument Contents:\n");

    for(int i=0;i<lineCount;i++)
    {
        printf("%d. %s",i+1,lines[i]);
    }

    printf("\n");
}

void saveFile()
{
    FILE *fp=fopen("sample.txt","w");

    if(fp==NULL)
    {
        printf("Error saving file\n");
        return;
    }

    for(int i=0;i<lineCount;i++)
    {
        fprintf(fp,"%s",lines[i]);
    }

    fclose(fp);

    printf("Document saved to sample.txt\n");
}

void loadFile()
{
    FILE *fp=fopen("sample.txt","r");

    if(fp==NULL)
        return;

    while(fgets(lines[lineCount],MAX_LENGTH,fp)!=NULL)
    {
        lineCount++;
    }

    fclose(fp);
}

int main()
{
    int choice;

    loadFile();

    do
    {
        printf("\n===== LINE EDITOR =====\n");
        printf("1. Insert Line\n");
        printf("2. Delete Line\n");
        printf("3. Display Document\n");
        printf("4. Save File\n");
        printf("5. Exit\n");

        printf("Enter Choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                insertLine();
                break;

            case 2:
                deleteLine();
                break;

            case 3:
                displayDocument();
                break;

            case 4:
                saveFile();
                break;

            case 5:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid Choice\n");
        }

    } while(choice!=5);

    return 0;
}