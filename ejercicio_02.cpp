#include<iostream>
using namespace std;
class Fraction{
public:
    int numerador, denominador;
    Fraction(int n, int d){
        numerador=n;
        denominador=d;
    }
    bool operator==(const Fraction& f) const{
        return numerador*f.denominador == f.numerador*denominador;
    }
    bool operator<(const Fraction& f) const{
        return numerador*f.denominador < f.numerador*denominador;
    }
};
int main(){
    int n1,d1,n2,d2;
    cin>>n1>>d1>>n2>>d2;
    Fraction f1(n1,d1), f2(n2,d2);
    if(f1 == f2){
        cout<<"son equivalentes";
    }else if(f1 < f2){
        cout<<"f1 es menor";
    }else{
        cout<<"f1 es mayor";
    }
    return 0;
}
