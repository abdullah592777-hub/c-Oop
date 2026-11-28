#include<iostream>
using namespace std;
class engin{
   public:
   engin(){
       cout<<"engine is created"<<endl;
   }
   ~engin(){
       cout<<"engine is destroyed"<<endl;
   }
};

class body{
   public:
   body(){
       cout<<"body is created"<<endl;
   }
   ~body(){
       cout<<"body is destroyed"<<endl;
   }
};
class ac{
   public:
   ac(){
       cout<<"ac is created"<<endl;
   }
   ~ac(){
       cout<<"ac is destroyed"<<endl;
   }
};
class car{
   public:
    engin e;
    body b;
    ac *a;
    car(ac *o){
        a=o;
        cout<<"car is created"<<endl;
    }
    ~car(){
        cout<<"car is destroyed"<<endl;
    }
};
int main(){
    ac *a=new ac();
    car c(a);
    delete a;
}