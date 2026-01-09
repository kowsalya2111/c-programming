#include<iostream>
using namespace std;
class a{
    protected:
    string name="kowsi";
};
class b : public a{
    public:
    void show(){
    cout<<name<<endl;
    }

};
int main(){
    b obj;
    obj.show();
}
