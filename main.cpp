#include <iostream>

using namespace std;
int main()
{
    char ph[1000];
    int Cmaj=0;
    int i=0;    int j=0;

    char res[2000];
    cout << "Entrer une chaine en camelcase: " ;
    cin.getline(ph,1000);

    while(ph[i]!='\0'){
        if(ph[i]>='A' && ph[i] <='Z'){ //verification majuscule
            Cmaj++;
        }i++;
    };
cout << "Les nbrs de maj sont : "<< Cmaj <<endl;

  i=0; //miverina am voloany amle phrase refa ao amle boucle

    while(ph[i]!='\0'){
        if(ph[i]>='A' && ph[i] <='Z' && i != 0){
            res[j]=' ';
            j++;
        }
        res[j]=ph[i]; //miverina anle lettre am resultat
        j++;
        i++;
    }
    res[j]='\0'; //mamarana anle resulat ito
    cout << "La phrase correcte est: "<< res <<endl;

    return 0;
}
