#include<iostream>
using namespace std;
int main()
{
    //declaracao de variaveis 
    double v;//valores lidos
    int i;//variavel de controle for 
    double vp=0;//positivos 
     
    
    //entrada de dados e analise de dados
    for(i=1;i<=6;i++)
    {
        cin>>v;
        if (v>0)
            vp++;
    }
    cout<<vp<<" valores positivos"<<endl;
    
    return 0;
}
