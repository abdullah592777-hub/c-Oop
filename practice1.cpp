#include<iostream>
using namespace std;
class student{
string name;
float *cgpa;
public:
student(string name,float c){
    this->name=name;
    cgpa=new float(c);
}
student(student & o){
    name=o.name;
    cgpa=o.cgpa;
}
void get(){
    cout<<name<<"  "<<endl;
    cout<<*cgpa<<" "<<endl;
}
};
int main(){
    student s("ali",8.1);
    s.get();
    student s1(s);
    s1.get();
}