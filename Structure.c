// //Q1 Student Struture
// #include<stdio.h>
// #include<string.h>
// struct Profile
// {
//     char name[50];
//     int marks, rollnum;

// };
// int main(){
//     int i;
//     struct Profile students[5];
//     {
//         for(i=0;i<2;i++){
//             printf("Enter students Details: %d", i+1);
//             printf("\n");
//             printf("Enter student name: ");
//             scanf("%[^\n]s", &students[i].name);
//             //fgets(students[i].name, 50, stdin);
//             // students[i].name[strcspn(students[i].name, "\n")] = '\0';
//             printf("Enter student roll number: ");
//             scanf("%d", &students[i].rollnum);
//             printf("Enter student marks: ");
//             scanf("%d", &students[i].marks);
//             getchar();
//             printf("\n");
//        }
//        for(i=0;i<2;i++){
//         printf("Name: %s", students[i].name);
//         printf(" having id %d", students[i].rollnum);
//         printf(" got %d", students[i].marks);
//         printf("\n");
//        }
//     };

// }

// Question 2 Struture of Employee
// #include <stdio.h>
// #include <string.h>
// struct Empoloyee
// {
//     char name[50];
//     float salray;
//     char emplid[20];
// };
// int main()
// {
//     int i, temp = 0, t = 0;
//     struct Empoloyee Empoloyee[3];
//     for (i = 0; i < 3; i++)
//     {
//         printf("Enter employee details:  %d\n", i + 1);

//         printf("\nEnter Employee name: ");
//         scanf("%[^\n]s", &Empoloyee[i].name);
//         getchar();
//         printf("\nEnter Employee ID: ");
//         scanf("%[^\n]s", &Empoloyee[i].emplid);
//         printf("\nEnter Empoloyee Salary: ");
//         scanf("%f", &Empoloyee[i].salray);
        
//         if (Empoloyee[i].salray > temp)
//         {
//             temp = Empoloyee[i].salray;
//             i = t;
//         }
//     };
//     printf("Name: ", Empoloyee[t].name);
//     printf(" With id: ", Empoloyee[t].emplid);
//     printf(" with salray ", Empoloyee[t].salray);
// }
