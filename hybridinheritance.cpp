#include<iostream>
using namespace std;
class father{
    public:
    string carname="bmw";
};
class mother{
    public:
    string carname="abc";
};
class son:public mother,public father{
};
class grandson:public son{
};
int main(){
    grandson f;
    cout<<f.father::carname<<endl;
}
