#include <iostream>
#include <vector>
using namespace std;

class MenuItem {
    public:

    string onoma_fagitou;
    int price;
    string category;
    int sum = 0;

    MenuItem(string x, int y, string a, int b){
        onoma_fagitou = x;
        price = y;
        category = a;
        

    }
};
class Order : public MenuItem {
    public:
    
    int sum = 0;
    vector<string>lista;
    Order(string x, int y, string a) : MenuItem(x, y, a, 0) {
       
    }


int ipologismos(){
    sum += price;
    return sum;
}
    

void sinartisi_prosthetw(string fagito){
    lista.push_back(fagito);
      sum += price;
}

void sinartisi_afairw(){
    if (!lista.empty()) {
    lista.pop_back();
        sum -= price;
    }

}
void emfanish_menu(){
    for(string list:lista){
        cout <<list <<endl;
    }
}


};


int main(){
string name;
int timi;
string category;
char epilogh;

cout<<"dose to onoma tou fagitoy: ";
getline(cin,name);

cout <<"dose tin timi tou fagitou: ";
cin >> timi;
cin.ignore(1000, '\n');

cout<<"dose tin katigoria tou fagitou: " ;
getline(cin,category);

Order obj(name, timi, category);

while(true){
    string input;
    cout << "\nthes na prostheseis h na afaireseis apo tin lista? (p/a), an oloklirwseis pata (k): ";
    getline(cin, input); 
    if (input.length() > 0) epilogh = input[0];
    else continue;

if (epilogh =='p'){
    cout <<"ti theleis na prostheseis? kai ti timi exei :";
    cin >> name >> timi;
    cout << name <<" prostehtike sth lista" <<endl;
    obj.sinartisi_prosthetw(name);
}else if(epilogh == 'a'){
    cout <<"theleis na afaireseis to teleytaio poy evales stin lista? ";
    cin >> name >> timi;
    cout << "to" << name <<"afairethike apo th lista";
    obj.sinartisi_afairw();

}if(epilogh =='k'){
    cout <<"telos programmatos" <<endl;
    cout <<"stin lista exeis: " <<endl;
    obj.emfanish_menu();
    cout <<"to sinoliko kostos einai: "<<endl;
    obj.ipologismos();
    break;


}
}





 





    return 0;
}