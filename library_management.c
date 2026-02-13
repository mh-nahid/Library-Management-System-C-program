#include<stdio.h>
#include<stdlib.h>  //For system("cls"), system("pause")
#include<string.h>
#include<conio.h>   //For getch()
#include<time.h>    //For date , time;

//Function prototypes
void addBook();
void viewBookList();
void removeBook();
void issueBook();
void viewIssueBookList();


struct books{
int id;
char bookName[50];
char authorName[50];
char date[12];
}b;

struct student {
int id;  //This is not student id, This id is book id;
char sName[50];
char sClass[50];
int sRoll;
char bookName[50];
char date[12];
}s;

FILE *fp;   //File declaration;

int main() {
    int choice;
    while(1){
        system("cls"); //This is a windows OS and this is used for clearing screen;
        printf("<== Library Management System ==>\n");
        printf("1. Add Book\n");
        printf("2. View Book List\n");
        printf("3. Remove Book\n");
        printf("4. Issue Book\n");
        printf("5. View Issued Book List\n");
        printf("0. Exit\n\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);

switch (choice) {
case 0:
    exit(0);

case 1 :
    addBook();
    break;

case 2 :
    viewBookList();
    break;

case 3 :
    removeBook();
    break;

case 4 :
    issueBook();
    break;

case 5 :
    viewIssueBookList();
    break;

    default:
        printf("Invalid Choice...\n\n");

}
    printf("\n\nPress Any key to continue...");
    getch(); //getch() is a function that waits for the user to press a key. It is used in the Windows platform and takes a key input without printing anything on the screen.
    }




return 0;
}

//Function definition

void addBook(){
    char myDate[12];
    time_t t = time(NULL);
    struct tm tm = *localtime(&t);
    sprintf(myDate, "%02d/%02d/%d", tm.tm_mday, tm.tm_mon+1, tm.tm_year + 1900);
    strcpy(b.date, myDate);

    fp = fopen("books.txt", "ab");  //ab refers to append in binary;

    printf("Enter book id: ");
    scanf("%d", &b.id);

    printf("Enter book name: ");
    fflush(stdin);  //This is used for cleaning input buffer;
    gets(b.bookName);

    printf("Enter author name: ");
    fflush(stdin);
    gets(b.authorName);

    printf("Book Added Successfully");

    fwrite(&b, sizeof(b), 1, fp);
    fclose(fp);
}

void viewBookList() {
    system("cls"); //for clearing screen
    printf("<== Available Books ==>\n\n");
    printf("%-10s %-30s %-20s %s\n\n","Book id","Book name","Author", "Date");

   fp = fopen("books.txt", "rb");

   while(fread(&b, sizeof(b),1,fp)==1) {
    printf("%-10d %-30s %-20s %s\n\n",b.id,b.bookName,b.authorName,b.date);

   }
    fclose(fp);
}

void removeBook() {

int id, f = 0;  //A flag which is used to indicate later whether the book was found or not.
system("cls"); //For clearing screen;
printf("<== Remove Book ==>\n\n");
printf("Enter id to remove book: ");
scanf("%d",&id);

FILE *ft;

fp = fopen("books.txt", "rb"); //This will show the list;
ft = fopen("temp.txt", "wb");  //This will show all the books except the one to be deleted will be written to temp.txt.

while(fread(&b, sizeof(b), 1, fp)==1) {
    if(id == b.id) {
        f = 1; //It means the book is found and it is deleted successfully!
    }

    else {
        fwrite(&b, sizeof(b), 1 , ft); //If the book is not found then it will be write on the temp.txt file;
    }
}

if(f==1) {
    printf("\n\nBook Deleted Successfully\n\n");
}

else{
    printf("\n\nNo Book Found");
}
fclose(fp);
fclose(ft);

remove("books.txt"); //This is used for deleting the books.txt file permanently;
rename("temp.txt","books.txt"); //This is used to replace the temp.txt file;
system("pause");
}

void issueBook () {
    char myDate[12];
    time_t t = time(NULL);
    struct tm tm = *localtime(&t);
    sprintf(myDate, "%02d/%02d/%d", tm.tm_mday, tm.tm_mon+1, tm.tm_year + 1900);
    strcpy(s.date, myDate);

    int f = 0; //A flag which indicates whether the book was found or not
    system("cls");
    printf("<== Issue Books ==>\n\n");
    printf("Enter Book id to issue: ");
    scanf("%d",&s.id);

    //check if we have book of given id

    fp = fopen("books.txt", "rb");

    while(fread(&b, sizeof(b),1,fp)==1) {
        if(b.id == s.id) {
            strcpy(s.bookName, b.bookName);
            f = 1; //The book was found;
            break;
        }
    }

    if(f==0) {
        printf("No Book found with this id\n");
        printf("Please try again...\n\n");
        return;
    }

    fp = fopen("issue.txt", "ab");
    printf("Enter Student Name: ");
    fflush(stdin);  //For clearing input buffer so that the \n can't harm the gets;
    gets(s.sName);

    printf("Enter Student Class: ");
    fflush(stdin);  //For clearing input buffer so that the \n can't harm the gets;
    gets(s.sClass);

    printf("Enter Student Roll: ");
    scanf("%d",&s.sRoll);

    printf("Book Issued Successfully\n\n");

    fwrite(&s, sizeof(s),1,fp);
    fclose(fp);


}

void viewIssueBookList(){
    system("cls");
    printf("<== Book Issue List ==>\n\n");

    printf("%-10s %-30s %-20s %-10s %-30s %s\n\n", "B.id", "Name", "Class", "Roll", "Book Name", "Date");

    fp = fopen("issue.txt", "rb");
    while(fread(&s, sizeof(s), 1, fp) == 1){
        printf("%-10d %-30s %-20s %-10d %-30s %s\n", s.id, s.sName, s.sClass, s.sRoll, s.bookName, s.date);
    }

    fclose(fp);
}

