#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    //declaracao de variaveis
    double n1,n2;//notas positivos ou negativos 
    double md; //media 
    
    
    //entrada n1
    cin>>n1;
    //analise n1
    while(n1<0 ||n1>10)
    { 
        cout<<"nota invalida"<<endl;
        cin>>n1;
    }
    
    //entrada n2
    cin>>n2;
    //analise n2
    while(n2<0 || n2>10)
    {
        cout<<"nota invalida"<<endl;
        cin>>n2;
    }
    
    //calculo da media
    md=(n1+n2)/2;
    
    //saida da dados
    cout<<fixed<<setprecision(2);
    cout<<"media = "<<md<<endl;


 
    
    return 0;
}
