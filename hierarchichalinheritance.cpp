#include<iostream>
using namespace std;
class father{
    public:
    string carname="bmw";
};
class son:public father{
};
class grandson:public son{
};
class granddaughter:public son{
};
int main(){
    grandson g;
    cout<<g.carname<<endl;
}