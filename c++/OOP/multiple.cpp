#include <iostream>
using namespace std;
// Parent class 1 
class Father{
    public:
    void showFather(){
        cout <<"I am Father class"<<endl;
    } 
};
// Parent class 2
class Mother {
    public:
    void showMother(){
        cout<<"I am Mother class"<<endl;
    }
};
// Child class (inhertits from both)
class Child:public Father,public Mother {
    public:
    void showchild(){
        cout<<"I am Child class"<<endl;
    }

}; 
 int main(){
    Child c;
    c.showFather();
    c.showMother();
    c.showchild();
    return 0;
 }  