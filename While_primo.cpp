#include<iostream>
using namespace std;
int main()
{
    //declaracao de variaveis 
    int N;//numeros inteiros positivos 
    int i;//variavel de controle do for
    int d=0;//quantidade de divisores 
    
    //verificacoes
    cin>>N;
    while(N>=0)
    {
        d=0;
        //analise e condicao 
        for(i=1;i<=N;i++)
        {
                if (N%i==0){
                    d++;
                }
        }
    
        if (d==2 || N==1)
            cout<<"primo"<<endl;
    
            else
                cout<<"nao e primo"<<endl;
        
    
        
        cin>>N;
        
    }
    
    return 0;

        
}
