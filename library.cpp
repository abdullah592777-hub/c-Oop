#include<iostream>
using namespace std;
class library_book{
private:
int id;
string title;
float price;
public:
library_book(int i=0,string t=" null ",float p=0.0){
    id=i;
    title=t;
    price=p;
}
~library_book(){
    cout<<"library book is destroy"<<endl;
}
int set_id(int i){
    id=i;
}
string set_title(string t){
    title=t;
}
float set_price(float p){
    price=p;
}
bool operator >( library_book & o){
    return price > o.price;
}
void get(){
    cout<<"The id of book is "<<id<<endl;
    cout<<"The title of book is "<<title<<endl;
    cout<<"The price of book is "<<price<<endl;
}
};
int main(){
    library_book b1;
    library_book b2(44,"thomas",783.22);
    b1.get();
    b1.set_title("c++");
    b1.set_price(200);
    library_book b3;
    b3.set_price(3000);
    b2.get();
    b1.get();
    if(b1>b2 && b1>b3){
        cout<<"b1 is greater"<<endl;
    }
    else if(b2>b3 && b2>b1){
        cout<<"b2 is greater"<<endl;
    }
    else{
        cout<<" b3 is greater"<<endl;
    }
}