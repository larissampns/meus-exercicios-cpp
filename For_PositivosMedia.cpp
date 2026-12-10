#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    //declaracao de variaveis 
    double v;//6 numeros inteiros 
    double vp=0;//valores positivos 
    double soma=0;//soma 
    double md=0;//media
    int i;//variavel de controle for 
    
    //entrada de dados e analise
    for(i=1;i<=6;i++)
    {
        cin>>v;
        if (v>0){
            soma=soma+v;
            vp++;
        }
    }
    
    //calculo da media 
    md=soma/vp;
    
    //saida de dados
    cout<<vp<<" valores positivos"<<endl;
    cout<<fixed<<setprecision(1);
    cout<<md<<endl;
    
    
    
    
    
    
    return 0;
}
