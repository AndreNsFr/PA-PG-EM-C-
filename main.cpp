#include <iostream>
#include <cmath>
using namespace std;

/////////////////GRUPO DE FUNÇÕES PROGRESSÃO ARITMÉTICA (PA)/////////////////////

double PA_termo_geral(double primeiro_termo,double posicao_termo,double razao){
    return primeiro_termo + (posicao_termo - 1) * razao;
}

double PA_razao(double primeiro_termo,double segundo_termo){
    return segundo_termo - primeiro_termo;
}

double PA_soma_dos_termos(double primeiro_termo, double ultimo_termo, double posicao_termo){
    return ((primeiro_termo + ultimo_termo) * posicao_termo )/ 2;
}

void PA_pergunta(int tipo){
    if (tipo == 1){
        double temp_primeiro_termo;
        double temp_posicao_termo;
        double temp_razao;

        cout << "Digite o primeiro termo:" << endl;
        cin >> temp_primeiro_termo;
        cout << "Digite a posicao do termo que voce deseja saber:" << endl;
        cin >> temp_posicao_termo;
        cout << "Digite a razao:" << endl;
        cin >> temp_razao;

        double resultado = PA_termo_geral(temp_primeiro_termo,temp_posicao_termo,temp_razao);
        cout << "resultado: " << resultado << endl;

    }else if(tipo == 2 ){
        double temp_primeiro_termo;
        double temp_segundo_termo;

        cout << "Qual e o primeiro termo?" << endl;
        cin >> temp_primeiro_termo;
        cout << "Qual e o segundo termo?" << endl;
        cin >> temp_segundo_termo;

        cout << "A razao (diferenca entre os termos) e: " << PA_razao(temp_primeiro_termo,temp_segundo_termo) << endl;

    }else if(tipo == 3){
        double temp_primeiro_termo, temp_ultimo_termo, temp_posicao_termo;

        cout << "Qual e o primeiro termo?" << endl;
        cin >> temp_primeiro_termo;
        cout << "Qual e o ultimo termo?" << endl;
        cin >> temp_ultimo_termo;
        cout << "Em qual posicao se encontra o ultimo termo?" << endl;
        cin >> temp_posicao_termo;

        cout << "A soma dos termos e: " << PA_soma_dos_termos(temp_primeiro_termo,temp_ultimo_termo,temp_posicao_termo) << endl;
    }
}

/////////////////GRUPO DE FUNÇÕES PROGRESSÃO GEOMETRICA (PG)///////////////////// 

double PG_termo_geral(double primeiro_termo, double posicao_termo, double razao){
    return primeiro_termo * pow(razao,(posicao_termo - 1));
}

double PG_razao(double primeiro_termo, double segundo_termo){
    return segundo_termo / primeiro_termo;
}

double PG_soma_dos_termos(double primeiro_termo, double razao, double posicao_primeiros_termos){
    double resultado;

    if(razao < 1 ){
        resultado = primeiro_termo * ((pow(razao,posicao_primeiros_termos) - 1)/(razao - 1));
    }else if(razao > 1){
        resultado = primeiro_termo * ((1 - pow(razao,posicao_primeiros_termos))/(1 - razao));
    }else{ // caso especial: razao == 1
        resultado = primeiro_termo * posicao_primeiros_termos;
    }

    return resultado;
}

void PG_pergunta(int tipo){
    if (tipo == 1){
        double temp_primeiro_termo;
        double temp_posicao_termo;
        double temp_razao;

        cout << "Digite o primeiro termo:" << endl;
        cin >> temp_primeiro_termo;
        cout << "Digite a posicao do termo que voce deseja saber:" << endl;
        cin >> temp_posicao_termo;
        cout << "Digite a razao:" << endl;
        cin >> temp_razao;

        double resultado = PG_termo_geral(temp_primeiro_termo,temp_posicao_termo,temp_razao);
        cout << "resultado: " << resultado << endl;

    }else if(tipo == 2 ){
        double temp_primeiro_termo;
        double temp_segundo_termo;

        cout << "Qual e o primeiro termo?" << endl;
        cin >> temp_primeiro_termo;
        cout << "Qual e o segundo termo?" << endl;
        cin >> temp_segundo_termo;

        cout << "A razao (divisao entre os termos) e: " << PG_razao(temp_primeiro_termo,temp_segundo_termo) << endl;

    }else if(tipo == 3){
        double temp_primeiro_termo, temp_razao, temp_posicao_primeiros_termo;

        cout << "Qual e o primeiro termo?" << endl;
        cin >> temp_primeiro_termo;
        cout << "Qual e a razao?" << endl;
        cin >> temp_razao;
        cout << "Quantos termos voce deseja somar?" << endl;
        cin >> temp_posicao_primeiros_termo;

        cout << "A soma dos termos e: " << PG_soma_dos_termos(temp_primeiro_termo, temp_razao, temp_posicao_primeiros_termo) << endl;
    }
}

/////////////////FIM GRUPO DE FUNÇÕES PROGRESSÃO GEOMETRICA (PG)///////////////////// 

int main()
{
    while (true){
        int escolha;
        cout << "Olá! Qual tipo de progressao voce deseja fazer ?" << endl;
        cout << "1 - PA" << endl;
        cout << "2 - PG" << endl;

        cin >> escolha;

        if(escolha == 1){
            while (true){
                int esc;
                char continuar; 

                cout << "1 - Termo geral" << endl;
                cout << "2 - Razao" << endl;
                cout << "3 - Soma dos termos" << endl;
                cin >> esc;

                if(esc == 1){
                    
                    PA_pergunta(1);
                    
                }else if(esc == 2){
                    
                    PA_pergunta(2);
                    
                }else if(esc == 3){
                    
                    PA_pergunta(3);
                    
                };

                cout << "Deseja fazer outro calculo de PA? (s ou n)" << endl;
                cin >> continuar;
                if(continuar != 's') break;
            }

        }else if(escolha == 2){
            while (true){
                int esc;
                char continuar; 

                cout << "1 - Termo geral" << endl;
                cout << "2 - Razao" << endl;
                cout << "3 - Soma dos termos" << endl;
                cin >> esc;

                if(esc == 1) {
                    PG_pergunta(1);
                    
                }else if(esc == 2){
                    
                    PG_pergunta(2);
                    
                }else if(esc == 3){
                    
                    PG_pergunta(3);
                    
                };

                cout << "Deseja fazer outro calculo de PG? (s ou n)" << endl;
                cin >> continuar;
                if(continuar != 's' && continuar != 'S') break;
            }
        }

        char escolha_final;
        cout << "Deseja fazer outro calculo com progressoes? (s ou n)" << endl;
        cin >> escolha_final;
        if(escolha_final != 's' && escolha_final != 'S'){
            cout << "Agradecemos por utilizar nosso programa :D" << endl;
            break;
        }
    }

    return 0;
}