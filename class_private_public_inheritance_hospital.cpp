#include <iostream>
using namespace std;
//trexei teleia mopno to onoma giatrou den bgazei alla to chat to eftiakse xeirotero opote to afisa etsi

class Person{
    private:
    string onoma;
    int ilikia;

    public:
    void setOnoma(string x){
        onoma = x;
    }
    void setIlikia(int a){
        ilikia = a;
    }

    string getOnoma() const {
        return onoma;
    }
    int getIlikia() const {
        return ilikia;
    }
};
class Doctor:public Person {
    private:
    string eidikotita;

    public:

    void setEidikotita(string b){
        eidikotita = b;
    }
    string getEidikotita() const {
        return eidikotita;
    }
    void displayDoctorInfo();// na tin ektelesw ektos 
};
class Patient:public Person{
    private:
    string onoma_asthenous;
    string diagnwsi;
    int meres_nosileias;

    public:
    void setOnoma_asthenous(string a){
        onoma_asthenous = a;
    }
    void setDiagnwsi(string k){
        diagnwsi = k;
    }
    void setMeres_nosileias(int h){
        meres_nosileias = h;
    }

    string getOnoma_asthenous() const {
        return onoma_asthenous;
    }
    string getDiagnwsi() const {
        return diagnwsi;
    }
    int getMeres_nosileias() const {
        return meres_nosileias;
    }
    float costOfStay();//na tin ektelesw ektos
    void dispalyDataPatient();//na tin ektelesw ektos
};
void Doctor::displayDoctorInfo(){
    cout <<"Onoma giatrou: " <<getOnoma() <<endl;
    cout <<"eidikotita: " <<eidikotita <<endl;
}
float Patient::costOfStay(){
    float sum = 0;
    sum = meres_nosileias * 50;
    return sum;
}
void Patient::dispalyDataPatient(){
    cout <<"Onoma astheni: " <<onoma_asthenous <<endl;
    cout <<"ilikia: " <<getIlikia() <<endl;
    cout <<"Diagnwsi: " <<diagnwsi <<endl;
    cout <<"Meres nosileias: " <<meres_nosileias <<endl;
    cout <<"iatros poy ton epivlepei: " <<getOnoma() <<endl;
    cout <<"To sinoliko kostos einai: " <<costOfStay();
}


int main(){
string onoma_giatrou;
string tomeas;
string onoma_astheni;
int age;
int nosileia;
string ti_exei;



cout<<"Dose onoma giatrou: ";
cin >>onoma_giatrou;

cout<<"Dose eidikotita: ";
cin>>tomeas;

cout<<"Dose onoma asthenous: ";
cin>>onoma_astheni;

cout<<"Dose ilikia: ";
cin>>age;

cout<<"pose meres menei? ";
cin >>nosileia;

cout<< "poia einai h diagnwsi tou? ";
cin>>ti_exei;

Person obj;
obj.setOnoma(onoma_giatrou);


Doctor obj2;
obj2.setEidikotita(tomeas);

Patient obj3;
obj3.setOnoma_asthenous(onoma_astheni);
obj3.setIlikia(age);
obj3.setMeres_nosileias(nosileia);
obj3.setDiagnwsi(ti_exei);
obj3.dispalyDataPatient();





    return 0;
}