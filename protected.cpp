#include<iostream>
using namespace std;
class a{
    protected:
    string car="bmw"; 
};
class b:public a{
    public:
    void show(){
    cout<<car<<endl;
    }
};
int main(){
    b obj;
    obj.show();
}

