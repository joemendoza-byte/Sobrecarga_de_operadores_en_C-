#include<iostream>
using namespace std;
class Fraction{
public:
    int numerador, denominador;
    Fraction(int n, int d){
        numerador=n;
        denominador=d;
    }
    Fraction operator+(const Fraction& f) const{
        return Fraction(numerador*f.denominador + f.numerador*denominador,
                        denominador*f.denominador);
    }
    Fraction operator-(const Fraction& f) const{
        return Fraction(numerador*f.denominador - f.numerador*denominador,
                        denominador*f.denominador);
    }
    Fraction operator/(const Fraction& f) const{
        if(f.numerador==0){
            throw runtime_error("No se puede dividir entre cero");
        }
        return Fraction(numerador*f.denominador,
                        denominador*f.numerador);
    }
};
int main(){
    int n1,d1,n2,d2;
    cin>>n1>>d1>>n2>>d2;
    if(d1==0 || d2==0){
        cout<<"El denominador no puede ser cero";
        return 0;
    }
    Fraction f1(n1,d1), f2(n2,d2);
    Fraction suma = f1 + f2;
    Fraction resta = f1 - f2;
    Fraction division = f1 / f2;
    cout<<suma.numerador<<"/"<<suma.denominador<<endl;
    cout<<resta.numerador<<"/"<<resta.denominador<<endl;
    cout<<division.numerador<<"/"<<division.denominador;
    return 0;
}
