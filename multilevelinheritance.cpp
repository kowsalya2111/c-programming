#include<iostream>
using namespace std;
class father{
    public:
    string fname="kumar";
};
class son : public father{

};
class grandson : public son{

};
int main(){
    son f;
    cout<<f.fname<<endl;
}