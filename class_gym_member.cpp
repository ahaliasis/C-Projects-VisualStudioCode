#include <iostream>
using namespace std;

class gymMember{
    private:
    string onoma;
    int id;

    public:
string programma;
int kostos;
    void setOnoma(string a){
        onoma = a;
    }
    void setId(int b){
        id = b;
    }

    string getOnoma() const {
        return onoma;
    }
    int getId() const {
        return id;
    }

    void displayInfo();
    void epilogi_programmatos(char epilogi);


};
void gymMember::displayInfo(){
    cout<<"onoma: "<<getOnoma() <<endl;
    cout<<"Id: " <<getId()<<endl;
    cout<<"programma: " <<programma <<endl;
    cout<<"kostos: "<<kostos;
}
void gymMember::epilogi_programmatos(char epilogi){
    if(epilogi == 'p'){
     programma = "pilates";
     kostos = 50;
}else if(epilogi =='y'){
    programma = "yoga";
    kostos = 20;

}else if(epilogi == 't'){
    programma = "trx";
    kostos = 40;
}else{
    programma = "Agnwsto";
    kostos = 0;
}

}


int main(){
    string name;
    int arithmos;
    char epilogi_programmatos;


cout<<"Dwse onoma: ";
cin>>name;

cout<<"dwse Id: ";
cin>>arithmos;

gymMember obj;
obj.setOnoma(name);
obj.setId(arithmos);

cout<<"Ti programma tha itheles na kaneis? Pata 'P' gia pilates, 'y' gia yoga kai 't' gia trx: ";
cin>>epilogi_programmatos;
obj.epilogi_programmatos(epilogi_programmatos);
obj.displayInfo();


    return 0;
}