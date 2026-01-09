#include<iostream>
using namespace std;
class father{
    public:
    string name="bmw";
};
class son:public father
{
   public:
    string name="audi"; 
};
int main(){
    son s;
    cout<<s.name<<endl;
}
