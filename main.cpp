#include<iostream>
#include<cstring>
using namespace std;
class Student
{
    char *name;
    public:
            Student(const char *n)
            {
                name = new char[strlen(n)+1];
                strcpy(name,n);
            }
            Student(const Student &s)
            {
                name=s.name;
            }
            void setname(const char*n)
            {
                strcpy(name,n);
            }
            void display()
            {
                cout<<name<<endl;
            }
};          
int main()
{
   Student s1("Dhanu");
   Student s2=s1;
   s2.setname("kumar");
   s2.display();
   s1.display();
}