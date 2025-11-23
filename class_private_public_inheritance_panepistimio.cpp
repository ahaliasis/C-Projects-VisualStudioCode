#include <iostream>
using namespace std; 

class Member {
    private:
    string onoma;
    int ID;

    public:
    void setOnoma(string x){
        onoma = x;
    }
    void setID(int a){
        ID = a;
    }

    string getOnoma() const {
        return onoma;
    }
    int getID() const {
        return ID;
    }
};
class Student:public Member{
    private:
    float vathmoi[5];
    string mathimata[5];

    public:
    void setVathmoi(){
        cout<<"Dose vathmous mathimatwn: ";
        for(int i = 0; i < 5; i++){
            cin >>vathmoi[i];
        }
    }
    void setMathimata(){
        cout<<"Dose mathimata: ";
        for(int i = 0; i < 5; i++){
            cin >>mathimata[i];
        }
    }

    float getVathmoi() const {
        for(int i = 0; i < 5; i++){
        return vathmoi[i];
    }
    }
    string getMathimata() const {
        for(int i = 0; i < 5; i++){
            return mathimata[i];
        }
    }
    float average();//komple
    bool elgibleForScholarship();//komple
    void displayStudent();//komple


};
class Professor: public Member{
    private:
    string eidikotita;
    int etoiEmpeirias;

    public:
    void setEidikotita(string x){
        eidikotita = x;
    }
    void setEtoiEmpeirias(int j){
        etoiEmpeirias = j;
    }
    string getEidikotita() const {
        return eidikotita;
    }

    int getetoiEmpeirias(){
        return etoiEmpeirias;
    }
    void displayProfessor(); //tin ektelw ektos


};
float Student::average(){
    getVathmoi();
    float sum = 0;
    float average = 0;
    for(int i = 0; i < 5;i++){
        sum += vathmoi[i];
    }
    average = sum / 5;
    return average;
}
bool Student::elgibleForScholarship(){
    average();
    if(average() > 8,5){
        return true;
    }
}
void Student::displayStudent(){
    cout<<"Onoma foititi: "<<getOnoma() <<endl;
    cout<<"Id foititi: " <<getID()<<endl;
    cout<<"Oi vathmoi toy einai: " <<getVathmoi() <<endl;
    cout<<"O mesos oros einai: " <<average() <<endl;
    cout<<"Dikaioutai ipotrofia: " <<elgibleForScholarship();


}
void Professor::displayProfessor(){
    cout<<"eidikotita kathigiti: " <<getEidikotita() <<endl;
    cout <<"Eti empeirias: " <<getetoiEmpeirias() <<endl;

}






int main(){
string onoma;
int ID;

cout<<"Dose onoma mathiti: ";
cin>> onoma;

cout <<"Dose Id mathiti: ";
cin >>ID;

Student obj;
obj.setOnoma(onoma);
obj.setID(ID);
obj.setVathmoi();
obj.setMathimata();
obj.displayStudent();

string eid_kathigiti;
int eti_empeirias;

cout<<"Dose eidikotita kathigiti: ";
cin>> eid_kathigiti;

cout<<"Posa eti empeirias exei? ";
cin >>eti_empeirias;

Professor obj2;
obj2.setEidikotita(eid_kathigiti);
obj2.setEtoiEmpeirias(eti_empeirias);
obj2.displayProfessor();





    return 0;
}