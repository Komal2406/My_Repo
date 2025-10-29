#include<iostream>
#include<iomanip>
using namespace std;

int main(){
    int pop1 = 2425785, pop2 = 47, pop3 = 9761;
   /* cout<< "Location "<< "POP"<<endl
        << "Portcity "<<pop1<<endl
        << "Hightown "<<pop2<<endl
        << "Lowville "<<pop3<<endl;*/  // without setw manipulator
    cout<< setw(8) << "Location "<< setw(12)<< "POPULATION"<<endl
        << setw(8) <<"Portcity "<<setw(12)<<pop1<<endl
        << setw(8) <<"Hightown "<<setw(12)<<pop2<<endl
        << setw(8) <<"Lowville "<<setw(12)<<pop3<<endl;  // with setw manipulator
    return 0;
}