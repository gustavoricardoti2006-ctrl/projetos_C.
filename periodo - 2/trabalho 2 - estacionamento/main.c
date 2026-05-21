
#include <stdio.h>
#include <string.h>

#define ANDARES 10
#define LINHAS 8
#define VAGAS 10

typedef struct Cliente {
    char placa[10];
    char telefone[15];
    char tipo; 
    char dataCadastro[11];
    int horaEntrada;  // formato 0-23
    int minutoEntrada; // formato 0-59
} Cliente;

typedef struct Vaga {
    int ocupada;
    struct Cliente cliente;
} Vaga;

// Protótipos
int buscarPlaca(char placa[], Vaga vetor_carros[ANDARES][LINHAS][VAGAS]);
void localiza_veiculo(char placa[], Vaga vetor_carros[ANDARES][LINHAS][VAGAS], int *andar,int *linha, int *vaga);
int EntradaVeiculo(char tipo, char placa[], Vaga vetor_carros[ANDARES][LINHAS][VAGAS]);
int BuscarVagaMensalista(Vaga vetor_carros[ANDARES][LINHAS][VAGAS], char placa[]);
int BuscarVagaRotativo(Vaga vetor_carros[ANDARES][LINHAS][VAGAS], char placa[]);
void salvarArquivo(Vaga vetor_carros[ANDARES][LINHAS][VAGAS]);
void carregarArquivo(Vaga vetor_carros[ANDARES][LINHAS][VAGAS]);
int saidaVeiculo(char tipo, char placa[], Vaga vetor_carros[ANDARES][LINHAS][VAGAS]);
void inicializarSistema(Vaga vetor_carros[ANDARES][LINHAS][VAGAS]);


// ================== ARQUIVO ==================


void inicializarSistema(Vaga vetor_carros[ANDARES][LINHAS][VAGAS]) {
    for(int i=0;i<ANDARES;i++){
        for(int j=0;j<LINHAS;j++){
            for(int k=0;k<VAGAS;k++){
                vetor_carros[i][j][k].ocupada = 0;
                strcpy(vetor_carros[i][j][k].cliente.placa, "");
                strcpy(vetor_carros[i][j][k].cliente.telefone, "");
                strcpy(vetor_carros[i][j][k].cliente.dataCadastro, "");
                vetor_carros[i][j][k].cliente.tipo = '\0';
                vetor_carros[i][j][k].cliente.horaEntrada = 0;
                vetor_carros[i][j][k].cliente.minutoEntrada = 0;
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

    for(int i=0; i<ANDARES; i++){
        for(int j=0; j<LINHAS; j++){
            for(int k=0; k<VAGAS; k++){
                fprintf(f, "%d %s %c %d %d %s %s\n",
                vetor_carros[i][j][k].ocupada,
                vetor_carros[i][j][k].cliente.placa,
                vetor_carros[i][j][k].cliente.tipo,
                vetor_carros[i][j][k].cliente.horaEntrada,
                vetor_carros[i][j][k].cliente.minutoEntrada,
                vetor_carros[i][j][k].cliente.telefone,
                vetor_carros[i][j][k].cliente.dataCadastro
            );
            }
        }
    }

    fclose(f);
}

void carregarArquivo(Vaga vetor_carros[ANDARES][LINHAS][VAGAS]) {
    FILE *f = fopen("vagas.txt", "r");

    if(f == NULL){
        printf("\n[INFO] Nenhum arquivo encontrado. Sistema iniciando vazio...\n");
        return;
    }

    for(int i=0; i<ANDARES; i++){
        for(int j=0; j<LINHAS; j++){
            for(int k=0; k<VAGAS; k++){
            fscanf(f, "%d %s %c %d %d %s %s",
            &vetor_carros[i][j][k].ocupada,
            vetor_carros[i][j][k].cliente.placa,
            &vetor_carros[i][j][k].cliente.tipo,
            &vetor_carros[i][j][k].cliente.horaEntrada,
            &vetor_carros[i][j][k].cliente.minutoEntrada,
            vetor_carros[i][j][k].cliente.telefone,
            vetor_carros[i][j][k].cliente.dataCadastro
        );
            }
        }
    }

    fclose(f);
}

// ================== BUSCA PLACA DO VEICULO==================
int buscarPlaca(char placa[], Vaga vetor_carros[ANDARES][LINHAS][VAGAS]) {
    
    int i, j, k;
 
    for( i = 0; i < ANDARES; i++) {

        for( j = 0; j < LINHAS; j++) {

            for( k = 0; k < VAGAS; k++) {

                if(vetor_carros[i][j][k].ocupada == 1 &&
                   strcmp(vetor_carros[i][j][k].cliente.placa, placa) == 0) {

                    return 1;
                }
            }
        }
    }

    return 0;
}


// ==================BUSCAR VAGAS ==================
int BuscarVagaMensalista(Vaga vetor_carros[ANDARES][LINHAS][VAGAS], char placa[]){
    for(int i = 0; i < 4; i++) { // 4 primeiros andares
        for(int j = 0; j < LINHAS; j++) {
            for(int k = 0; k < VAGAS; k++) {
                if(vetor_carros[i][j][k].ocupada == 0) {
                    vetor_carros[i][j][k].ocupada = 1;
                    strcpy(vetor_carros[i][j][k].cliente.placa, placa);
                    vetor_carros[i][j][k].cliente.tipo = 'M';

                    printf("\n[INFO] Cadastro de mensalista\n");
                    printf("Telefone: ");
                    scanf("%s", vetor_carros[i][j][k].cliente.telefone);

                    printf("Data (dd/mm/aaaa): ");
                    scanf("%s", vetor_carros[i][j][k].cliente.dataCadastro);

                    printf("\n[SUCESSO] Mensalista cadastrado!\n");
                    printf("Vaga: %c%02d%02d\n", 'A' + i, j + 1, k + 1);

                    return 1;
                }
            }
        }
    }
    return 0;
}

int BuscarVagaRotativo(Vaga vetor_carros[ANDARES][LINHAS][VAGAS], char placa[]){
    int i, j, k;
    
    
    for( i = 4; i < ANDARES; i++) {
        for( j = 0; j < LINHAS; j++) {
            for( k = 0; k < VAGAS; k++) {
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

void localiza_veiculo(char placa[], Vaga vetor_carros[ANDARES][LINHAS][VAGAS],int *andar,int *linha, int *vaga) {
    int i, j, k;
    
    *andar = -1;
    *linha = -1;
    *vaga = -1;
    
    for(i = 0; i < ANDARES; i++) {
        for(j = 0; j < LINHAS; j++) {
            for(k = 0; k < VAGAS; k++) {
               if(vetor_carros[i][j][k].ocupada == 1 && strcmp(vetor_carros[i][j][k].cliente.placa, placa) == 0) {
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
        if(buscarPlaca(placa, vetor_carros) == 0) {
            printf("\n[INFO] Placa nao encontrada.\n");

            if(BuscarVagaMensalista(vetor_carros, placa) == 0){
                printf("\n[ERRO] Estacionamento lotado para mensalistas.\n");
            }
        } else {
            localiza_veiculo(placa, vetor_carros, &andar, &linha, &vaga);
            printf("\n[AVISO] Mensalista ja cadastrado.\n");
            
    
            printf("A localizacao do veiculo  %s do mensalista esta na vaga %c%02d%02d\n", placa, 'A' + andar, linha + 1, vaga + 1);
                
            
        }
    } 
    else if(tipo == 'R' || tipo == 'r') {
        if(buscarPlaca(placa, vetor_carros) == 1) {
            printf("\n[ERRO] Veiculo ja esta estacionado!\n");
            return -1;
        }

        if(BuscarVagaRotativo(vetor_carros, placa) == 0){
            printf("\n[ERRO] Sem vagas para rotativos.\n");
        }
    }

    return 0;
}
// ================== SAIDA ==================
// ================== SAIDA ==================
int saidaVeiculo(char tipo, char placa[], Vaga vetor_carros[ANDARES][LINHAS][VAGAS]) {
    int andar, linha, vaga, i, j, k, tempoEstac = 0;
    char confirm;
    int dia1, mes1, ano1, dia2, mes2, ano2, totalMeses = 0;
    float valorM = 0, valorR = 0;
    int horaEntrada = 0, minEntrada = 0, horaSaida = 0, minSaida = 0;
    int dias, resto, minEntrada2 = 0, minSaida2 = 0;

    if(tipo == 'M' || tipo == 'm') {
        // Verifica se o veiculo esta estacionado
        if(buscarPlaca(placa, vetor_carros) == 0) {
            printf("\n[ERRO] Este veiculo nao esta estacionado.\n");
            return -1;
        }
        
        // Localiza o veiculo
        localiza_veiculo(placa, vetor_carros, &andar, &linha, &vaga);
        i = andar;
        j = linha;
        k = vaga;
        
        printf("\nVeiculo %s cadastrado em %s localizado.", placa, vetor_carros[i][j][k].cliente.dataCadastro);
        
        // Solicita data atual
        printf("\nInforme o dia: ");
        scanf("%d", &dia1);
        printf("Informe o mes: ");
        scanf("%d", &mes1);
        printf("Informe o ano: ");
        scanf("%d", &ano1);

        // Converte data de cadastro
        sscanf(vetor_carros[i][j][k].cliente.dataCadastro, "%d/%d/%d", &dia2, &mes2, &ano2);

        // Calcula meses de atraso
        totalMeses = ((ano1 - ano2) * 12) + (mes1 - mes2);
        
        // Se o dia do vencimento ja passou no mes atual, considera mais um mes
        if(dia1 > dia2 && totalMeses == 0) {
            totalMeses = 1;
        }
        
        // Calcula valor devido
        if(totalMeses >= 1) {
            valorM = 500.0 * totalMeses;
            printf("\nMensalidade atrasada %d mes(es)! Valor a pagar: R$ %.2f", totalMeses, valorM);
            printf("\nO valor foi totalmente pago? (y/n): ");
            scanf(" %c", &confirm);
            
            if(confirm == 'n' || confirm == 'N') {
                printf("\n[ERRO] Pagamento nao realizado! O veiculo NAO pode ser retirado.\n");
                return -1;  // Veiculo permanece estacionado
            } else {
                printf("\n[INFO] Pagamento confirmado!\n");
            }
        }
        
        // Remove o veiculo
        printf("\n[INFO] Retirando veiculo...\n");
        vetor_carros[i][j][k].ocupada = 0;
        vetor_carros[i][j][k].cliente.tipo = '\0';
        strcpy(vetor_carros[i][j][k].cliente.placa, "");
        strcpy(vetor_carros[i][j][k].cliente.telefone, "");
        strcpy(vetor_carros[i][j][k].cliente.dataCadastro, "");
        
        printf("[SUCESSO] Veiculo retirado com sucesso!\n");
        return 0;
    }
    else if(tipo == 'R' || tipo == 'r') {
        // Verifica se o veiculo esta estacionado
        if(buscarPlaca(placa, vetor_carros) == 0) {
            printf("\n[ERRO] Este veiculo nao esta estacionado.\n");
            return -1;
        }
        
        // Localiza o veiculo
        localiza_veiculo(placa, vetor_carros, &andar, &linha, &vaga);
        i = andar;
        j = linha;
        k = vaga;
        
        printf("\nVeiculo %s cadastrado as %d horas.", placa, vetor_carros[i][j][k].cliente.horaEntrada);
        
        // Solicita hora de saida
        printf("\nInforme a hora de saida (formato 24h, sem os minutos): ");
        scanf("%d", &horaSaida);
        printf("Informe o minuto de saida: ");
        scanf("%d", &minSaida);
        
        // Calcula tempo estacionado
    horaEntrada = vetor_carros[i][j][k].cliente.horaEntrada;
    minEntrada = vetor_carros[i][j][k].cliente.minutoEntrada;
        
        minEntrada2 = (horaEntrada * 60) + minEntrada;
        minSaida2 = (horaSaida * 60) + minSaida;
        tempoEstac = minSaida2 - minEntrada2;
        
        // Garante que nao fique negativo (caso ultrapasse meia-noite)
        if(tempoEstac < 0) {
            tempoEstac += 1440;
        }
        
        // Calcula valor conforme tabela
        if(tempoEstac <= 30) {
            valorR = 6.00;
        }
        else if(tempoEstac <= 60) {
            valorR = 10.00;
        }
        else if(tempoEstac <= 120) {
            valorR = 15.00;
        }
        else if(tempoEstac <= 240) {
            valorR = 25.00;
        }
        else if(tempoEstac <= 360) {
            valorR = 35.00;
        }
        else if(tempoEstac <= 480) {
            valorR = 50.00;
        }
        else if(tempoEstac <= 1440) {
            valorR = 100.00;
        }
        else {
            dias = tempoEstac / 1440;
            resto = tempoEstac % 1440;
            valorR = 100.00 + ((dias - 1) * 50.00);
            if(resto > 0) {
                valorR += 50.00;
            }
        }
        
        printf("\nVeiculo estacionado por %d minutos (%d horas e %d minutos)", 
               tempoEstac, tempoEstac/60, tempoEstac%60);
        printf("\nValor total a pagar: R$ %.2f", valorR);
        
        printf("\nO valor foi totalmente pago? (y/n): ");
        scanf(" %c", &confirm);
        
        if(confirm == 'n' || confirm == 'N') {
            printf("\n[ERRO] Pagamento nao realizado! Veiculo permanece estacionado.\n");
            return -1;
        }
        
        // Remove o veiculo
        printf("\n[INFO] Pagamento realizado com sucesso!");
        printf("\n[INFO] Retirando veiculo...\n");
        
        vetor_carros[i][j][k].ocupada = 0;
        vetor_carros[i][j][k].cliente.tipo = '\0';
        strcpy(vetor_carros[i][j][k].cliente.placa, "");
        vetor_carros[i][j][k].cliente.horaEntrada = 0;
        
        printf("[SUCESSO] Veiculo retirado com sucesso!\n");
        return 0;
    }
    
    printf("\n[ERRO] Tipo de veiculo invalido!\n");
    return -1;
}
// ================== MAIN ==================
int main() {
    int escolha, andar, linha, vaga;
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
        printf("3 - localizar veiculo\n");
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
                
            case 3:
                printf("\n ---- LOCALIZACAO DO VEICULO ----");
                printf("Informe a placa: ");
                scanf("%s", placa);
            
                localiza_veiculo(placa, vetor_carros, &andar, &linha, &vaga);
            
                if (andar != -1) { 
                    printf("A localizacao do veiculo de placa %s e: %c%02d%02d\n",
                           placa, 'A' + andar, linha + 1, vaga + 1);
                } else {
                    printf("\nVeiculo com a placa %s nao encontrado.\n", placa);
                }
            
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