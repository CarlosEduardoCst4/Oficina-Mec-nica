#include <iostream>
#include <stdio.h>
#include <string.h>
using namespace std;

const int tam = 1000;

struct Cidades {
    int codigo;
    char nome[30];
    char uf[2];
};

struct Clientes {
    int codigo;
    char nome[30];
    char endereco[40];
    char telefone[14];
    int codigocidade;
};

struct Veiculos {
    char placa[9];
    char modelo[30];
    char marca[30];
    int ano;
    int codigocliente;
};

struct Servicos {
    int codigo;
    char descricao[45];
    float maodeobra;
};

struct Pecas {
    int codigo;
    char descricao[50];
    int qtdeestoque;
    int estoqueminimo;
    int estoquemaximo;
    float precounitario;
};

struct Mecanicos {
    int codigo;
    char nome[30];
    char especialidade[40];
    char telefone[14];
};

struct OrdensDeServicos {
    int codigo;
    int codigomecanico;
    int codiservico;
    int codigopeca;
    char placaveiculo[8];
    char data[10];
    int qtdepeca;
};

// ==================================================================
//                      LEITURA DE CIDADE
// ==================================================================
void lercidade(struct Cidades cd[], int &tamcd) {
    int cdd;
    do {
        int i = 0, f = tamcd - 1, m = (tamcd > 0) ? (i + f) / 2 : 0;

        cout << "\n\t=============================";
        cout << "\n\t       LEITURA CIDADE        ";
        cout << "\n\t=============================";
        cout << "\nDigite o Codigo da Cidade (0 para sair): ";
        cin >> cdd;

        if (cdd != 0) {
            if (tamcd == 0) {
                cd[i].codigo = cdd;
                cin.ignore();
                cout << "\nDigite o Nome da Cidade: ";
                cin.getline(cd[i].nome, 30);
                cout << "\nDigite a UF da Cidade: ";
                cin >> cd[i].uf;
                tamcd = 1;
            } else {
                i = 0; f = tamcd - 1;
                bool encontrou = false;
                while (i <= f) {
                    m = (i + f) / 2;
                    if (cdd == cd[m].codigo) { encontrou = true; 
                        break; 
                    } else if (cdd > cd[m].codigo) i = m + 1;
                         else f = m - 1;
                }

                if (!encontrou) {
                    for (int k = tamcd; k > i; k--)
                        cd[k] = cd[k - 1];
                    cd[i].codigo = cdd;
                    cin.ignore();
                    cout << "\nDigite o Nome da Cidade: ";
                    cin.getline(cd[i].nome, 30);
                    cout << "\nDigite a UF da Cidade: ";
                    cin >> cd[i].uf;
                    tamcd++;
                } else {
                    cout << "\n\tCidade ja Cadastrado!" << endl;
                }
            }
        }
    } while (cdd != 0);
}

// ==================================================================
//                      LEITURA DE SERVICO
// ==================================================================
void lerservicos(struct Servicos sv[], int &tamsv) {
    int servico;
    do {
        int i = 0, f = tamsv - 1, m = 0;

        cout << "\n\t=============================";
        cout << "\n\t      LEITURA SERVICOS       ";
        cout << "\n\t=============================";
        cout << "\nDigite o Codigo do Servico (0 para sair): ";
        cin >> servico;

        if (servico != 0) {
            if (tamsv == 0) {
                sv[i].codigo = servico;
                cin.ignore();
                cout << "\nDigite a Descricao do Servico: ";
                cin.getline(sv[i].descricao, 50);
                cout << "\nDigite o Valor da Mao de Obra: ";
                cin >> sv[i].maodeobra;
                tamsv = 1;
            } else {
                i = 0; f = tamsv - 1;
                bool encontrou = false;
                while (i <= f) {
                    m = (i + f) / 2;
                    if (servico == sv[m].codigo) { encontrou = true; 
                        break; 
                    } else if (servico > sv[m].codigo) i = m + 1;
                        else f = m - 1;
                }

                if (!encontrou) {
                    for (int k = tamsv; k > i; k--)
                        sv[k] = sv[k - 1];
                    sv[i].codigo = servico;
                    cin.ignore();
                    cout << "\nDigite a Descricao do Servico: ";
                    cin.getline(sv[i].descricao, 50);
                    cout << "\nDigite o Valor da Mao de Obra: ";
                    cin >> sv[i].maodeobra;
                    tamsv++;
                } else {
                    cout << "\n\tServico ja Cadastrado!" << endl;
                }
            }
        }
    } while (servico != 0);
}

// ==================================================================
//                      LEITURA DE PECA
// ==================================================================
void lerpecas(struct Pecas pc[], int &tampc) {
    int peca;
    do {
        int i = 0, f = tampc - 1, m = 0;

        cout << "\n\t=============================";
        cout << "\n\t       LEITURA PECAS         ";
        cout << "\n\t=============================";
        cout << "\nDigite o Codigo da Peca (0 para sair): ";
        cin >> peca;

        if (peca != 0) {
            if (tampc == 0) {
                pc[i].codigo = peca;
                cin.ignore();
                cout << "\nDigite a Descricao da Peca: ";
                cin.getline(pc[i].descricao, 50);
                cout << "\nDigite a Quantidade em Estoque: ";
                cin >> pc[i].qtdeestoque;
                cout << "\nDigite o Estoque Minimo: ";
                cin >> pc[i].estoqueminimo;
                cout << "\nDigite o Estoque Maximo: ";
                cin >> pc[i].estoquemaximo;
                cout << "\nDigite o Preco Unitario: ";
                cin >> pc[i].precounitario;
                tampc = 1;
            } else {
                i = 0; f = tampc - 1;
                bool encontrou = false;
                while (i <= f) {
                    m = (i + f) / 2;
                    if (peca == pc[m].codigo) { encontrou = true; 
                        break; 
                    } else if (peca > pc[m].codigo) i = m + 1;
                        else f = m - 1;
                }

                if (!encontrou) {
                    for (int k = tampc; k > i; k--)
                        pc[k] = pc[k - 1];
                    pc[i].codigo = peca;
                    cin.ignore();
                    cout << "\nDigite a Descricao da Peca: ";
                    cin.getline(pc[i].descricao, 50);
                    cout << "\nDigite a Quantidade em Estoque: ";
                    cin >> pc[i].qtdeestoque;
                    cout << "\nDigite o Estoque Minimo: ";
                    cin >> pc[i].estoqueminimo;
                    cout << "\nDigite o Estoque Maximo: ";
                    cin >> pc[i].estoquemaximo;
                    cout << "\nDigite o Preco Unitario: ";
                    cin >> pc[i].precounitario;
                    tampc++;
                } else {
                    cout << "\n\tPeca ja Cadastrada." << endl;
                }
            }
        }
    } while (peca != 0);
}

// ==================================================================
//                      INCLUIR CLIENTE
// ==================================================================
void incliente(struct Clientes cli[], struct Cidades cd[], int &tamcli, int &tamcd) {
    int cod;
    do {
        int i = 0, f = tamcli - 1, m = 0;
        string a;

        cout << "\n\t=============================";
        cout << "\n\t      INCLUIR CLIENTE        ";
        cout << "\n\t=============================";
        cout << "\nDigite o Codigo do Cliente (0 para sair): ";
        cin >> cod;

        if (cod != 0) {
            bool encontrou = false;
            if (tamcli > 0) {
                i = 0; f = tamcli - 1;
                while (i <= f) {
                    m = (i + f) / 2;
                    if (cod == cli[m].codigo) { encontrou = true; break; }
                    else if (cod > cli[m].codigo) i = m + 1;
                    else f = m - 1;
                }
            }

            if (!encontrou) {
                for (int k = tamcli; k > i; k--)
                    cli[k] = cli[k - 1];
                cli[i].codigo = cod;
                cin.ignore();
                cout << "\nDigite o Nome do Cliente: ";
                cin.getline(cli[i].nome, 30);

                int cdd;
                cout << "\nDigite o Codigo da Cidade: ";
                cin >> cdd;

                int ai = 0, fc = tamcd - 1, mc = 0;
                bool cidadeok = false;
                while (ai <= fc) {
                    mc = (ai + fc) / 2;
                    if (cdd == cd[mc].codigo) { cidadeok = true; 
                        break; 
                    } else if (cdd > cd[mc].codigo) ai = mc + 1;
                        else fc = mc - 1;
                }

                if (cidadeok) {
                    cli[i].codigocidade = cdd;
                    cout << "\nCidade: " << cd[mc].nome << " - " << cd[mc].uf << endl;
                } else {
                    cout << "\n\tCidade nao encontrada!" << endl;
                    cout << "\nCadastrar Cidade (s/n): ";
                    cin >> a;
                    if (a == "s" || a == "S")
                        lercidade(cd, tamcd);
                }

                cin.ignore();
                cout << "\nDigite o Endereco do Cliente: ";
                cin.getline(cli[i].endereco, 40);
                cout << "\nDigite o Telefone do Cliente: ";
                cin >> cli[i].telefone;

                tamcli++;
            } else {
                cout << "\n\tCliente ja Existente!" << endl;
            }
        }
    } while (cod != 0);
}

// ==================================================================
//                      INCLUIR VEICULO
// ==================================================================
void inveiculos(struct Veiculos vc[], struct Clientes cli[], struct Cidades cd[],
                int &tamvc, int &tamcli, int &tamcd) {
    char codplaca[9];
    do {
        int i = 0, f = tamvc - 1, m = 0;
        string k;

        cout << "\n\t=============================";
        cout << "\n\t      INCLUIR VEICULO        ";
        cout << "\n\t=============================";
        cout << "\nDigite a Placa do Veiculo (0 para sair): ";
        cin >> codplaca;

        if (strcmp(codplaca, "0") != 0) {
            bool encontrou = false;
            i = 0; f = tamvc - 1;

            while (i <= f) {
                m = (i + f) / 2;
                int cmp = strcmp(codplaca, vc[m].placa);
                if (cmp == 0) {
                    encontrou = true;
                    break;
                } else if (cmp > 0) i = m + 1;
                  else f = m - 1;
            }

            if (!encontrou) {

                for (int j = tamvc; j > i; j--)
                    vc[j] = vc[j - 1];

                strcpy(vc[i].placa, codplaca);
                cin.ignore();
                cout << "\nDigite o Modelo do Veiculo: ";
                cin.getline(vc[i].modelo, 30);
                cout << "\nDigite a Marca do Veiculo: ";
                cin.getline(vc[i].marca, 30);
                cout << "\nDigite o Ano do Veiculo: ";
                cin >> vc[i].ano;

                int c;
                cout << "\nDigite o Codigo do Cliente: ";
                cin >> c;

                int a = 0, fc = tamcli - 1, mc = 0;
                bool clienteok = false;
                while (a <= fc) {
                    mc = (a + fc) / 2;
                    if (c == cli[mc].codigo) { clienteok = true; 
                        break; 
                    }
                    else if (c > cli[mc].codigo) a = mc + 1;
                    else fc = mc - 1;
                }

                if (clienteok) {
                    vc[i].codigocliente = c;
                    cout << "\nNome: " << cli[mc].nome << endl;
                    tamvc++;
                } else {
                    cout << "\nCliente nao encontrado!";
                    cout << "\nCadastrar Cliente (s/n): ";
                    cin >> k;
                    if (k == "s" || k == "S")
                        incliente(cli, cd, tamcli, tamcd);
                }

            } else {
                cout << "\n\tVeiculo ja Existente!";
            }
        }
    } while (strcmp(codplaca, "0") != 0);
}

// ==================================================================
//                      INCLUIR MECANICO
// ==================================================================
void inmecanicos(struct Mecanicos mec[], int &tamc) {
    int cod;
    do {
        int i = 0, f = tamc - 1, m = 0;

        cout << "\n\t=============================";
        cout << "\n\t      INCLUIR MECANICO       ";
        cout << "\n\t=============================";
        cout << "\nDigite o Codigo do Mecanico (0 para sair): ";
        cin >> cod;

        if (cod != 0) {
            bool encontrou = false;
            if (tamc > 0) {
                i = 0; f = tamc - 1;
                while (i <= f) {
                    m = (i + f) / 2;
                    if (cod == mec[m].codigo) { 
                        encontrou = true; 
                        break; 
                    } else if (cod > mec[m].codigo) i = m + 1;
                        else f = m - 1;
                }
            }

            if (!encontrou) {
                for (int k = tamc; k > i; k--)
                    mec[k] = mec[k - 1];
                mec[i].codigo = cod;

                cin.ignore();
                cout << "\nDigite o Nome do Mecanico: ";
                cin.getline(mec[i].nome, 30);
                cout << "\nDigite a Especialidade: ";
                cin.getline(mec[i].especialidade, 40);
                cout << "\nDigite o Telefone: ";
                cin >> mec[i].telefone;

                tamc++;
            } else {
                cout << "\n\tMecanico ja Existente!" << endl;
            }
        }
    } while (cod != 0);
}

// ==================================================================
//                      ORDEM DE SERVICO
// ==================================================================
void ordemservico(struct OrdensDeServicos ods[], struct Veiculos vc[], struct Clientes cli[],
                  struct Mecanicos mec[], struct Servicos sv[], struct Pecas pc[], struct Cidades cd[],
                  int &tamods, int &tamcli, int &tamvc, int &tamc, int &tamsv, int &tampc, int &tamcd) {
    int cod;
    do {
        int i = 0, f = tamods - 1, m = 0;
        string a, b, c, d, e;
        char codplaca[8];

        cout << "\n\t=============================";
        cout << "\n\t    ABERTURA DE ORDEM DE     ";
        cout << "\n\t         SERVICO             ";
        cout << "\n\t=============================";
        cout << "\nInforme o Codigo do Servico (0 para sair): ";
        cin >> cod;

        if (cod != 0) {
            bool encontrou = false;
            if (tamods > 0) {
                i = 0; f = tamods - 1;
                while (i <= f) {
                    m = (i + f) / 2;
                    if (cod == ods[m].codigo) { 
                        encontrou = true; 
                        break; 
                    } else if (cod > ods[m].codigo) i = m + 1;
                        else f = m - 1;
                }
            }

            if (!encontrou) {
                for (int j = tamods; j > i; j--)
                    ods[j] = ods[j - 1];
                ods[i].codigo = cod;

                cout << "\nDigite a Data (dd/mm/aaaa): ";
                cin >> ods[i].data;

                cout << "\nDigite a Placa do Veiculo: ";
                cin >> codplaca;

                int av = 0, fv = tamvc - 1, mv = 0;
                bool veiculook = false;
                while (av <= fv) {
                    mv = (av + fv) / 2;
                    int cmp = strcmp(codplaca, vc[mv].placa);
                    if (cmp == 0) { veiculook = true; 
                        break; 
                    } else if (cmp > 0) av = mv + 1;
                        else fv = mv - 1;
                }

                if (veiculook) {
                    strcpy(ods[i].placaveiculo, codplaca);
                    cout << "\nModelo: " << vc[mv].modelo << endl;

                    int ac = 0, fc2 = tamcli - 1, mc2 = 0;
                    bool clienteok = false;
                    while (ac <= fc2) {
                        mc2 = (ac + fc2) / 2;
                        if (vc[mv].codigocliente == cli[mc2].codigo) { 
                            clienteok = true; 
                            break; 
                        }
                        else if (vc[mv].codigocliente > cli[mc2].codigo) ac = mc2 + 1;
                        else fc2 = mc2 - 1;
                    }
                    if (clienteok)
                        cout << "\nCliente: " << cli[mc2].nome << endl;
                    else {
                        cout << "\n\tCliente nao encontrado!" << endl;
                        cout << "\nCadastrar Cliente (s/n): ";
                        cin >> a;
                        if (a == "s" || a == "S")
                            incliente(cli, cd, tamcli, tamcd);
                    }
                } else {
                    cout << "\n\tVeiculo nao encontrado!" << endl;
                    cout << "\nCadastrar Veiculo (s/n): ";
                    cin >> b;
                    if (b == "s" || b == "S")
                        inveiculos(vc, cli, cd, tamvc, tamcli, tamcd);
                }

                cout << "\nDigite o Codigo do Mecanico: ";
                cin >> ods[i].codigomecanico;

                int am = 0, fm = tamc - 1, mm = 0;
                bool mecanicook = false;
                while (am <= fm) {
                    mm = (am + fm) / 2;
                    if (ods[i].codigomecanico == mec[mm].codigo) { mecanicook = true; 
                        break; 
                    } else if (ods[i].codigomecanico > mec[mm].codigo) am = mm + 1;
                        else fm = mm - 1;
                }

                if (mecanicook) {
                    cout << "\nMecanico: " << mec[mm].nome;
                    cout << "\nEspecialidade: " << mec[mm].especialidade;
                } else {
                    cout << "\n\tMecanico nao encontrado!"  << endl;
                    cout << "\nCadastrar Mecanico (s/n): ";
                    cin >> c;
                    if (c == "s" || c == "S")
                        inmecanicos(mec, tamc);
                }

                cout << "\nDigite o Codigo do Servico: ";
                cin >> ods[i].codiservico;

                int as2 = 0, fs = tamsv - 1, ms = 0;
                bool servicook = false;
                while (as2 <= fs) {
                    ms = (as2 + fs) / 2;
                    if (ods[i].codiservico == sv[ms].codigo) { 
                        servicook = true; 
                        break; 
                    } else if (ods[i].codiservico > sv[ms].codigo) as2 = ms + 1;
                        else fs = ms - 1;
                }

                if (servicook) {
                    cout << "\nServico: " << sv[ms].descricao;
                    cout << "\nMao de Obra: R$ " << sv[ms].maodeobra;
                } else {
                    cout << "\n\tServico nao encontrado!" << endl;
                    cout << "\nCadastrar Servico (s/n): ";
                    cin >> d;
                    if (d == "s" || d == "S")
                        lerservicos(sv, tamsv);
                }

                cout << "\nDigite o Codigo da Peca: ";
                cin >> ods[i].codigopeca;

                int ap = 0, fp = tampc - 1, mp = 0;
                bool pecaok = false;
                while (ap <= fp) {
                    mp = (ap + fp) / 2;
                    if (ods[i].codigopeca == pc[mp].codigo) { 
                        pecaok = true; 
                        break; 
                    } else if (ods[i].codigopeca > pc[mp].codigo) ap = mp + 1;
                        else fp = mp - 1;
                }

                if (pecaok) {
                    cout << "\nPeca: " << pc[mp].descricao;
                    do {
                        cout << "\nDigite a Quantidade de Pecas: ";
                        cin >> ods[i].qtdepeca;
                        if (ods[i].qtdepeca > pc[mp].qtdeestoque)
                            cout << "\nQuantidade indisponivel! Estoque: " << pc[mp].qtdeestoque << endl;
                    } while (ods[i].qtdepeca > pc[mp].qtdeestoque);
                    pc[mp].qtdeestoque -= ods[i].qtdepeca;
                } else {
                    cout << "\n\tPeca nao encontrada!" << endl;
                    cout << "\nCadastrar Peca (s/n): ";
                    cin >> e;
                    if (e == "s" || e == "S")
                        lerpecas(pc, tampc);
                }

                tamods++;
                cout << "\n\tOrdem de Servico aberta com sucesso!" << endl;
            } else {
                cout << "\n\tOrdem de Servico ja Existente!" << endl;
            }
        }
    } while (cod != 0);
}

// ==================================================================
//                      CONSULTAR PECA
// ==================================================================
void conspeca(struct Pecas pc[], int &tampc) {
    int cod;
    do {
        cout << "\n\t=============================";
        cout << "\n\t       CONSULTAR PECA        ";
        cout << "\n\t=============================";
        cout << "\n\nInforme o Codigo da Peca (0 para sair): ";
        cin >> cod;

        if (cod != 0) {
            int i = 0, f = tampc - 1, m = 0;
            bool encontrou = false;
            while (i <= f) {
                m = (i + f) / 2;
                if (cod == pc[m].codigo) { 
                    encontrou = true; 
                    break; 
                } else if (cod > pc[m].codigo) i = m + 1;
                    else f = m - 1;
            }

            if (encontrou) {
                cout << "\n\t===========================";
                cout << "\n\t       DADOS DA PECA       ";
                cout << "\n\t===========================";
                cout << "\n\t Codigo:            " << pc[m].codigo;
                cout << "\n\t Descricao:         " << pc[m].descricao;
                cout << "\n\t Qtde em Estoque:   " << pc[m].qtdeestoque;
                cout << "\n\t Estoque Minimo:    " << pc[m].estoqueminimo;
                cout << "\n\t Estoque Maximo:    " << pc[m].estoquemaximo;
                cout << "\n\t Preco Unitario: R$ " << pc[m].precounitario;
                cout << "\n\t Valor em Estoque: R$ " << pc[m].qtdeestoque * pc[m].precounitario;
            } else {
                cout << "\n\tPeca nao encontrada!" << endl;
                string a;
                cout << "\nCadastrar Peca (s/n): ";
                cin >> a;
                if (a == "s" || a == "S")
                    lerpecas(pc, tampc);
            }
        }
    } while (cod != 0);
}

// ==================================================================
//                      ESTOQUE BAIXO
// ==================================================================
void pcqtdemin(struct Pecas pc[], int &tampc) {
    float totalgasto = 0;
    bool encontrou = false;

    cout << "\n\t=============================";
    cout << "\n\t   PECAS ABAIXO DO ESTOQUE   ";
    cout << "\n\t=============================";

    for (int i = 0; i < tampc; i++) {
        if (pc[i].codigo != 0 && pc[i].qtdeestoque < pc[i].estoqueminimo) {
            encontrou = true;
            int compra = pc[i].estoquemaximo - pc[i].qtdeestoque;
            float valorcomp = compra * pc[i].precounitario;
            totalgasto += valorcomp;

            cout << "\n\t==============================";
            cout << "\n\t Codigo: " << pc[i].codigo;
            cout << "\n\t Descricao: " << pc[i].descricao;
            cout << "\n\t Qtd em Estoque: " << pc[i].qtdeestoque;
            cout << "\n\t Estoque Maximo: " << pc[i].estoquemaximo;
            cout << "\n\t Qtd a Comprar: " << compra;
            cout << "\n\t Valor da Compra: R$ " << valorcomp;
        }
    }

    if (encontrou)
        cout << "\n\tTotal a Gastar: R$ " << totalgasto << endl;
    else
        cout << "\n\tNenhuma peca abaixo do estoque minimo!" << endl;
}

// ==================================================================
//                      VALOR TOTAL
// ==================================================================
void valortotal(struct Servicos sv[], struct Pecas pc[], struct OrdensDeServicos ods[],
                int &tamods, int &tamsv, int &tampc) {
    float total = 0;

    for (int i = 0; i < tamods; i++) {
        if (ods[i].codigo != 0) {
            float totalods = 0;

            for (int j = 0; j < tamsv; j++) {
                if (sv[j].codigo == ods[i].codiservico) {
                    totalods += sv[j].maodeobra;
                    break;
                }
            }

            for (int k = 0; k < tampc; k++) {
                if (pc[k].codigo == ods[i].codigopeca) {
                    totalods += ods[i].qtdepeca * pc[k].precounitario;
                    break;
                }
            }
            total += totalods;
        }
    }

    cout << "\n\t=============================";
    cout << "\n\t     TOTAL ARRECADADO        ";
    cout << "\n\t=============================";
    cout << "\n\tTotal: R$ " << total << endl;
}

int main() {
    int tamcd = 0, tamcli = 0, tamvc = 0, tamsv = 0, tampc = 0, tamc = 0, tamods = 0;

    struct Cidades cd[tam];
    struct Clientes cli[tam];
    struct Veiculos vc[tam];
    struct Servicos sv[tam];
    struct Pecas pc[tam];
    struct Mecanicos mec[tam];
    struct OrdensDeServicos ods[tam];

    int opcao = -1;

    while (opcao != 0) {
        cout << "\n=======================================";
        cout << "\n|                                     |";
        cout << "\n|           MENU PRINCIPAL            |";
        cout << "\n|                                     |";
        cout << "\n|=====================================|";
        cout << "\n|  1  - Ler Cidades                   |";
        cout << "\n|  2  - Ler Servicos                  |";
        cout << "\n|  3  - Ler Pecas                     |";
        cout << "\n|  4  - Incluir Cliente               |";
        cout << "\n|  5  - Incluir Veiculo               |";
        cout << "\n|  6  - Incluir Mecanico              |";
        cout << "\n|  7  - Ordem de Servico              |";
        cout << "\n|  8  - Consultar Peca                |";
        cout << "\n|  9  - Pecas com Qtde Minima         |";
        cout << "\n|  10 - Valor Total                   |";
        cout << "\n|  0  - Sair                          |";
        cout << "\n======================================="<< endl;
        cout << "\n\t Digite a Opcao: ";
        cin >> opcao; cout << endl;

        switch (opcao) {
            case 1:  lercidade(cd, tamcd); 
            break;
            case 2:  lerservicos(sv, tamsv); 
            break;
            case 3:  lerpecas(pc, tampc); 
            break;
            case 4:  incliente(cli, cd, tamcli, tamcd); 
            break;
            case 5:  inveiculos(vc, cli, cd, tamvc, tamcli, tamcd); 
            break;
            case 6:  inmecanicos(mec, tamc); 
            break;
            case 7:  ordemservico(ods, vc, cli, mec, sv, pc, cd, tamods, tamcli, tamvc, tamc, tamsv, tampc, tamcd); 
            break;
            case 8:  conspeca(pc, tampc); 
            break;
            case 9:  pcqtdemin(pc, tampc); 
            break;
            case 10: valortotal(sv, pc, ods, tamods, tamsv, tampc); 
            break;
            case 0:  cout << "\n\tSaindo do sistema... Ate logo!" << endl; 
            break;
            default: cout << "\n\tOpcao invalida! Tente novamente." << endl; 
            break;
        }
    }
    return 0;
}