#include<iostream>
using namespace std;
class father{
    public:
    string carname="Bmw";
};
class son:public father{
};
int main(){
    son s;
    cout<<s.carname<<endl;
}