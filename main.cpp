#include <iostream>
#include <string>
using namespace std;
class staff{
    protected:
        int id;
        string name;
        const double baseDaillyAllowance;
    public:
        staff(int i, string n, double b) : id(i), name(n), baseDaillyAllowance(b) {}
        virtual double allowance(){
            return 0;
        }
        string getName(){
            return name;
        }
        int getId(){
            return id;
        }
        virtual string role(){
            return "staff";
        }
        virtual ~staff() {}
};
class DoctorStaff : public staff{
    protected:
        int onCallDuties; 
    public:
        DoctorStaff(int i, string n, double b, int D) : staff(i,n,b), onCallDuties(D) {}
        double allowance() override {
            return baseDaillyAllowance * 30 + onCallDuties * 800;
        }
        string role() override{
            return "Doctor";
        }
};
class NurseStaff : public staff{
    protected:
        int nightDuties; 
    public:
        NurseStaff(int i, string n, double b, int N) : staff(i,n,b), nightDuties(N) {}
        double allowance() override {
            return baseDaillyAllowance * 30 + nightDuties * 600;
        }
        string role() override{
            return "Nurse";
        }
};
class TechnicianStaff : public staff{
    protected:
        int riskDuties; 
    public:
        TechnicianStaff(int i, string n,double b,int T) : staff(i,n,b), riskDuties(T) {}
        double allowance() override {
            return baseDaillyAllowance * 30 + riskDuties * 1000;
        }
        string role() override{
            return "Technician";
        }
};
class AllowanceDesk
{
private:
    staff* List[5];
    int count;
public:
    AllowanceDesk() : count(0) {}
    ~AllowanceDesk(){
        for (int i=0;i<count;i++){
            delete List[i];
        }
    }
    void addStaff(staff* s){
        if (count>=5){
            cout << "the maximum capacity reached\nDesk full"<<endl;
        }
        else{
            List[count] = s;
            count++;
        }
    }
    void printSummary(){
        double total = 0;
        for (int i=0; i<count;i++){
            total += List[i]->allowance();
            cout <<"the id:             "<<List[i]->getId()<<endl;
            cout <<"the name:           "<<List[i]->getName()<<endl;
            cout <<"the role:           "<<List[i]->role()<<endl;
            cout <<"the allowance:      "<<List[i]->allowance()<<endl;
        }
        cout <<"\nthe total allowance:    "<<total<<endl;
    }
};


int main(){
    AllowanceDesk desk;

    desk.addStaff(new DoctorStaff(101, "mitarth", 500, 4));
    desk.addStaff(new DoctorStaff(102, "navneet", 500, 8));
    desk.addStaff(new TechnicianStaff(103, "mohit", 500, 5));
    desk.addStaff(new NurseStaff(104, "nooren", 500, 10));
    desk.addStaff(new TechnicianStaff(104, "deep", 500, 10));
    desk.printSummary();

    return 0;
}
