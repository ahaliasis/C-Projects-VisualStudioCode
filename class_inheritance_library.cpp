#include <iostream>
using namespace std;

class Item{
    private:
    string title;
    int id;

    public:
    void setTitle(string x){
        title = x;
    }
    void setId(int a){
        id = a;
    }

    string getTitle() const {
        return title;
    }
    int getId() const {
        return id;
    }
};
class Book:public Item {
    private:
    string author;
    int pages;

    public:
    void setAuthor(string b) {
        author = b;
    }
    void setPages(int g){
        pages = g;
    }
    string getAuthor() const {
        return author;
    }
    int getPages() const {
        return pages;
    }
    void displayInfo();//na tin ektelesw
    bool islong();//na tin ektelesw
};
class CD:public Item{
    private:
    string artist;
    int duration;

    public:
    void setArtist(string c) {
        artist = c;
    }
    void setDuration(int l){
        duration = l;
    }
    string getArtist() const {
        return artist;
    }
    int getDuration() const {
        return duration;
    }
    void displayinfo2();//na  tin ektelesw
    bool islong2();//kai aytin 
};
bool Book::islong(){
    if (pages > 300){
        return true;
    }else{
        return false;
    }

}
void Book::displayInfo(){
    cout<<"*************book*********" <<endl;
    cout<<"titlos vivliou: " <<getTitle() <<endl;
    cout<<"Id viviliou: " <<getId() <<endl;
    cout<<"sigraffeas vivliou: " <<getAuthor() <<endl;
    cout<<"arithmos selidwn: " <<getPages() <<endl;
    cout<<"Einai megalo to vivlio? " <<islong();
}
bool CD::islong2(){
    if (duration > 4){
        return true;
    }else{
        return false;
    }
}
void CD::displayinfo2(){
    cout<<"**********Cd*************" <<endl;
    cout<<"titlos CD: " <<getTitle() <<endl;
    cout<<"Id CD: " <<getId() <<endl;
    cout<<"Kalitexnis: " <<getArtist() <<endl;
    cout<<"Diarkeia " <<getDuration() <<endl;
    cout<<"Einai megali i diarkeia? " <<islong2();
}




int main(){
string titlos;
int id;
string onoma;
int diarkeia;
cout <<"dose titlo tragoudiou ";
cin>> titlos;
cout<<"dose id? ";
cin>>id;
cout<<"dose onoma kalitexni? ";
cin>>onoma;
cout<<"posa lepta einai to tragoudi";
cin>>diarkeia;

/*Book obj;
obj.setAuthor(onoma_sigrafea);
obj.setId(id);
obj.setPages(selides);
obj.setTitle(titlos);
obj.displayInfo();*/ //ektelw ena apo ta dio object gia ayto to exw san sxoleia 

CD obj2;
obj2.setArtist(onoma);
obj2.setDuration(diarkeia);
obj2.setId(id);
obj2.setTitle(titlos);
obj2.displayinfo2();








    return 0;
}
