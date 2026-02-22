#include <iostream>
using namespace std;

void listarMinas(bool campo[], int tamanho){
    // bool {0,1,0,1,0}
    cout << "===========" << '\n';
    for(int i = 0; i<tamanho; i++){
        if(campo[i]==1){
            cout << 'X';
        } else {
            cout << 'O';
        }
    }
    cout << endl;
    cout << "===========" << '\n';
}
void limparMinas(bool campo[], int tamanho){
    for (int i = 0; i < tamanho; i++){
        campo[i] = 0; // false
    }
    cout << "Campo limpo" << '\n';
}




void plantarMinas(bool campo[], int tamanho){
    // plantaMinas => pergunta ao utilizador quantas minas quer plantar e onde deve ficar cada uma delas
    /* Cuidados
    - nao colocar quantidae maior que tamanho campo
    - nao selecionar uma posicao maior que campo - 1 (index comeca 0)
    - posicao e quantidade nao podem ser menor < 0

    - nao deixar colocar mais de 1 mina na mesma posicao 
    */
    int quantidade;
    int posicao;
    cout << "Quantas minas quer plantar? 0 a "<< tamanho << '\n';
    cout << ">  ";
    cin >> quantidade;

// nao colocar quantidae maior que tamanho campo
    while (quantidade < 0 || quantidade > tamanho) {
        cout << "Erro! A quantidade deve ser entre 0 e " << tamanho << endl;
        cout << "Tente novamente: ";
        cout << "> ";
        cin >> quantidade;
    }

    for (int i = 0; i < quantidade; i++){
        cout << "Em que posicao queres plantar as minas? " << '\n';
        cout << "0 1 2 3 4" << '\n';
        cout << "> ";
        cin >> posicao;

        //nao selecionar uma posicao maior que campo - 1 (index comeca 0)
        if (posicao >= 0 && posicao < tamanho) {
            campo[posicao] = true; // Uma mina significa "true" [cite: 8]
        } else {
            cout << "Posicao invalida! Escolha entre 0 a " << tamanho - 1 << endl;
            i--; 
        }
        

    }
    cout << "As minas ja estao plantadas podes jogar " << '\n';
}

bool jogar(bool campo[], int tamanho){
//     jogar => recebe o array e a respetiva dimensão
// pergunta em que casa quer jogar
// devolve false se acertou numa mina
    int casa;
    cout<<"Em que casa quer jogar?\n";
    cout<<"0, 1, 2, 3, ou 4\n";
    cout<<"> ";
    cin>>casa;

    if(campo[casa]== true){
        return false; // acertou 
    }
    return true; // nao acertou
}

char menuInicial(){
    char input;
    cout << "===========" << '\n';
    cout << "MINESWEEPER" << '\n';
    cout << "===========" << '\n';
    cout << "1. Lista minas" << '\n';
    cout << "2. Limpar minas" << '\n';
    cout << "3. Plantar minas" << '\n';
    cout << "4. Jogar" << '\n';
    cout << "9. Sair" << '\n';
    cout << "> ";
    cin >> input;
    return input;
}
int main(){
    const int tamanho= 5;
    bool campo[tamanho] = {0,1,0,1,0};
    char escolha;
    int pontuacao=0;
    int casaSegura=0;
    escolha = menuInicial();
    while (escolha!='9'){  
        if (escolha == '1'){
            listarMinas(campo, 5);
            escolha = menuInicial();
        } else if (escolha == '2'){
            limparMinas(campo,5);
            listarMinas(campo, 5);
            escolha = menuInicial();
        } else if (escolha == '3') {
            plantarMinas(campo,5);
            escolha = menuInicial();
        } else if (escolha == '4'){


            for(int i=0; i<tamanho; i++){
                if (campo[i]== 0){
                    casaSegura+= 1;
                }
            }
            //cout<<casaSegura<<endl;
            // bool falhouMina = jogar(campo, 5) != 0;
            bool acertouVazio = jogar(campo, 5);
            //cout<<pontuacao<<endl;
            while(acertouVazio && pontuacao!=casaSegura){
                pontuacao++;
                if(pontuacao==casaSegura){
                    cout<<"Parabens! Voce ganhou"<<endl;
                    cout << "Pontuacao: "<<pontuacao<<endl;
                    listarMinas(campo, 5);
                    break; 
                }
                

                cout<<pontuacao<<endl;
                cout<<"Que bom errou a mina,  escolha mais um campo\n"; 
                cout<<endl;

                


                acertouVazio = jogar(campo,5);
                
                
                
            }


            if(!acertouVazio){
                cout << "Pontuacao: "<<pontuacao<<endl;
                cout<<"boom! you lost. game over\n";
                listarMinas(campo, 5);
                break;
            }
             
                       
            
            
            //cout<<casaSegura<<endl;

           //cout<< jogar(campo, 5)<<endl;
            // for(int i=0; i<tamanho; i++){
            //     if(jogar(campo, 5)){

            //         pontuacao+= 1;
            //         cout<<"Que bom errou a mina,  escolha mais um campo\n"; 
            //         cout<<endl;
            
            //     }else if(pontuacao == casaSegura){
            //         cout<<"Parabens! Voce ganhou"<<endl;
            //         cout << "Pontuacao: "<<pontuacao<<endl;
            //         listarMinas(campo, 5);
            //         break; 
                
                    
            //     }else{
            //         cout << "Pontuacao: "<<pontuacao<<endl;
            //         cout<<"boom! you lost. game over\n";
            //         listarMinas(campo, 5);
            //         break;
            //     }
            // }

            
            // if (jogar()==  true){
            // /       /se funcao returnar falsa 
            // cout<< "acertou a mina"
            // }
            
           


            escolha = menuInicial();
        }else {
            cout << "Escolha 1 ou 9" << '\n';
            cout << "> ";
        }
    }
    return 0;
}  

/*
A. Melhorar UI/UX
    - ter munu de jogo que pede as novas apostas sem ter de voltar para
    o menu inicial
    - poder cancelar e voltar para o menu inicial
    - criar um campo aleatorio
    -descobrir quantidade de casa seguras
    para se o jogador concluir essa qantidade ele ganha 
    
B. Adicionar mais regras
    - evitar jogar varias vezes na mesma casa
    - evitar colocar varias minas na mesma casa
    - parar jogo quando acertar todas as casas vaias
*/



