#include <iostream>
using namespace std;
class Product {
    private:
    string onoma;
    float timi;
    int apothema;

    public:

    void setOnoma(string x){
        onoma = x;
    }
    void setTimi(float a){
        timi = a;
    }
    void setApothema(int b){
        apothema = b;

    }

    string getOnoma() const {
        return onoma;
    }
    float getTimi() const {
        return timi;
    }
    int getApothema() const {
        return apothema;
    }
    bool isAvailable(); //na tin ektelesw ektos
    void displayProduct();//na tin ektelesw ektos 

};
class Food:public Product{
   public:
   string imerominia_liksis;
   void displayProduct2();

};
class Electronics:public Product{
    public:
    int egiisi;
    void displayProduct3();
};
bool Product::isAvailable(){
    if (apothema > 0){
        return true;
    }else{
        return false;
    }
}
void Product::displayProduct(){
    cout <<"Onoma proiontos: " <<onoma <<endl;
    cout <<"timi proiontos" <<timi <<endl;
    cout<<"Iparxei apothema: " <<isAvailable() <<endl;
}
void Food::displayProduct2(){
    cout<<"hmerominia liksis: " <<imerominia_liksis <<endl;
    
}
void Electronics::displayProduct3(){
    cout <<"H eggiisi einai :" <<egiisi;
}



int main(){
string name;
float price;
int stock;
string exp_date;
int waranty;

cout <<"Dose onoma proiontos: ";
cin >>name;

cout<<"Dose timi proiontos: ";
cin >>price;

cout<<"Ti stock exeis? ";
cin>> stock;

cout<<"Pote ligei? ";
cin>> exp_date;

cout <<"Posi eggisi exei> (dose arithmo)";
cin>>waranty;

Product obj;
obj.setOnoma(name);
obj.setTimi(price);
obj.setApothema(stock);
Food obj2;
obj2.imerominia_liksis = exp_date;
Electronics obj3;
obj3.egiisi = waranty;
obj.displayProduct();
obj2.displayProduct2();
obj3.displayProduct3();






    return 0; 
}