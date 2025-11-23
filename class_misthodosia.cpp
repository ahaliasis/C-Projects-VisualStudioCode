#include <iostream>
using namespace std;
//programma pou ipologizei tin misthodosia

class Employee {
    private:
    string name;
    int id;
    float baseSalary;

    public:
    void setName(string a){
        name = a;

    }
    void setId(int b){
        id = b;
    }
    void setBaseSalary(float c){
        baseSalary = c;
    }

    string getName() const {
        return name;
    }
    int getId() const {
        return id;
    }
    float getBaseSalary() const {
        return baseSalary;
    }
};
class Manager:public Employee {
    public:
    float bonusPercentage;

    void setBonusPerecentage(float g) {
        bonusPercentage = g;

    }

    float getBonusPercentage() const {
        return bonusPercentage;
    }
    float calculateSalary(); //tin ektelw ektos
    void displaySalary(); //tin eketelw

};
class Worker:public Employee {
    public:
    float overTimeHours;

    void setOverTimeHours(float k ){
        overTimeHours = k;
    }
    float getOverTimeHours() const {
        return overTimeHours;
    }
    float calculateSalary2();//tin ektelw ektos 
    void displaySalary2();//kai aytin
};
float Manager::calculateSalary(){
    float salary;
    salary = getBaseSalary() + (getBaseSalary() * getBonusPercentage() /100);
    return salary;
}
void Manager::displaySalary(){
    cout << "onoma: " <<getName() <<endl;
    cout <<"id: " <<getId() <<endl;
    cout<<"telikos misthos: " <<calculateSalary() <<endl;
}
float Worker::calculateSalary2(){
    float salary;
    salary = getBaseSalary() + (getOverTimeHours() * 10);
    return salary;
}
void Worker::displaySalary2(){
    cout << "onoma: " <<getName() <<endl;
    cout <<"id: " <<getId() <<endl;
    cout <<"telikos misthos: " <<calculateSalary2();

}


int main(){
    string onoma;
    int id;
    float basikos_misthos;
    float bonus;

cout<<"dose onoma manager:";
cin>>onoma;

cout<<"dose id manager: ";
cin >>id;

cout<<"poios einai o vasikos misthos? ";
cin>>basikos_misthos;

cout<<"Ti bonus tha parei: ";
cin>>bonus;

Manager obj;

obj.setName(onoma);
obj.setId(id);
obj.setBaseSalary(basikos_misthos);
obj.setBonusPerecentage(bonus);
obj.displaySalary();
 
string onoma2;
int id2;
float basikos_misthos2;
float wres_iperorias;

cout<<"dose onoma ergati:";
cin>>onoma2;

cout<<"dose id ergati: ";
cin >>id2;

cout<<"poios einai o vasikos misthos? ";
cin>>basikos_misthos2;

cout<<"poses iperories exei: ";
cin>>wres_iperorias;


Worker obj2;
obj2.setName(onoma2);
obj2.setId(id2);
obj2.setBaseSalary(basikos_misthos2);
obj2.setOverTimeHours(wres_iperorias);
obj2.displaySalary2();









    return 0;
}