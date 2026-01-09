#include<iostream>
using namespace std;
class father{
    public:
    string car="rollroyce";
};
class mother{
    public:
    string car="bmw";
};
class son : public mother,public father{

};
int main(){
    son f;
    cout<<f.father::car<<endl;
   
}   