#include<iostream>
using namespace std;
int main()
{
    //declaracao de variaveis 
    int N;//numero de votos (0<N<1000)
    int i;//variavel de controle for
    int v;//votos 
    int like=0;//gostou 
    int dislike=0;//nao gostou 
    
    //entrada de dados
    cin>>N;
    
    //analise 
    for (i=1;i<=N;i++)
    {
        cin>>v;
        if (v==1){
            like++;
        }
            else{
                dislike++;
            }
    }
    
    //saida de dados
    if(like>dislike){
        cout<<"A maioria gostou"<<endl;
    }
    else if(dislike>like){
        cout<<"A maioria nao gostou"<<endl;
    }
        else{
            cout<<"Deu empate"<<endl;
        }
    
    return 0;
}
