#include<iostream>
using namespace std;
class student
{
    int rollno;
    char name[50];
    int sub_marks[50];
    float per;
    public:
    void getdata();
    void calc_display();
}; 
void student ::getdata()
{
    cout<<"enter your rollno/n";
    cin>>rollno;
    cout<<"the student name/n";
    cin>>name;
    cout<<"enter 5 subject marks/n";
    for(int i=0;i<5;i++)
    {
        cin>>sub_marks[i];
    }
}
void student::calc_display()
{
    cout<<"the rollno is :"<<rollno<<"\n";
    cout<<"the student name is:"<<name<<"\n";
    per=0.0;
    for(int i=0;i<5;i++)
    {
      cout<<"marks of sub_marks["<<i<<"]:"<<sub_marks[i]<<"n";
    }
    per=per/5.0;
    cout<<"total marks in %"<<per<<"\n";
    if(sub_marks[0]<50||sub_marks[1]<50||sub_marks[2]<50||sub_marks[3]>50||sub_marks[4]>50)
    {
       cout<<"overall semester result is:fail";
    } 
    else
    {
        cout<<"overall semester reslut is:pass";
    }
}
int main()
{
    int n;
    student s[10];
    cout<<"no of student n value\n";
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cout<<"\n"<<i<<"student details";
        s[i].getdata();
        s[i].calc_display();
    }
    return 0;
}



