#include <iostream>
using namespace std;
//λειτουργει αψογα 
class Room {
    private:
    int arithmos_dwmatiou;
    string tipos_dwmatiou;
    int timi_vradi;
    int arithmos_dianiktereusewn;

    public:
    void setArithmosDwmatiou(int x){
        arithmos_dwmatiou = x;
    
    }
    void setTiposDwmatiou(string a){
        tipos_dwmatiou = a;
    }
    void setTimiVrady(int b){  //χρησιμοποιησα get set για να βγαλω τις μεταβλητες απο το private με get set και οχι constructors
        timi_vradi = b;
    }
    void setArithmosDianiktereusewn(int g){
        arithmos_dianiktereusewn = g;
    }
    
    int getArithmosDwmatiou() const {
        return arithmos_dwmatiou;
    }
    string getTiposDwmatiou() const {
        return tipos_dwmatiou;
    }
    int getTimiVrady() const {
        return timi_vradi;
    }
    int getArithmosDianiktereusewn() const {
        return arithmos_dianiktereusewn;
    }

    float totalCost(); // na tin ektelesw ektos
    void displayBooking2();


};
class Customer { //αυτη ειναι μια ξεχωριστη κλασση δεν κληρονομει κατι απο την απο πανω, μπορει να γίνει και με κληρονομια απλα δυσκολευει και δεν το εχω μαθει 
    private:
    string onoma;
    int tilefwno;

    public:
    void setOnoma(string a){
        onoma = a;
    }
    void setTilefwno(int b){
        tilefwno = b;
    }
    
    string getOnoma() const {
        return onoma;
    }
    int getTilefwno() const {
        return tilefwno;
    }
void displayBooking();

};
float Room::totalCost(){
    float sum;
    sum = timi_vradi * arithmos_dianiktereusewn;
    return sum;
}
void Customer::displayBooking(){
    cout<< "onoma: " <<getOnoma() <<endl;
    cout <<"Tilefwno: " <<getTilefwno() <<endl;
    
}
void Room::displayBooking2(){
    cout <<"arithmos dwmatiou: " <<getArithmosDwmatiou() <<endl;
    cout <<"tipos dwmatiou: " <<getTiposDwmatiou() <<endl;
    cout<< "timi ana vrady: " <<getTimiVrady() <<endl;
    cout <<"arithmos dianiktereusewn: " <<getArithmosDianiktereusewn() <<endl;
    cout <<"sinoliko kostos: " <<totalCost();
}



int main(){
  string onoma;
  int tilefwno;  
 int number_room;
 string tipos;
 int price;
 int nixtes;

 cout<<"Dose onoma: ";
 cin>>onoma;

 cout<<"dose tilefwno: ";
 cin >>tilefwno;

 cout <<"poios thes na einai o arithmos dwmatiou: ";
 cin>> number_room;

 cout<<"Ti tipo dwmatiou thes: ";
 cin >>tipos;

 cout<<"poia einai h timi an nixta? ";
 cin >> price;

 cout <<"gia poses nixtes? ";
 cin >>nixtes;

Customer obj1;
 Room obj;
 obj.setArithmosDwmatiou(number_room);
 obj.setTiposDwmatiou(tipos);
 obj.setTimiVrady(price);
 obj.setArithmosDianiktereusewn(nixtes);
 obj1.setOnoma(onoma);
 obj1.setTilefwno(tilefwno);
 obj1.displayBooking();
 obj.displayBooking2();
 






    return 0;
}