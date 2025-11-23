#include <iostream>
using namespace std;

class logariasmos{
    private:
    string onoma;

    public:
    float ipoloipo = 5;
    void setOnoma(string a){
        onoma = a;
    }
    string getOnoma() const{
        return onoma;
    }
    float prosthesiMonadon(float b);
    float xrhshMonadon(float c);
    void displayIpoloipo();


};
float logariasmos::prosthesiMonadon(float b){
    ipoloipo += b;
    return ipoloipo;
}
float logariasmos::xrhshMonadon(float c){
   if(c > ipoloipo){
    cout<<"den exeis arketo ipoloipo";
    return ipoloipo;
   }else{
    ipoloipo -= c;
    return ipoloipo;
   }
}
void logariasmos::displayIpoloipo(){
    cout<<"onoma: " <<onoma <<endl;
    cout<<"To ipoloipo toy logariasmou einai: " <<ipoloipo <<" $";

}

int main(){
    string name;
    char choice;
    float monades;

cout<<"Dwse onoma: ";
cin>>name;

logariasmos obj;
obj.setOnoma(name);

cout<<"theleis na prosthesis i na xrisimopoihseis monades? p / x";
cin>>choice;

if(choice == 'p'){
    cout<<"poses theleis na prostheisis? ";
    cin>>monades;
    obj.prosthesiMonadon(monades);
    obj.displayIpoloipo();
}else if(choice == 'x'){
    cout<<"poses theleis na xrisimipoihseis? ";
    cin>> monades;
    obj.xrhshMonadon(monades);
    obj.displayIpoloipo();

}





    return 0;
}