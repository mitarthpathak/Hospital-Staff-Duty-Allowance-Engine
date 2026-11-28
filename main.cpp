#include <iostream>
using namespace std;
//this is the main file for the OOPS project about the "Hospital Staff Duty Allowance Engine" program
class staff{
    protected:
        int id;
        string name;
        const double baseDaillyAllowance;
    public:
        staff(int i, string n, double b){
            cout<<"inside the base class"<<endl;
        }
        virtual double allowance(){
            return 0;
        }
};
class DoctorStaff extends staff{
    protected:
        int onCallDuties;
};
class NurseStaff extends staff{
    protected:
        int nightDuties;
};
class TechnicianStaff extends staff{
    protected:
        int riskDuties;
};
int main(){
    cout << "hello world"<<endl;
    staff st;
}