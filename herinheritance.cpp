#include<iostream>
using namespace std;
class father{
    public:
    string fname="kumar";
};
class daughter : public father{
     public:
    string sname="kowsi";

};
class grandson : public daughter{
    
};
class granddaughter : public daughter{

};
int main(){
    daughter f;
    cout<<f.sname<<endl;
}