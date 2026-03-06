#include <iostream>
#include <string>
#include <cmath>
using namespace std;

void printteaplheader(){

cout << "\n\n\t\t\t Multiplication Table from 1 to 10 \n\n" ;


for (int i=1;i<=10;i++){cout << i << "\t"; }
cout << "\n__________________________________________________________________________\n";
}

string columsperator (int i){
if (i<10)
    return "  :";

else return "  :";
 }

 void MultiplicationTable(){
 printteaplheader();

 for (int i=1;i<=10;i++){ cout  << columsperator(i) << "\n" ;
 for(int j=1;j<=10;j++) {cout << i*j << "\t" ; }
  cout << endl;}
  }


int main(){
MultiplicationTable(); }
