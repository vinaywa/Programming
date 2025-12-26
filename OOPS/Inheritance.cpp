#include <iostream>
#include <string>
using namespace std;

class vehicle{
    protected:
    //attributes
    string name;
    string model;
    int nooftyres;
    public:
    // methods and ctor,dtor
    vehicle(string _name,string _model,int _nooftyres){
        cout<<"I am inside vehicle ctor "<<endl;
        this->name=_name;
        this->model=_model;
        this->nooftyres=_nooftyres; 
    }

    void start_engine(){
        cout<<"Engine is starting "<<name<<" "<<model<<endl;
    }
    void stop_engine(){
        cout<<"Engine is stopping "<<name <<" "<<model<<endl;
    }

~vehicle(){
    cout<<"I am inside vehicle dtor"<<endl;
}


};
class car : public vehicle{
 protected:
 int noofdoors;
 string transmissiontime;
public:

car(string _name,string _model,int _nooftyres,int _noofdoors,string _transmissiontime) : vehicle(_name, _model, _nooftyres){
cout<<"I am inside car ctor"<<endl;
this->noofdoors=_noofdoors;
this->transmissiontime=_transmissiontime;
}

void startAC(){
    cout<<"AC of car "<<name<<" "<<"has started"<<endl;
}

~car(){
    cout<<"Cars dtor is called"<<endl;
}

};
class motorcycle : public vehicle{
protected:
string handlebarstyle;
string suspensiontyre;
public:
motorcycle(string _name,string _model,int _nooftyres,string _handlebarstyle,string _suspensiontype): vehicle(_name, _model, _nooftyres){

cout<<"Motorcycle ctor is called"<<endl;
this->handlebarstyle=_handlebarstyle;
this->suspensiontyre=_suspensiontype;
}
void wheelie(){
    cout<<"This motorcycle "<<name<<" "<<"is doing wheelie"<<endl;
}
~motorcycle(){
    cout<<"dtor of motorcycle is called"<<endl;
}

};

int main(){


car A("GWagon","R",4,4,"Manual");
A.start_engine();
A.startAC();
A.stop_engine();
motorcycle B("Lord splender","100cc",2,"Rough","Double soccer");
B.start_engine();
B.wheelie();
B.stop_engine();




}