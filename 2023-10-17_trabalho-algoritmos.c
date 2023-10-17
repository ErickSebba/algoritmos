#include <stdio.h>
#include <stdlib.h>
#include<time.h>

int estoque[10];
double cliente[10];

void simular(){
    int escolha, quantidade, pagamento, codigo;
    float valor,total=0;

    do {
    printf("\n");
    printf("\n");
    printf("________________\n");
    printf("\n");

    printf("0 |\tArroz 5kg\n");
    printf("1 |\tFeijao 1kg\n");
    printf("2 |\tMacarrao 500g\n");
    printf("3 |\tOleo de Soja 900ml\n");
    printf("4 |\tMolho de Tomate 300ml\n");
    printf("5 |\tSabao em Barra 900g\n");
    printf("6 |\tEnergetico 473ml\n");
    printf("7 |\tLeite condensado \n");
    printf("8 |\tCreme de Leite\n");
    printf("9 |\tLeite Integral\n");
    printf("-1|\tFinalizar a Compra\n");
    printf("________________\n");
    printf("\n");
        printf("\n digite o codigo do produto:");
        scanf("%d", &escolha);
        if (escolha != -1){
        printf("\n digite a quantidade de produtos:");
        scanf("%d", &quantidade);
        if(quantidade> estoque[escolha]){
            printf("\n");
            printf("________________\n");
            printf("\n Nao ha estoque disponivel para esse produto,\n tendo disponivel apenas %d", estoque[escolha]);
            printf("\n__________________\n");
            printf("\n");
        }
        else{
        switch (escolha){
            case 0:
                if (quantidade >= 4){ //arroz 5kg
                valor = 30.32;
                }
                else {
                valor = 32.50;
                }
                estoque[0]- quantidade;
                break;

            case 1:
                if (quantidade >= 4){ //feijao 1kg
                valor = 5.5;
                }
                else {
                valor = 6.0;
                }
                estoque[1]- quantidade;
                break;
            case 2:
                if (quantidade >= 5){ //macarrao 500g
                valor = 3.8;
                }
                else {
                valor = 4.0;
                }
                estoque[2]- quantidade;
                break;
            case 3:
                if (quantidade >= 6){ // Oleo de soja 900ml
                valor = 5.41;
                }
                else {
                valor = 6.0;
                }
                estoque[3]- quantidade;
                break;
            case 4:
                if (quantidade >= 8){ // Molho de tomate 300g
                valor = 1.73;
                }
                else {
                valor = 2.0;
                }
                estoque[4]- quantidade;
                break;
            case 5:
                if (quantidade >= 10){// sabao em barra 900g
                valor = 9.65;
                }
                else {
                valor = 10.5;
                }
                estoque[5]- quantidade;
                break;
            case 6:
                if (quantidade >= 6){ // energetico 473ml
                valor = 7.95;
                }
                else {
                valor = 9.00;
                }
                estoque[6]- quantidade;
                break;
            case 7:
                if (quantidade >=10){ // leite condensado
                valor = 6.02;
                }
                else {
                valor = 7;
                }
                estoque[7]- quantidade;
                break;
            case 8:
                if (quantidade >= 10){ // creme de leite
                valor = 2.77;
                }
                else {
                valor = 3.5;
                }
                estoque[8]- quantidade;
                break;
            case 9:
                if (quantidade >= 12){ // leite integral
                valor = 6.95;
                }
                else {
                valor = 7.60;
                }
                estoque[9]- quantidade;
                break;

            default:
            valor = 0;
        }
        total = valor * quantidade + total;
        }
        }
    } while(escolha != -1);
    printf("\n");
    printf("________________\n");
    printf("formas de pagamento\n");
    printf("1\tPIX\n");
    printf("2\tCartao\n");
    printf("3\tDinheiro\n");
    printf("4\tcreditario\n");
    printf("\n__________________\n");
    scanf("%d", &pagamento);
    printf("\n");

    if (pagamento == 1){
        total = total*0.95;
    }
    else if(pagamento==2){
        total= total;
    }
    else if(pagamento==3){
        total= total * 0.98;
    }
    else if(pagamento==4){
        codigo=clientenum();
        cliente[codigo] = cliente[codigo] + total;
    }
    printf("________________\n");
    printf("\n o total ficou %.2f", total);
    printf("\n__________________\n");
    printf("\n");
    if(escolha==3);{
        pagamento_dinheiro(total);
    }
}
void consultar(){
    int codigo;
    codigo = clientenum();
    printf("O cliente %d tem uma divida de R%.2lf", codigo, cliente[codigo]);
    printf("\n");
}
void consultarestoque(){
    int codigo, quantidade;
        do{
        printf("qual o codigo do produto:");
        scanf("%d", &codigo);
        printf("\n");
        }while(codigo<=0 && codigo>=10);
        printf("O produto %d tem %d unidade(s) em estoque", codigo, estoque[codigo]);
        printf("\n");

}

void preencherestoque(){
    int codigo, quantidade;
    do{
        printf("qual o codigo do produto:");
        scanf("%d", &codigo);
        printf("\n");
        }while(codigo<=0 && codigo>=10);
        printf("qual a quantidade de produtos a serem colocadas no estoque:");
        scanf("%d", &quantidade);
        printf("\n");
    estoque[codigo] += quantidade;
}
void pagardiv(){
    int codigo;
    float pagar;
    codigo = clientenum();
    do{
    printf("Qual o valor a ser pago");
    scanf("%f", &pagar);
    printf("\n");
    }while(pagar>cliente[codigo]);
}
void sorteio(){
    int nums;
    srand(time(NULL));
    for(int i=0; i<=10;i++){
        if(cliente[i]==0){
            nums++;
        }
    }
    if(nums <10){
    do{
    nums = rand()%10;
    }while(cliente[nums]==0);
    printf("O Cliente de codigo %d ganhou o sorteio/n e foi perodaoado R%.2lf de sua divida", nums, cliente[nums]);
    printf("\n");
    cliente[nums]=0;
    }
    else{
        printf("Sem clientes validos para o sorteio\n");
    }
}
int clientenum(){
    int clientecod;
        do{
        printf("qual o codigo do cliente:");
        scanf("%d", &clientecod);
        printf("\n");
        }while(clientecod<=0 && clientecod>=10);
        return clientecod;
}
void pagamento_dinheiro(float total){ //pagamento do troco do cliente
    float dinheiro;
    printf("qual o valor pago pel cliente:");
    scanf("%f", &dinheiro);
    printf("\n");
    printf("TROCO = %f:",dinheiro-total);
    printf("\n");
}
int main()
{
    int codigo;
    estoque[0]=10;
    estoque[1]=10;
    estoque[2]=10;
    estoque[3]=10;
    estoque[4]=10;
    estoque[5]=10;
    estoque[6]=10;
    estoque[7]=10;
    estoque[8]=10;
    estoque[9]=10;
    do{
    printf("\n");
    printf("________________\n");
    printf("\n");
    printf("1 |\tSimular Compra\n");
    printf("2 |\tConsultar Creditario\n");
    printf("3 |\tPreencher Estoque\n");
    printf("4 |\tConsultar Estoque\n");
    printf("5 |\tPagar debito dos creditarios\n");
    printf("6 |\tSorteio\n");
    printf("0 |\tFinalizar o Programa\n");
    printf("________________\n");
    printf("\n");

        printf("o que vocer gostaria de fazer:");
        scanf("%d", &codigo);
        printf("\n");

        switch (codigo)
        {
        case 0:
        printf("Saindo...\n");
        break;

        case 1:
        simular();
        break;

        case 2:
        consultar();
        break;

        case 3:
        preencherestoque();
        break;

        case 4:
        consultarestoque();
        break;

        case 5:
        pagardiv();
        break;

        case 6:
        sorteio();
        break;


        default:
        printf("codigo invalido\n\n");
        break;
        }

    }while(codigo!= 0);

    return 0;
}  