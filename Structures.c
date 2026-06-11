#include<stdio.h>
//struct Student{
//	char name[100];
//	int age;
//	char city[100];
//	char department[100];
//	float cgpa;
//};
//
//void main(){
//	struct Student s1 ={"Awwal", 20, "Lagos", "Computer Science", 4.3};
//	printf("=======Student Infomation ======== \n");
//	printf("Name: \t\t%s \n", s1.name);
//	printf("Age: \t\t%d \n", s1.age);
//	printf("City: \t\t%s \n", s1.city);
//	printf("Department: \t%s \n", s1.department);
//	printf("CGPA: \t\t%.1f \n", s1.cgpa);
//}	

#include<stdio.h>
//struct Employee{
//	char empName[50];
//	char empEmail[50];
//    float empSalary;
//	char empRole[50];	
//};	
//
//void main(){
//	int i;
//	struct Employee emp[5] = {
//		{"Francisca", "francisca@gmail.com", 650000.00, "Manager"},
//		{"Ridwan", "ridwan@gmail.com", 650000.00, "H.O.D"},
//		{"Azizat", "azizat@gmail.com", 970000.00, "Center Head"},
//		{"Ola", "ola@gmail.com", 200000.00, "Faculty"},
//		{"Juwon", "juwon@gmail.com", 150000.00, "Center Engineer"}
//	};
//		printf("======= Employees Information =======\n");
//  for(i = 0; i < 5; i++){
//  // printf("%d", i);
//		printf("%d. Employee Name: %s, Employee Email: %s, Employee Salary: %.2f, Employee JobRole: %s \n",i+1,
//		 emp[i].empName, emp[i].empEmail, emp[i].empSalary, emp[i].empRole);
//	}
//}


// class work
// Creae a patient structure for 3 reords with following data, Name, Age, Condittion (Sick, healthy) and PhoneNumber

#include<stdio.h>
// Define structure for patient
struct potient {
	char name[50];
	int age;
	char condition[20];
	char phone[20];
};
void main(){
	// Hardcoded 3 patient
	struct potient patients[3] = {
		{"John", 25, "sick", "080123567"},
		{"Mary", 35, "healthy", "080123567"},
		{"Ahmed", 45, "sick", "080123567"}
	};
	int i;
	
	printf("======= Patients Information =======\n");
	for (i = 0; i < 3; i++){
		printf("Name: %s, Age: %d, Condition: %s, phone: %s\n",
		patients[i].name, patients[i].age, patients[i].condition, patients[i].phone);
	}
}