#include <iostream>
using namespace std;
//sto sigekrimeno programma exw poli kaliteri domi kathws exw private ta stoixeia kai xrisimopoiw methodouis eksw apo tin class
class BankAccount {
    private:
    string ownerName;
    int accountNumber;
    float balance;


    public:
    BankAccount(string a,int b,float c){
        ownerName = a;
        accountNumber = b;
        balance = c;
    }
    float deposit(float ammount);
    float withdraw(float amount);
    void printBalance();


};
float BankAccount::deposit(float amount){
   return balance += amount;
   
     
}
float BankAccount::withdraw(float amount) {
    if (balance - amount < 0) {
        cout << "Den yparxei arketo ypoloipo!" << endl;
        return balance;
    } else {
        balance -= amount;
        return balance;
    }
}

void BankAccount::printBalance(){
    cout <<"-------Stoixeia logariasmou-------" <<endl;
    cout <<"O katoxos " <<ownerName <<endl;
    cout <<"me arithmo: " <<accountNumber << endl;
    cout <<"Exei ipoloipo: " <<balance <<endl;
}



int main() {
    string name;
    int number;
    float balance2;
    char choice;
    float poso;

    cout<<"Dose to onoma toy katoxou tis kartas: " <<endl;
    getline(cin,name);

    cout <<"Dose ton arithmo logariasmou: " <<endl;
    cin>> number;

    cout<< "poio einai to ipoloipo toy logariasmou? " <<endl;
    cin>> balance2;

BankAccount obj(name,number,balance2);

    cout<<"Theleis na kaneis katathesi h analipsi? (k/a) ";
    cin >>choice;

    if (choice =='k'){
        cout <<"ti poso tha itheles na katatheseis? ";
        cin >> poso;
        obj.deposit(poso);
        obj.printBalance();

        
    }else if(choice =='a'){
        cout <<"ti poso theleis na kaneis analipsi? ";
        cin >>poso;
        obj.withdraw(poso);
        obj.printBalance();
    }


    return 0;
}
