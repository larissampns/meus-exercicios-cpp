#include<iostream>
using namespace std;
int main()
{
    //declaracao de variaveis 
    int n; //usuarios do facebook (0<N<1000)
    int i; //variavel de controle for 
    int ma; //maior numero de contato
    int me; //menor numero de contato
    
    cin>>n;
    
    int c[1000]; //numero de contatos de cada pessoa
    for(i=0;i<n;i++)
    {
        cin>>c[i];
        if (i==0){
            ma=c[i];
            me=c[i];
        }
        else{
            if (c[i]>ma){
                ma=c[i];
            }
            if(c[i]<me){
                me=c[i];
            }
        }
        
    }
    
    cout<<"Menor numero de contatos: "<<me<<endl;
    cout<<"Maior numero de contatos: "<<ma<<endl;
    
    
    //tabela de conferencia no whats
    
    return 0;
    
}
