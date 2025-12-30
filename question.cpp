//CREATE A CLASS 'BOOK' WITH NAME, PRICE AND NUMBER OF PAGES AS ITS ATTRIBUTES.
// THE CLASS SHOULD CONTAIN FOLLOWING MEMBER FUNCTIONS:
// --> COUNTBOOKS(INT PRICE): THIS FUNCTION WILL RETURN COUNT OF ALL THE BOOKS
//THAT HAVE A PRICE LESS THEN THE GIVEN PRICE .
// ISBOOKPRESENT(STRING TITLE): THIS WILL RETIURN A BOOLEAN VALUE IDICATING
//WHEATHER ANY BOOK WITH THE GIVEN TITLE EXISTS OR NOT

#include<iostream>
using namespace std ;
class book{
public:
    string name;
    int price;
    int noofpages;
    int countbook(int p){
        if(price < p) return 1;
        else return 0;
    }
    bool isbookpresent(string book){
        if(name == book) return true;
        else return false;
    }
};

int main (){
    book harraypotter;
    harraypotter.name="part1";
    harraypotter.price= 1000;
    harraypotter.noofpages=500;
    cout<<harraypotter.countbook(500)<<endl;
    cout<<harraypotter.isbookpresent("part1")<<endl;
}