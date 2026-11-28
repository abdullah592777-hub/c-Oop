#include<iostream>
using namespace std;
class student{
public:
string name;
float *cgpa;
student(string name,float c){
    this->name=name;
    cgpa=new float;
    *cgpa=c;
}
student(student & o){
    name=o.name;
    cgpa=new float;
    *cgpa=*(o.cgpa);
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
    *(s1.cgpa)=9.1;
    s.get();
    s1.get();
}