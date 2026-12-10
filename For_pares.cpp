#include<iostream>
using namespace std;
int main()
{
    //declaracao de variaveis 
    int v;//5 valores inteiros 
    int i;//variavel de controle for 
    int vp=0;//valores pares 
    
    
    
    //entrada e analise de dados
    for(i=1;i<=5;i++)
    {
        cin>>v;
        if(v%2==0)
            vp++;
    }
    
    cout<<vp<<" valores pares"<<endl;
    return 0;
