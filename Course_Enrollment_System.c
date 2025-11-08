#include<stdio.h>
#include<string.h>


// Data Structure
typedef struct 
{
    char courseCode[10];
    char courseName[100];
    int enrollmentCount;
    char faculty[30];

}course;


// Global declaration of variables
FILE *fp;
course detail[200];
int count = 0;


// Declaration of Functions
void addCourse();  // To add data
void updateEnrollment(); // To Update the existing data 
void deleteCourse(); // To delete particular data
void displayCourse(); // To diaplay all the data
void searchCourse(); // To search for Existing data


// Initialization of Functions

void addCourse(){

    // To take input from the user
    printf("Enter Course Code:");
    scanf("%s",detail[count].courseCode);
    printf("Enter Course Name:");
    scanf("%s",detail[count].courseName);
    printf("Enter Enrollment Count:");
    scanf("%d",&detail[count].enrollmentCount);
    printf("Enter Faculty Name:");
    scanf("%s",detail[count].faculty);

    // To add the data to the file
    fp=fopen("course.txt","a");
    fprintf(fp,"%s\t\t\t%s\t\t\t%d\t\t\t%s\n",detail[count].courseCode,detail[count].courseName,detail[count].enrollmentCount,detail[count].faculty);
    fclose(fp);
    count++;

}

void displayCourse(){

    fp=fopen("course.txt","r");
    count = 0;
    while(fscanf(fp,"%s\t\t\t%s\t\t\t%d\t\t\t%s",detail[count].courseCode,detail[count].courseName,&detail[count].enrollmentCount,detail[count].faculty)==4){
        printf("Course Code: %s\n",detail[count].courseCode);
        printf("Course Name: %s\n",detail[count].courseName);
        printf("Enrollment Count: %d\n",detail[count].enrollmentCount);
        printf("Faculty Name: %s\n",detail[count].faculty);
        count++;
    };
    fclose(fp);

}

void searchCourse(){

    char cCode[10];
    int found = 0;

    // User Input to search by code
    printf("Enter Course Code to search:");
    scanf("%s",&cCode);

    // To Read Data From the file
    fp=fopen("course.txt","r");
    count = 0;
    while(fscanf(fp,"%s\t\t\t%s\t\t\t%d\t\t\t%s",detail[count].courseCode,detail[count].courseName,&detail[count].enrollmentCount,detail[count].faculty)==4){
        //if(detail[count].courseCode==cCode){
        if(strcmp(detail[count].courseCode,cCode)==0){
            found=1;
            printf("Course Code: %s\n",detail[count].courseCode);
            printf("Course Name: %s\n",detail[count].courseName);
            printf("Enrollment Count: %d\n",detail[count].enrollmentCount);
            printf("Faculty Name: %s\n",detail[count].faculty);
            break;
        }
        count++;
    };
    if(!found){
        printf("No Record Found!!\n");
        printf("Please check the code and enter again.");
    }
    fclose(fp);
}

void updateEnrollment(){

    char cCode[10];
    int found = 0;

    // User Input to search by code
    printf("Enter Course Code to update:");
    scanf("%s",&cCode);

    // To Read Data From the file
    fp=fopen("course.txt","r");
    count = 0;
    while(fscanf(fp,"%s\t\t\t%s\t\t\t%d\t\t\t%s",detail[count].courseCode,detail[count].courseName,&detail[count].enrollmentCount,detail[count].faculty)==4){
        count++;
    };
    fclose(fp);

    // To check for the required user data to update and create new file to add all other data
    fp=fopen("course.txt","w");
    for(int i=0;i<count;i++){
        if(strcmp(detail[i].courseCode,cCode)==0){
            found=1;
            printf("Enter Course Code:");
            scanf("%s",detail[i].courseCode);
            printf("Enter Course Name:");
            scanf("%s",detail[i].courseName);
            printf("Enter Enrollment Count:");
            scanf("%d",&detail[i].enrollmentCount);
            printf("Enter Faculty Name:");
            scanf("%s",detail[i].faculty);
            fprintf(fp,"%s\t\t\t%s\t\t\t%d\t\t\t%s\n",detail[i].courseCode,detail[i].courseName,detail[i].enrollmentCount,detail[i].faculty);
            continue;
        }
        fprintf(fp,"%s\t\t\t%s\t\t\t%d\t\t\t%s\n",detail[i].courseCode,detail[i].courseName,detail[i].enrollmentCount,detail[i].faculty);
    }
    if(!found){
        printf("No Record Found!!\n");
        printf("Please check the code and enter again.");
    }
    fclose(fp);
}


void deleteCourse(){


    char cCode[10];
    int found = 0;
    
    // User Input to search by code
    printf("Enter Course Code to delete:");
    scanf("%s",&cCode);

    // To Read Data From the file
    fp=fopen("course.txt","r");
    count = 0;
    while(fscanf(fp,"%s\t\t\t%s\t\t\t%d\t\t\t%s",detail[count].courseCode,detail[count].courseName,&detail[count].enrollmentCount,detail[count].faculty)==4){
        count++;
    };
    fclose(fp);

    // To check for the required user data to delete and create new file to add all other data
    fp=fopen("course.txt","w");
    for(int i=0;i<count;i++){
        if(strcmp(detail[i].courseCode,cCode)==0){
            found = 1;
            printf("Record is deleted successfully!!");
            continue;
        }
        fprintf(fp,"%s\t\t\t%s\t\t\t%d\t\t\t%s\n",detail[i].courseCode,detail[i].courseName,detail[i].enrollmentCount,detail[i].faculty);
    }
    if(!found){
        printf("No Record Found!!\n");
        printf("Please check the code and enter again.");
    }
    fclose(fp);
}
    

typedef enum{add=1,update,delete,display,search,exit}operation;

int main(){


    operation choice;


    // User Manual
    printf("\n\n COURSE ENROLLMENT TRACKER \n\n");
    printf("1. Add New course\n");
    printf("2. Update Enrollment\n");
    printf("3. Delete Course\n");
    printf("4 .Display All Courses\n");
    printf("5. Search Course by Code\n");
    printf("6. Exit\n");


    // User input
    printf("Enter your choice:");
    scanf("%d",&choice);


    // Switch case for directing to the required function
    switch(choice){
        case 1: addCourse(); break;
        case 2: updateEnrollment(); break;
        case 3: deleteCourse(); break;
        case 4: displayCourse(); break;
        case 5: searchCourse(); break;
        case 6: printf("Thank you for visiting.");break;
        default: printf("invalid");
    }
}
