#include <iostream>
#include <string>
using namespace std;
//this is the main file for the OOPS project about the "Hospital Staff Duty Allowance Engine" program
class staff{
    protected:
        int id;
        string name;
        const double baseDaillyAllowance;
    public:
    //declare the constructor in the new way
        staff(int i, string n, double b) : id(i), name(n), baseDaillyAllowance(b) {}
        virtual double allowance(){
            return 0;
        }
        virtual ~staff() {}
};
class DoctorStaff : public staff{
    protected:
        int onCallDuties;
    public:
        DoctorStaff(int i, string n, double b, int D) : staff(i,n,b), onCallDuties(D) {}
};
class NurseStaff : public staff{
    protected:
        int nightDuties;
    public:
        NurseStaff(int i, string n, double b, int N) : staff(i,n,b), nightDuties(N) {}
};
class TechnicianStaff : public staff{
    protected:
        int riskDuties;
    public:
        TechnicianStaff(int i, string n,double b,int T) : staff(i,n,b), riskDuties(T) {}
};
int main(){
    cout << "hello world"<<endl;
    staff st(89,"mitarth",67);
}