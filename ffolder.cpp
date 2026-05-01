#include <iostream>
#include <fstream>
using namespace std;
const int Max = 100 ;

// =====================struct=====================

struct grade{
string name_course;
float final ;
float quiz ;
float practicle ;
float yearwork ;
};

struct course
{
    grade grade_course ;
};

struct appointment{
string name_student;
string name_academictaff;
string date[3] ;
string time ;
};

struct student{
string id;
string name ;
string mobile ;
string department;
int year;
string username;
string password;
course course[10];
int course_count=0;
};

struct academic_staff{
string id;
string name ;
string mobile ;
string department ;
string position ;
string teaching_course ;
string username ;
string password ;
};

struct admin{
string id;
string name ;
string mobile ;
string position ;
string username ;
string password ;
};



struct courseSchedule{
string name_course;
string day ;
string time ;
};

struct examSchedule{
string name_course;
string date[3] ;
string time ;
};

// ================ Array ==================

student students [Max] ;
academic_staff staff [Max];
admin admins [Max];
appointment appointments [Max];
courseSchedule courseSchedules [Max];
examSchedule examSchedules[Max];

// ================ counters  ================

int student_count = 0 ;
int staff_count = 0 ;
int admin_count = 0 ;
int course_count =0 ;
int grade_count = 0 ;
int appointment_count = 0 ;
int courseSchedule_count = 0 ;
int examSchedule_count = 0 ;

// ================ function ===============
void studentSignup()
{
cout <<"Student sign up \n";
cout <<"ID : ";
cin >> students[student_count].id;
cout <<"Name : ";
cin >> students[student_count].name;
cout <<"Mobile : ";
cin >> students[student_count].mobile;
cout<< "Department : ";
cin >> students[student_count].department;
cout<<"Year : ";
cin >> students[student_count].year;
cout<<"Username : ";
cin >> students[student_count].username;
cout<<"Password : ";
cin >> students[student_count].password;
student_count++;
}

int studentLogin()
{
string user,pass;
cout <<"Student login\n";
cout <<"Username : ";
cin >>user;
cout <<"Password : ";
cin >>pass;
for (int i=0;i<student_count;i++)
    if ((user==students[i].username)&&(pass==students[i].password))
        return i ;
return -1;
}

void registerCourse(int index)
{
int c=students[index].course_count;
cout<<"Course name : ";
cin>>students[index].course[c].grade_course.name_course;
students[index].course_count++;
cout<<"Course registered successfully\n";
}

void requestGrades(int index)
{
cout<<"Name : "<<students[index].name<<"\n";
cout<<"ID : "<<students[index].id<<"\n";
for(int i=0;i<students[index].course_count;i++){
cout<<"....................................\n";
cout <<"Course name : "<<students[index].course[i].grade_course.name_course<<"\n";
cout <<"Yearwork : "<<students[index].course[i].grade_course.yearwork<<"\n";
cout <<"Quiz : "<<students[index].course[i].grade_course.quiz<<"\n";
cout <<"Practicle : "<<students[index].course[i].grade_course.practicle<<"\n";
cout <<"Final : "<<students[index].course[i].grade_course.final<<"\n";
cout<<"....................................\n";
}
}
void requestAppointment(int index)
{ 
appointments[appointment_count].name_student=students[index].name;
cout <<"Doctor : ";
cin >>appointments[appointment_count].name_academictaff;
cout <<"Date (day month year): \n";
for(int i=0;i<3;i++)
{    cin >>appointments[appointment_count].date[i];}
cout <<"Time : ";
cin >>appointments[appointment_count].time;
appointment_count++;
cout << "Appointment requested successfully\n";
}

void staffSignup()
{
cout<<"ID : ";
cin>>staff[staff_count].id;
cout<<"Name : ";
cin>>staff[staff_count].name;
cout<<"mobile : ";
cin>>staff[staff_count].mobile;
cout<<"Department : ";
cin>>staff[staff_count].department;
cout<<"Position : ";
cin>>staff[staff_count].position;
cout<<"Teaching course : ";
cin>>staff[staff_count].teaching_course;
cout<<"Username : ";
cin>>staff[staff_count].username;
cout<<"Password : ";
cin>>staff[staff_count].password;
staff_count++;
}

int staffLogin()
{
string user,pass;
cout<<"Username : ";
cin>>user;
cout<<"Password : ";
cin>>pass;

for(int i=0;i<staff_count;i++)
    if ((user==staff[i].username)&&(pass==staff[i].password))
        return i;
return -1;
}

void selectCourse(int staffindex)
{
    cout<<"Course name : ";
    cin>>staff[staffindex].teaching_course;
    cout<<"Course assigned successfully\n";
    
}

void setGrades(int staffindex)
{   
string id,cont ;int index ;
do{
index=-1;
cout<<"Student Id : ";
cin>>id;
//   البحث عن الطالب 
for(int i=0;i<student_count;i++)
{
    if (id == students[i].id)
    {
        index = i ;
        break;      
    }
}
if (index==-1)
{
    cout<<"student not found !\n";
    continue;
}
cout<<"Student's name : "<<students[index].name<<"\n";

string courseName = staff[staffindex].teaching_course;
cout << "You are teaching: " << courseName << "\n";
bool found=false ;
// البحث عن الكورس عند الطالب
for(int i=0;i<students[index].course_count;i++)
{
    if (courseName==students[index].course[i].grade_course.name_course)
        {
        found =true;
        cout<<"Yearwork : ";
        cin>>students[index].course[i].grade_course.yearwork;
        cout<<"Quiz : ";
        cin>>students[index].course[i].grade_course.quiz;
        cout<<"Practicle : ";
        cin>>students[index].course[i].grade_course.practicle;
        cout<<"Final : ";
        cin>>students[index].course[i].grade_course.final;
        cout << "Grades added successfully!\n";
        break;
        }
}

if(!found)
{
    cout << "This student is NOT registered in your course!\n";
}
cout<<"Do you want set grades for anthor student (yes or no)";
cin>>cont;

}
while(cont=="yes"||cont=="Yes");
}

void displayAppointments(int index)
{
 for(int i=0;i<appointment_count;i++)
{   if (staff[index].name==appointments[i].name_academictaff)
    {   cout<<"----------------------------------\n";
        cout<<"Name student : "<<appointments[i].name_student<<"\n";
        cout<<"Date : ";
        for(int y=0;y<3;y++)
        {   cout<<appointments[i].date[y];
            cout<<"/";
        }
        cout<<"\nTime : "<<appointments[i].time<<"\n";
        cout<<"----------------------------------\n";
    }
}   



}
void adminSignup()
{
cout<<"ID : ";
cin>>admins[admin_count].id;
cout<<"Name : ";
cin>>admins[admin_count].name;
cout<<"Mobile : ";
cin>>admins[admin_count].mobile;
cout<<"Position : ";
cin>>admins[admin_count].position;
cout<<"Username : ";
cin>>admins[admin_count].username;
cout<<"Password : ";
cin>>admins[admin_count].password;
admin_count++;
}

int adminLogin()
{
    string user,pass;
    cout<<"Username : ";
    cin>>user;
    cout<<"Password : ";
    cin>>pass;

    for(int i=0;i<admin_count;i++)
        if ((user==admins[i].username)&&(pass==admins[i].password))
            return i;
    return -1;
}

void PutCourseSchedule()
{
    cout<<"Course : ";
    cin>>courseSchedules[courseSchedule_count].name_course;
    cout<<"Day : ";
    cin>>courseSchedules[courseSchedule_count].day;
    cout<<"Time : ";
    cin>>courseSchedules[courseSchedule_count].time;
    courseSchedule_count++;
    cout<<"Course schedule added successfully\n";
}

void PutExamSchedule()
{
    cout<<"Course : ";
    cin>>examSchedules[examSchedule_count].name_course;
    cout<<"Date : \n";
    for(int i=0;i<3;i++)
        cin>>examSchedules[examSchedule_count].date[i];
    cout<<"Time : ";
    cin>>examSchedules[examSchedule_count].time;
    examSchedule_count++;
    cout<<"Exam schedule added successfully\n";
}

void displayCourseSchedule()
{
    if(courseSchedule_count==0)
    {
        cout << "No course schedule available.\n";
        return;
    }
    cout << "\n===== Course Schedule =====\n";
    for(int i=0;i<courseSchedule_count;i++)
    {
       cout<<"Course : "<<courseSchedules[i].name_course<<"\n";
       cout<<"Day : "<<courseSchedules[i].day<<"\n";
       cout<<"Time : "<<courseSchedules[i].time<<"\n";
       cout<<"----------------------------------\n";
    }
}

void displayExamSchedule()
{
    if(examSchedule_count==0)
    {
        cout << "No Exam schedule available.\n";
        return;
    }
    cout << "\n===== Exam Schedule =====\n";
    for(int i=0;i<examSchedule_count;i++)
    {
       cout<<"Course : "<<examSchedules[i].name_course<<"\n";
       cout<<"Date : ";
       for(int y=0;y<3;y++)
       {
       cout<<examSchedules[i].date[y]<<"/";
       }
       cout<<"\nTime : "<<examSchedules[i].time<<"\n";
       cout<<"----------------------------------\n";
    }
}

void saveStudents()
{
    ofstream file("students.txt");

    file << student_count << endl;

    for(int i=0;i<student_count;i++)
    {
        file << students[i].id << endl;
        file << students[i].name << endl;
        file << students[i].mobile << endl;
        file << students[i].department << endl;
        file << students[i].year << endl;
        file << students[i].username << endl;
        file << students[i].password << endl;

        // حفظ الكورسات
        file << students[i].course_count << endl;

        for(int j=0;j<students[i].course_count;j++)
        {
            file << students[i].course[j].grade_course.name_course << endl;
            file << students[i].course[j].grade_course.yearwork << endl;
            file << students[i].course[j].grade_course.quiz << endl;
            file << students[i].course[j].grade_course.practicle << endl;
            file << students[i].course[j].grade_course.final << endl;
        }
    }

    file.close();
}

void loadStudents()
{
    ifstream file("students.txt");

    if(!file) return; // لو الملف مش موجود

    file >> student_count;

    for(int i=0;i<student_count;i++)
    {
        file >> students[i].id;
        file >> students[i].name;
        file >> students[i].mobile;
        file >> students[i].department;
        file >> students[i].year;
        file >> students[i].username;
        file >> students[i].password;

        file >> students[i].course_count;

        for(int j=0;j<students[i].course_count;j++)
        {
            file >> students[i].course[j].grade_course.name_course;
            file >> students[i].course[j].grade_course.yearwork;
            file >> students[i].course[j].grade_course.quiz;
            file >> students[i].course[j].grade_course.practicle;
            file >> students[i].course[j].grade_course.final;
        }
    }

    file.close();
}

void saveStaff()
{
    ofstream file("staff.txt");

    file << staff_count << endl;

    for(int i=0;i<staff_count;i++)
    {
        file << staff[i].id << endl;
        file << staff[i].name << endl;
        file << staff[i].mobile << endl;
        file << staff[i].department << endl;
        file << staff[i].position << endl;
        file << staff[i].teaching_course << endl;
        file << staff[i].username << endl;
        file << staff[i].password << endl;
    }

    file.close();
}

void loadStaff()
{
    ifstream file("staff.txt");

    if(!file) return;

    file >> staff_count;

    for(int i=0;i<staff_count;i++)
    {
        file >> staff[i].id;
        file >> staff[i].name;
        file >> staff[i].mobile;
        file >> staff[i].department;
        file >> staff[i].position;
        file >> staff[i].teaching_course;
        file >> staff[i].username;
        file >> staff[i].password;
    }

    file.close();
}

void saveAppointments()
{
    ofstream file("appointments.txt");

    file << appointment_count << endl;

    for(int i=0;i<appointment_count;i++)
    {
        file << appointments[i].name_student << endl;
        file << appointments[i].name_academictaff << endl;

        for(int j=0;j<3;j++)
            file << appointments[i].date[j] << endl;

        file << appointments[i].time << endl;
    }

    file.close();
}

void loadAppointments()
{
    ifstream file("appointments.txt");

    if(!file) return;

    file >> appointment_count;

    for(int i=0;i<appointment_count;i++)
    {
        file >> appointments[i].name_student;
        file >> appointments[i].name_academictaff;

        for(int j=0;j<3;j++)
            file >> appointments[i].date[j];

        file >> appointments[i].time;
    }

    file.close();
}

void saveCourseSchedule()
{
    ofstream file("courseschedule.txt");

    file << courseSchedule_count << endl;

    for(int i=0;i<courseSchedule_count;i++)
    {
        file << courseSchedules[i].name_course << endl;
        file << courseSchedules[i].day << endl;
        file << courseSchedules[i].time << endl;
    }

    file.close();
}

void loadCourseSchedule()
{
    ifstream file("courseschedule.txt");

    if(!file) return;

    file >> courseSchedule_count;

    for(int i=0;i<courseSchedule_count;i++)
    {
        file >> courseSchedules[i].name_course;
        file >> courseSchedules[i].day;
        file >> courseSchedules[i].time;
    }

    file.close();
}

void saveExamSchedule()
{
    ofstream file("examschedule.txt");

    file << examSchedule_count << endl;

    for(int i=0;i<examSchedule_count;i++)
    {
        file << examSchedules[i].name_course << endl;

        for(int j=0;j<3;j++)
            file << examSchedules[i].date[j] << endl;

        file << examSchedules[i].time << endl;
    }

    file.close();
}

void loadExamSchedule()
{
    ifstream file("examschedule.txt");

    if(!file) return;

    file >> examSchedule_count;

    for(int i=0;i<examSchedule_count;i++)
    {
        file >> examSchedules[i].name_course;

        for(int j=0;j<3;j++)
            file >> examSchedules[i].date[j];

        file >> examSchedules[i].time;
    }

    file.close();
}


// ================ main ===================

int main()
{

loadStudents();
loadStaff();
loadAppointments();
loadCourseSchedule();
loadExamSchedule();
int choice ;
while(true)
{
cout<<"\n=================== Collage Management Systeam ===================\n\n";
cout<<"1.Student \n";
cout<<"2.Academic Staff \n";
cout<<"3.Admin \n";
cout<<"4.save data \n ";
cin >> choice ;

if (choice == 1)
{ 
    int a ;
    cout<<"1.Sign up\n";
    cout<<"2.Login\n";
    cin >> a ;
    if (a == 1){ studentSignup();cout<<"\nSuccess sign up \n";}
    else if (a == 2) 
    {
        int index = studentLogin();
        if (index!=-1)
        {   cout<<"\nSuccess Login\n";
            int b ;
            while(true)
            {
            cout<<"\n========= Student Menu =========\n";
            cout<<"1. Register Course\n";
            cout<<"2. Request Grades\n";
            cout<<"3. Request Appointment\n";
            cout<<"4. View Course Schedule\n";
            cout<<"5. View Exam Schedule\n";
            cout<<"6. Logout\n";
            cin >>b;
            if (b == 1)registerCourse(index);
            else if (b == 2)requestGrades(index);
            else if (b == 3)requestAppointment(index);  
            else if (b==4)displayCourseSchedule();
            else if (b==5)displayExamSchedule();
            else if (b==6)break;
            else cout<<"Invaild Choise .";
            }
        }

        else
            cout<<"\nfaild Login\n";
    }//close if ==> studentLogin

}//close if ==> student
else if (choice == 2)
{
    int c  ;
    cout<<"1.Sign up\n";
    cout<<"2.Login\n";
    cin >> c;
    if (c == 1){staffSignup();cout<<"\nSuccess sign up \n";}
    else if (c == 2)
    {
        int index = staffLogin();
        if (index != -1)
        {
            cout<<"\nSuccess Login \n";
            int d ;
            while(true)
            {
            cout<<"\n========= Staff menu =========\n";
            cout<<"1. Select Course \n";
            cout<<"2. Set Grades \n";
            cout<<"3. Display Appointments required \n";
            cout<<"4. Logout\n";
            cin>>d;
            if (d==1) selectCourse(index);
            else if (d==2) setGrades(index);
            else if (d==3) displayAppointments(index); 
            else if (d==4) break;      
            else cout<<"Invaild Choise .";
            }

        }
        else
            cout<<"faild Login .";

    }//close lodin ==> staff

}//close if ==> staff
else if (choice==3)
{
    int e;
    cout<<"1.Sign up\n";
    cout<<"2.Login\n";
    cin >>e;
    if (e==1){adminSignup();cout<<"\nSuccess sign up\n"<<endl;}
    else if (e==2)
    {
        int index ;
        index = adminLogin();
        if (index!=-1)
        {   
            cout<<"\nSuccess Login \n";
            int g;
            while(true)
            {
            cout<<"\n========= Admin Menu =========\n";
            cout<<"1. Put Course Schedule \n";
            cout<<"2. Put Exam Schedule \n";
            cout<<"3. Logout\n";
            cin >>g;
            if (g==1) PutCourseSchedule();
            else if (g==2) PutExamSchedule();
            else if (g==3) break;
            else cout<<"Invaild Choise .";
            }
        }
    }//close login admin

}//close if ==> admin
else if(choice == 4)
{

    saveStudents();
    saveStaff();
    saveAppointments();
    saveCourseSchedule();
    saveExamSchedule();
    cout<<"Data saved successfully\n";
    break;
}
else cout<<"\nInvaild Choise .\n";


}//close while

cout<<"Thank you for use the application "<<endl;


}//close main