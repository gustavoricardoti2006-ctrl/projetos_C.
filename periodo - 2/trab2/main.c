#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define ANDARES 10
#define LINHAS 8
#define VAGAS 10

typedef struct Cliente {
    char placa[10];
    char telefone[15];
    char tipo; // 'M' ou 'R'
    char dataCadastro[11]; // dd/mm/aaaa
    int diaVencimento; // dia do vencimento (extraído da dataCadastro)
    int horaEntrada;
    int minutoEntrada;
    int pagoEsteMes; // 1 se pagou o mês atual, 0 se não
} Cliente;

typedef struct Vaga {
    int ocupada;
    struct Cliente cliente;
} Vaga;
// Protótipos
int buscarPlaca(char placa[], Vaga vetor_carros[ANDARES][LINHAS][VAGAS]);
void localiza_veiculo(char placa[], Vaga vetor_carros[ANDARES][LINHAS][VAGAS], int *andar, int *linha, int *vaga);
int EntradaVeiculo(char tipo, char placa[], Vaga vetor_carros[ANDARES][LINHAS][VAGAS]);
int BuscarVagaMensalista(Vaga vetor_carros[ANDARES][LINHAS][VAGAS], char placa[]);
int BuscarVagaRotativo(Vaga vetor_carros[ANDARES][LINHAS][VAGAS], char placa[]);
void salvarArquivo(Vaga vetor_carros[ANDARES][LINHAS][VAGAS]);
void carregarArquivo(Vaga vetor_carros[ANDARES][LINHAS][VAGAS]);
int saidaVeiculo(char tipo, char placa[], Vaga vetor_carros[ANDARES][LINHAS][VAGAS]);
void inicializarSistema(Vaga vetor_carros[ANDARES][LINHAS][VAGAS]);
void verificarInadimplencia(Vaga vetor_carros[ANDARES][LINHAS][VAGAS]);

// ================== ARQUIVO ==================

void inicializarSistema(Vaga vetor_carros[ANDARES][LINHAS][VAGAS]) {
    for(int i = 0; i < ANDARES; i++) {
        for(int j = 0; j < LINHAS; j++) {
            for(int k = 0; k < VAGAS; k++) {
                vetor_carros[i][j][k].ocupada = 0;
                strcpy(vetor_carros[i][j][k].cliente.placa, "VAZIO"); // Mudança: usar "VAZIO" invés de ""
                strcpy(vetor_carros[i][j][k].cliente.telefone, "VAZIO");
                strcpy(vetor_carros[i][j][k].cliente.dataCadastro, "00/00/0000");
                vetor_carros[i][j][k].cliente.tipo = 'X'; // 'X' para vazio
                vetor_carros[i][j][k].cliente.horaEntrada = 0;
                vetor_carros[i][j][k].cliente.minutoEntrada = 0;
                vetor_carros[i][j][k].cliente.diaVencimento = 0;
                vetor_carros[i][j][k].cliente.pagoEsteMes = 1;
            }
        }
    }
}

void salvarArquivo(Vaga vetor_carros[ANDARES][LINHAS][VAGAS]) {
    FILE *f = fopen("vagas.txt", "w");
    
    if(f == NULL){
        printf("\n[ERRO] Falha ao salvar arquivo!\n");
        return;
    }
    
    for(int i = 0; i < ANDARES; i++){
        for(int j = 0; j < LINHAS; j++){
            for(int k = 0; k < VAGAS; k++){
                // Escreve um campo por linha para facilitar a leitura
                fprintf(f, "%d ", vetor_carros[i][j][k].ocupada);
                fprintf(f, "%s ", vetor_carros[i][j][k].cliente.placa);
                fprintf(f, "%c ", vetor_carros[i][j][k].cliente.tipo);
                fprintf(f, "%d ", vetor_carros[i][j][k].cliente.horaEntrada);
                fprintf(f, "%d ", vetor_carros[i][j][k].cliente.minutoEntrada);
                fprintf(f, "%s ", vetor_carros[i][j][k].cliente.telefone);
                fprintf(f, "%s ", vetor_carros[i][j][k].cliente.dataCadastro);
                fprintf(f, "%d ", vetor_carros[i][j][k].cliente.diaVencimento);
                fprintf(f, "%d ", vetor_carros[i][j][k].cliente.pagoEsteMes);
                fprintf(f, "\n");
            }
        } 
    }
    
    fclose(f);
    printf("\n[INFO] Dados salvos com sucesso em vagas.txt\n");
}

void carregarArquivo(Vaga vetor_carros[ANDARES][LINHAS][VAGAS]) {
    FILE *f = fopen("vagas.txt", "r");
    
    if(f == NULL){
        printf("\n[INFO] Nenhum arquivo encontrado. Sistema iniciando vazio...\n");
        inicializarSistema(vetor_carros);
        return;
    }
    
    for(int i = 0; i < ANDARES; i++){
        for(int j = 0; j < LINHAS; j++){
            for(int k = 0; k < VAGAS; k++){
                // Lê campo por campo
                fscanf(f, "%d ", &vetor_carros[i][j][k].ocupada);
                fscanf(f, "%s ", vetor_carros[i][j][k].cliente.placa);
                fscanf(f, " %c ", &vetor_carros[i][j][k].cliente.tipo);
                fscanf(f, "%d ", &vetor_carros[i][j][k].cliente.horaEntrada);
                fscanf(f, "%d ", &vetor_carros[i][j][k].cliente.minutoEntrada);
                fscanf(f, "%s ", vetor_carros[i][j][k].cliente.telefone);
                fscanf(f, "%s ", vetor_carros[i][j][k].cliente.dataCadastro);
                fscanf(f, "%d ", &vetor_carros[i][j][k].cliente.diaVencimento);
                fscanf(f, "%d ", &vetor_carros[i][j][k].cliente.pagoEsteMes);
                fprintf(f, "\n");
            }
        }
    }
    
    fclose(f);
    printf("\n[INFO] Dados carregados com sucesso!\n");
}
// ================== VERIFICAR INADIMPLÊNCIA ==================
void verificarInadimplencia(Vaga vetor_carros[ANDARES][LINHAS][VAGAS]) {
    int diaAtual, mesAtual, anoAtual;
    int diaVen, mesVen, anoVen;
    
    printf("\n=== VERIFICACAO DE PAGAMENTOS ===\n");
    printf("Informe a data atual para verificacao:\n");
    printf("Dia: ");
    scanf("%d", &diaAtual);
    printf("Mes: ");
    scanf("%d", &mesAtual);
    printf("Ano: ");
    scanf("%d", &anoAtual);
    
    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < LINHAS; j++) {
            for(int k = 0; k < VAGAS; k++) {
                if(vetor_carros[i][j][k].ocupada == 1 && 
                   vetor_carros[i][j][k].cliente.tipo == 'M') {
                    
                    sscanf(vetor_carros[i][j][k].cliente.dataCadastro, "%d/%d/%d", &diaVen, &mesVen, &anoVen);
                    
                    // Calcula se está inadimplente
                    int estaInadimplente = 0;
                    
                    if(anoAtual > anoVen) {
                        estaInadimplente = 1;
                    } else if(anoAtual == anoVen && mesAtual > mesVen) {
                        estaInadimplente = 1;
                    } else if(anoAtual == anoVen && mesAtual == mesVen && diaAtual > diaVen) {
                        estaInadimplente = 1;
                    }
                    
                    if(estaInadimplente && vetor_carros[i][j][k].cliente.pagoEsteMes == 0) {
                        printf("\n[AVISO] Mensalista %s esta inadimplente! Vaga %c%02d%02d sera liberada.\n",
                            vetor_carros[i][j][k].cliente.placa, 'A' + i, j + 1, k + 1);
                        
                        // Libera a vaga
                        vetor_carros[i][j][k].ocupada = 0;
                        strcpy(vetor_carros[i][j][k].cliente.placa, "");
                        strcpy(vetor_carros[i][j][k].cliente.telefone, "");
                        strcpy(vetor_carros[i][j][k].cliente.dataCadastro, "");
                        vetor_carros[i][j][k].cliente.tipo = '\0';
                        vetor_carros[i][j][k].cliente.pagoEsteMes = 1;
                    }
                }
            }
        }
    }
    printf("\n[INFO] Verificacao concluida!\n");
}



// ================== BUSCA PLACA ==================
int buscarPlaca(char placa[], Vaga vetor_carros[ANDARES][LINHAS][VAGAS]) {
    for(int i = 0; i < ANDARES; i++) {
        for(int j = 0; j < LINHAS; j++) {
            for(int k = 0; k < VAGAS; k++) {
                if(vetor_carros[i][j][k].ocupada == 1 &&
                   strcmp(vetor_carros[i][j][k].cliente.placa, placa) == 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

// ================== BUSCAR VAGAS (MAIS PRÓXIMAS) ==================

int BuscarVagaMensalista(Vaga vetor_carros[ANDARES][LINHAS][VAGAS], char placa[]) {
    // Primeiro verifica se a placa já está cadastrada em alguma vaga
    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < LINHAS; j++) {
            for(int k = 0; k < VAGAS; k++) {
                if(vetor_carros[i][j][k].ocupada == 1 &&
                   strcmp(vetor_carros[i][j][k].cliente.placa, placa) == 0) {
                    printf("\n[ERRO] Esta placa ja esta cadastrada como mensalista!\n");
                    return 0;
                }
            }
        }
    }
    
    // Busca vaga disponível
    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < LINHAS; j++) {
            for(int k = 0; k < VAGAS; k++) {
                if(vetor_carros[i][j][k].ocupada == 0) {
                   vetor_carros[i][j][k].ocupada = 1;
                    strcpy(vetor_carros[i][j][k].cliente.placa, placa);
                    vetor_carros[i][j][k].cliente.tipo = 'M';
                    vetor_carros[i][j][k].cliente.pagoEsteMes = 1;

                    printf("\n[INFO] Novo cadastro de mensalista\n");
                    printf("Telefone: ");
                    scanf("%s", vetor_carros[i][j][k].cliente.telefone);

                    printf("Data de cadastro (dd/mm/aaaa): ");
                    scanf("%s", vetor_carros[i][j][k].cliente.dataCadastro);
                    
                    // Extrai o dia do vencimento
                    sscanf(vetor_carros[i][j][k].cliente.dataCadastro, "%d", &vetor_carros[i][j][k].cliente.diaVencimento);

                    printf("\n[SUCESSO] Mensalista cadastrado!\n");
                    printf("Vaga: %c%02d%02d\n", 'A' + i, j + 1, k + 1);
                    printf("Vencimento todo dia %d de cada mes\n", vetor_carros[i][j][k].cliente.diaVencimento);

                    return 1;
                }
            }
        }
    }
    return 0;
}
int BuscarVagaRotativo(Vaga vetor_carros[ANDARES][LINHAS][VAGAS], char placa[]) {
    // Busca a vaga mais próxima nos andares 4-9
    for(int i = 4; i < ANDARES; i++) {
        for(int j = 0; j < LINHAS; j++) {
            for(int k = 0; k < VAGAS; k++) {
                if(vetor_carros[i][j][k].ocupada == 0) {
                    vetor_carros[i][j][k].ocupada = 1;
                    strcpy(vetor_carros[i][j][k].cliente.placa, placa);
                    vetor_carros[i][j][k].cliente.tipo = 'R';

                    printf("\n[INFO] Veiculo rotativo\n");
                    printf("Hora de entrada (0-23): ");
                    scanf("%d", &vetor_carros[i][j][k].cliente.horaEntrada);
                    printf("Minuto de entrada (0-59): ");
                    scanf("%d", &vetor_carros[i][j][k].cliente.minutoEntrada);
                    printf("\n[SUCESSO] Veiculo estacionado!\n");
                    printf("Vaga: %c%02d%02d\n", 'A' + i, j + 1, k + 1);

                    return 1;
                }
            }
        }
    }
    return 0;
}

void localiza_veiculo(char placa[], Vaga vetor_carros[ANDARES][LINHAS][VAGAS], int *andar, int *linha, int *vaga) {
    *andar = -1;
    *linha = -1;
    *vaga = -1;
    
    for(int i = 0; i < ANDARES; i++) {
        for(int j = 0; j < LINHAS; j++) {
            for(int k = 0; k < VAGAS; k++) {
                if(vetor_carros[i][j][k].ocupada == 1 && 
                   strcmp(vetor_carros[i][j][k].cliente.placa, placa) == 0) {
                    *andar = i;
                    *linha = j;
                    *vaga = k;
                    return;
                }
            }
        }
    }
}

// ================== ENTRADA ==================
int EntradaVeiculo(char tipo, char placa[], Vaga vetor_carros[ANDARES][LINHAS][VAGAS]) {
    int andar, linha, vaga;
    
    if(tipo == 'M' || tipo == 'm') {
        // Verifica se é um mensalista já cadastrado (mas não necessariamente estacionado)
        // Para isso, precisamos verificar em todas as vagas de mensalista
        for(int i = 0; i < 4; i++) {
            for(int j = 0; j < LINHAS; j++) {
                for(int k = 0; k < VAGAS; k++) {
                    if(vetor_carros[i][j][k].ocupada == 1 &&
                       strcmp(vetor_carros[i][j][k].cliente.placa, placa) == 0) {
                        printf("\n[INFO] Mensalista encontrado!\n");
                        printf("Vaga: %c%02d%02d\n", 'A' + i, j + 1, k + 1);
                        return 1;
                    }
                }
            }
        }
        
        // Se não encontrou, é um novo cliente
        printf("\n[INFO] Nova placa de mensalista. Cadastrando...\n");
        if(BuscarVagaMensalista(vetor_carros, placa) == 0) {
            printf("\n[ERRO] Estacionamento lotado para mensalistas.\n");
            return -1;
        }
    } 
    else if(tipo == 'R' || tipo == 'r') {
        if(buscarPlaca(placa, vetor_carros) == 1) {
            printf("\n[ERRO] Veiculo rotativo ja esta estacionado!\n");
            return -1;
        }

        if(BuscarVagaRotativo(vetor_carros, placa) == 0) {
            printf("\n[ERRO] Sem vagas para rotativos.\n");
            return -1;
        }
    } else {
        printf("\n[ERRO] Tipo invalido! Use M ou R.\n");
        return -1;
    }

    return 0;
}

// ================== SAIDA ==================
int saidaVeiculo(char tipo, char placa[], Vaga vetor_carros[ANDARES][LINHAS][VAGAS]) {
    int andar, linha, vaga;
    char confirm;
    int diaAtual, mesAtual, anoAtual;
    int diaVen, mesVen, anoVen;
    int totalMeses = 0;
    float valorM = 0, valorR = 0;
    int horaEntrada = 0, minEntrada = 0, horaSaida = 0, minSaida = 0, minEntradaTotal, minSaidaTotal;
    int tempoEstac = 0, dias, resto;

    if(tipo == 'M' || tipo == 'm') {
        if(buscarPlaca(placa, vetor_carros) == 0) {
            printf("\n[ERRO] Este veiculo nao esta estacionado.\n");
            return -1;
        }
        
        localiza_veiculo(placa, vetor_carros, &andar, &linha, &vaga);
        
        printf("\nVeiculo %s - Data cadastro: %s", placa, 
               vetor_carros[andar][linha][vaga].cliente.dataCadastro);
        
        printf("\n\nInforme a data de saida (para calcular mensalidades):\n");
        printf("Dia: ");
        scanf("%d", &diaAtual);
        printf("Mes: ");
        scanf("%d", &mesAtual);
        printf("Ano: ");
        scanf("%d", &anoAtual);

        sscanf(vetor_carros[andar][linha][vaga].cliente.dataCadastro, "%d/%d/%d", 
               &diaVen, &mesVen, &anoVen);

        // Calcula meses de atraso
        totalMeses = (anoAtual - anoVen) * 12 + (mesAtual - mesVen);
        
        // Ajusta se o dia do vencimento já passou no mês atual
        if(diaAtual > diaVen && totalMeses == 0) {
            totalMeses = 1;
        }
        
        // Verifica se o mês atual já foi pago
        if(totalMeses == 0 && vetor_carros[andar][linha][vaga].cliente.pagoEsteMes == 0) {
            totalMeses = 1;
        }
        
        if(totalMeses >= 1) {
            valorM = 500.0 * totalMeses;
            printf("\nMensalidade atrasada ha %d mes(es)!", totalMeses);
            printf("\nValor total devido: R$ %.2f", valorM);
            printf("\nO pagamento foi realizado? (y/n): ");
            scanf(" %c", &confirm);
            
            if(confirm == 'n' || confirm == 'N') {
                printf("\n[ERRO] Pagamento nao realizado! O veiculo NAO pode ser retirado.\n");
                return -1;
            } else {
                printf("\n[INFO] Pagamento confirmado!\n");
                vetor_carros[andar][linha][vaga].cliente.pagoEsteMes = 1;
            }
        } else {
            printf("\n[INFO] Mensalidade em dia!\n");
        }
        
        // Remove o veiculo
        printf("\n[INFO] Retirando veiculo...\n");
        vetor_carros[andar][linha][vaga].ocupada = 0;
        vetor_carros[andar][linha][vaga].cliente.tipo = '\0';
        strcpy(vetor_carros[andar][linha][vaga].cliente.placa, "");
        strcpy(vetor_carros[andar][linha][vaga].cliente.telefone, "");
        strcpy(vetor_carros[andar][linha][vaga].cliente.dataCadastro, "");
        vetor_carros[andar][linha][vaga].cliente.pagoEsteMes = 1;
        
        printf("[SUCESSO] Veiculo retirado com sucesso!\n");
        return 0;
    }
    else if(tipo == 'R' || tipo == 'r') {
        if(buscarPlaca(placa, vetor_carros) == 0) {
            printf("\n[ERRO] Este veiculo nao esta estacionado.\n");
            return -1;
        }
        
        localiza_veiculo(placa, vetor_carros, &andar, &linha, &vaga);
        
        printf("\nVeiculo %s entrou as %d:%02d", placa,
               vetor_carros[andar][linha][vaga].cliente.horaEntrada,
               vetor_carros[andar][linha][vaga].cliente.minutoEntrada);
        
        printf("\nInforme a hora de saida (0-23): ");
        scanf("%d", &horaSaida);
        printf("Informe o minuto de saida (0-59): ");
        scanf("%d", &minSaida);
        
        horaEntrada = vetor_carros[andar][linha][vaga].cliente.horaEntrada;
        minEntrada = vetor_carros[andar][linha][vaga].cliente.minutoEntrada;
        
        minEntradaTotal = (horaEntrada * 60) + minEntrada;
        minSaidaTotal = (horaSaida * 60) + minSaida;
        tempoEstac = minSaidaTotal - minEntradaTotal;
        
        if(tempoEstac < 0) {
            tempoEstac += 1440;
        }
        
        // Calcula valor conforme tabela
        if(tempoEstac <= 30) {
            valorR = 6.00;
        } else if(tempoEstac <= 60) {
            valorR = 10.00;
        } else if(tempoEstac <= 120) {
            valorR = 15.00;
        } else if(tempoEstac <= 240) {
            valorR = 25.00;
        } else if(tempoEstac <= 360) {
            valorR = 35.00;
        } else if(tempoEstac <= 480) {
            valorR = 50.00;
        } else if(tempoEstac <= 1440) {
            valorR = 100.00;
        } else {
            dias = tempoEstac / 1440;
            resto = tempoEstac % 1440;
            valorR = 100.00 + ((dias - 1) * 50.00);
            if(resto > 0) {
                valorR += 50.00;
            }
        }
        
        printf("\nTempo estacionado: %d minutos (%d horas e %d minutos)", 
               tempoEstac, tempoEstac/60, tempoEstac%60);
        printf("\nValor total: R$ %.2f", valorR);
        
        printf("\nPagamento realizado? (y/n): ");
        scanf(" %c", &confirm);
        
        if(confirm == 'n' || confirm == 'N') {
            printf("\n[ERRO] Pagamento nao realizado! Veiculo permanece estacionado.\n");
            return -1;
        }
        
        printf("\n[INFO] Pagamento confirmado! Retirando veiculo...\n");
        
        vetor_carros[andar][linha][vaga].ocupada = 0;
        vetor_carros[andar][linha][vaga].cliente.tipo = '\0';
        strcpy(vetor_carros[andar][linha][vaga].cliente.placa, "");
        vetor_carros[andar][linha][vaga].cliente.horaEntrada = 0;
        vetor_carros[andar][linha][vaga].cliente.minutoEntrada = 0;
        
        printf("[SUCESSO] Veiculo retirado com sucesso!\n");
        return 0;
    }
    
    printf("\n[ERRO] Tipo de veiculo invalido!\n");
    return -1;
}

// ================== MAIN ==================
int main() {
    int escolha;
    char tipo, placa[10];
    Vaga vetor_carros[ANDARES][LINHAS][VAGAS];

    inicializarSistema(vetor_carros);
    carregarArquivo(vetor_carros);

    do {
        printf("\n=====================================\n");
        printf("     PARK RIO - EDIFICIO GARAGEM\n");
        printf("=====================================\n");
        printf("1 - Entrada de veiculo\n");
        printf("2 - Saida de veiculo\n");
        printf("3 - Localizar veiculo\n");
        printf("4 - Verificar inadimplencia (liberar vagas)\n");
        printf("0 - Sair e salvar\n");
        printf("-------------------------------------\n");
        printf("Escolha: ");
        scanf("%d", &escolha);

        switch(escolha) {
            case 1:
                printf("\n--- ENTRADA DE VEICULO ---\n");
                printf("Tipo (M = Mensalista | R = Rotativo): ");
                scanf(" %c", &tipo);
                printf("Placa: ");
                scanf("%s", placa);
                EntradaVeiculo(tipo, placa, vetor_carros);
                break;

            case 2:
                printf("\n--- SAIDA DE VEICULO ---\n");
                printf("Tipo (M = Mensalista | R = Rotativo): ");
                scanf(" %c", &tipo);
                printf("Placa: ");
                scanf("%s", placa);
                saidaVeiculo(tipo, placa, vetor_carros);
                break;
                
            case 3: {
                int andar, linha, vaga;
                printf("\n--- LOCALIZACAO DO VEICULO ---\n");
                printf("Informe a placa: ");
                scanf("%s", placa);
                localiza_veiculo(placa, vetor_carros, &andar, &linha, &vaga);
                if(andar != -1) {
                    printf("Veiculo de placa %s esta na vaga: %c%02d%02d\n",
                           placa, 'A' + andar, linha + 1, vaga + 1);
                } else {
                    printf("\nVeiculo com a placa %s nao encontrado.\n", placa);
                }
                break;
            }
            
            case 4:
                verificarInadimplencia(vetor_carros);
                break;
                
            case 0:
                printf("\n[INFO] Salvando dados...\n");
                salvarArquivo(vetor_carros);
                printf("[SUCESSO] Sistema encerrado!\n");
                break;

            default:
                printf("\n[ERRO] Opcao invalida!\n");
        }

    } while(escolha != 0);

    return 0;
}