






// O campo de minas é um array de booleanos
// Uma mina significa "true"

#include <iostream>
using namespace std;

 const int maxCol=10;


// listaMinas => mostra o campo no ecrã (ex. para 8 casas X00XX0X0)
void listaMinas(bool campo, int tamanho){
    for (int  i=0; i<tamanho; i++){
        if(campo[i] == true){
            cout<<'X';
        }else{
            cout<< 'O';
        }
        cout<<endl;
    }
}


// limpaMinas => remove todas as minas do tabuleiro de jogo

void limpaMinas(bool campo[], int tamanho){
    for(int i =0; i<tamanho; i++){
        campo[i] = false;
    }
}

// plantaMinas => pergunta ao utilizador quantas minas quer plantar e onde deve ficar cada uma delas

void plantaMinas(bool campo[], int tamanho){
    int quantidade;
    int posicao;
    cout<<"quantas minas queres plantar?"
    cin>>qtd;

    for(int i=0; i<quantidade; i++){
        cout<< " posicao da mina"
    }


    for(int i =0; i<tamanho; i++){
        campo[i] = false;
    }
}


// jogar => recebe o array e a respetiva dimensão
// pergunta em que casa quer jogar
// devolve false se acertou numa mina


int main(){
    //cout<< listaMinas(true, 8);
    //int campo[maxCol];
    return 0;

}












