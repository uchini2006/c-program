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
int main(){
    son f;
    cout<<f.carname<<endl;
    grandson g;
    cout<<g.carname<<endl;
}