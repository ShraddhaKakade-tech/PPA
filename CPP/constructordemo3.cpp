#include<iostream>
using namespace std;
class PPA
{
    public:
        int no1;
        int no2;


        //Default Constructor
        PPA()
        {
            cout<<"Inside default constructor\n";
        }

        //Parameterised constructor
         PPA(int a, int b){
            cout<<"Inside Parameterised constructor\n";
        }

        //copy constructor
        PPA(PPA &obj)
        {
            cout<<"inside copy constructor\n";
        }

        
        ~PPA(){
            cout<<"Inside destructor\n";
        }
      
};
int main()
{
    PPA pobj1;                 //defauult
    PPA pobj2(11,21);           //parameterised
    PPA pobj3(pobj1);           //copy

    return 0;
}