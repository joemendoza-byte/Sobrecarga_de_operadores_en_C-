#include<iostream>
using namespace std;
class Persona{
public:
    int anios, meses, dias;
    Persona(int a, int m, int d){
        anios=a;
        meses=m;
        dias=d;
    }
    Persona operator+(const Persona& p) const{
        return Persona(anios+p.anios, meses+p.meses, dias+p.dias);
    }
    Persona operator-(const Persona& p) const{
        return Persona(anios-p.anios, meses-p.meses, dias-p.dias);
    }
    bool operator==(const Persona& p) const{
        return anios==p.anios && meses==p.meses && dias==p.dias;
    }
};
int main(){
    int a1,m1,d1,a2,m2,d2;
    cin>>a1>>m1>>d1>>a2>>m2>>d2;
    Persona p1(a1,m1,d1), p2(a2,m2,d2);
    Persona suma = p1 + p2;
    Persona resta = p1 - p2;
    cout<<suma.anios<<"a "<<suma.meses<<"m "<<suma.dias<<"d"<<endl;
    cout<<resta.anios<<"a "<<resta.meses<<"m "<<resta.dias<<"d"<<endl;
    if(p1 == p2){
        cout<<"edades iguales";
    }else{
        cout<<"edades diferentes";
    }
    return 0;
}
