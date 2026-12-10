#include<iostream>
using namespace std;
int main()
{
    //declaracao de variaveis 
    int N;//valor inteiro(5<N<2000)
    int i;//variavel de controle for 
    int q;//quadrado dos valores
    //entrada de dados
    cin>>N;
    
    //analise de dados 
    for(i=2;i<=N;i=i+2)
    {
        q=i*i;
    
    
    
    //saida de dados
    cout<<i<<"^2 = "<<q<<endl;
    }
    return 0;
}
