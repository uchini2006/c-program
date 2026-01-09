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
int main(){
    son f;
    cout<<f.father::carname<<endl;
}
