 // ARQUIVO: Trabalho de programação.c
 // TÍTULO: Armazenamento de dados sobre os jogos
 // ENVIADO POR: Douglas Bomfim de Sousa
 // Todo o código é de minha autoria, exceto quando creditado a terceiros.
 // PARA O CURSO: Engenharia de Computação
 // DATA DE VENCIMENTO: 10 de julho de 2024
 //
 // PROPÓSITO:
 // Este programa tem como objetivo armazenar informações sobre jogos, feito pelo o usuário.
 // Ele irá permitir que o usuário adicione, modifique, remova e pesquise sobre um jogo nessa pequena
 // lista encadeada. E no final permitirá que o usuário veja todos os itens salvos, e também permitirá
 // que o usuário gere um arquivo com as informações de todos os jogos salvos.
 //
 // MÉTODO:
 // A lista total de tarefas que o programa realiza é:
 // 1-Adicione um novo jogo à lista
 // 2-Pesquisar por um jogo na lista através do nome do jogo
 // 3-Pesquisar por um jogo na lista através do nome da publisher
 // 4-Procurar jogos com base em um valor fornecido pelo usuário
 // 5-Pesquisar jogos através do ano de publicações desses jogos
 // 6-Editar informações de algum item da lista
 // 7-Remoção de algum item da lista
 // 8-Gerar arquivo texto com todos os itens da lista
 // 9-Mostrar todos os itens da lista
 //
 // FUNCTIONS:
 //
 // criar_jogo
 //    irá receber as informações fornecidas pelo usuário, e salvará as informações dentro da struct
 //    retornará o novo jogo salvo na struct.
 //
 // Adicionar_jogo
 //    Irá colocar o novo jogo na lista encadeada, na primeira posição
 //
 // procurar_jogo_por_nome
 //    Irá procurar por jogo com o mesmo nome fornecido pelo usuário, e mostrará todas as informações
 //    sobre determinado jogo.
 //
 // procurar_jogo_por_publisher
 //    Irá procurar por jogos com o mesmo nome da publisher fornecido pelo usuário, e mostrará todas as informações
 //    sobre determinado jogo.
 //
 // procurar_por_tamanho
 //    Irá procurar todos os jogos com o tamanho do jogo maior ou igual ao valor fornecido pelo usuário,
 //    e mostrará todas as informações sobre esses jogos.
 //
 // gerar_arquivo
 //    Imprimirá os jogos da lista e salvará as informações em arquivo texto.
 //
 // mostrar_tudo
 //    Irá printar na tela todos os jogos da lista.
 //
 // editar_informacoes
 //    Irá pesquisará pelo jogo através do nome fornecido pelo usuário, e permitirá que o usuário escolha qual informação
 //    ele queira modificar. E salvará o item modificado na lista
 //
 // to_upper_without_enter
 //   Irá remover o \n que foram pegos pelo fgts
 //
 // procurar_por_ano
 //    Irá procurar todos os jogos que foram publicados no mesmo ano fornecido pelo usuário,
 //    e mostrará todas as informações sobre esses jogos.
 //
 // remover
 //    Irá remover o item com o mesmo nome informado pelo usuário
 //
 // Bibliotecas incluídas:
 //    stdio.h
 //    stdlib.h
 //    string.h
 //
 // DATA FILES:
 //    nenhum

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SIZE 50

typedef char string[SIZE];
typedef struct Jogos
{
    struct Jogos *proximo;
    string nome;
    int data_de_publicacao;
    string publisher;
    int nota_metacritic;
    float tamanho_dos_jogos;
    float preco_no_lancamento;
}Jogos;

Jogos* criar_jogo();
void Adicionar_jogo(Jogos **lista, Jogos *jogo);
void procurar_jogo_por_nome(Jogos *lista, string nome );
void procurar_jogo_por_publisher(Jogos *lista, string nome_publisher);
void procurar_por_tamanho(Jogos *lista, int valor);
void gerar_arquivo(Jogos *lista);
void mostrar_tudo(Jogos *lista);
void editar_informacoes(Jogos *lista, string nome);
void to_upper_without_enter(string nome);
void procurar_por_ano(Jogos *lista, int valor);
Jogos* remover(Jogos **lista, string nome);

int main()
{
    Jogos *removido, *lista=NULL;
    string nome;
    string nome_publisher;
    int m=5, valor;


    while(m!=0){
    printf("\n****************Menu****************\n1-Para adicionar jogos \n2-Pesquisar por nome \n3-Pesquisar por nome da desenvolvedora \n4-Procurar por jogos maiores ou igauis do que o valor informado\n5-Pesquisar por ano de publicacao\n6-Editar informacao\n7-Excluir jogo\n8-Gerar arquivo texto\n9-Mostrar tudo\n0-Para sair\n");
    scanf("%d", &m);

    switch(m)
    {
    case 1:
        Adicionar_jogo( &lista, criar_jogo());
        break;
    case 2:
        printf("informe o nome do jogo:");
        getchar();
        fgets(nome, SIZE, stdin);
        to_upper_without_enter(nome);
        procurar_jogo_por_nome(lista, nome);
        break;
    case 3:
        printf("informe o nome da publisher:");
        getchar();
        fgets(nome_publisher, SIZE, stdin);
        to_upper_without_enter(nome_publisher);
        procurar_jogo_por_publisher(lista, nome_publisher);
        break;
    case 4:
        printf("informe o tamanho:");
        scanf("%d", &valor);
        procurar_por_tamanho(lista, valor);
        break;
    case 5:
        printf("informe o Ano desejado:");
        scanf("%d", &valor);
        procurar_por_ano(lista, valor);
        break;
    case 6:
        printf("informe o nome do jogo:");
        getchar();
        fgets(nome, SIZE, stdin);
        to_upper_without_enter(nome);
        editar_informacoes(lista, nome);
        break;
    case 7:
        printf("informe o nome do jogo:");
        getchar();
        fgets(nome, SIZE, stdin);
        to_upper_without_enter(nome);
        removido = remover(&lista, nome);
        if (removido){
            printf("Jogo a ser removido: %s\n", removido->nome);
            free(removido);
        }

        break;
    case 8:
        gerar_arquivo(lista);
        break;
    case 9:
        mostrar_tudo(lista);
        break;
        default:
        printf("codigo invalido");
        break;
    case 0:
        break;
    }
}
}

 //nome DA FUNÇÃO:criar_jogo
 // CRÉDITO:
 // PROPÓSITO:
 // A função irá receber os dados do jogo sendo nome, ano de publicação
 // nome da publisher, nota no metacritic, tamanho do jogo e o preço de
 // lançamento. Com esses dados gerar a struct do jogo novo. Utilizando
 // a alocação dinâmica de memória
 //
 // PARAMETROS:
 // nome                 tipo    valor/referência      descrição
 // ---------------------------------------------------------------------
 //
 //Valor retornado:
 // ---------------------------------------------------------------------
 // nome                 tipo    valor/referência      descrição
 // jogo_novo            Jogos     valor               Struct que armazena os
 //                                                    dados do novo jogo a ser
 //                                                    adicionado à lista
 //
 // CHAMADA PARA: nenhum
 //
 // CHAMADO DO: main
 //
 // METODO: A seguir está o pseudocódigo que descreve como a função funciona.
 // 1. A função aloca a quantidade de memória que será utilizada para montar a struct
 // 2. Printa na tela perguntando o nome do jogo
 //    2.1 Ocorre a entrada do dado pelo usuário
 //    2.2 O dado é salvo na struct
 // 3. Printa na tela perguntando o ano de lançamento do jogo
 //    3.1 Ocorre a entrada do dado pelo usuário
 //    3.2 O dado é salvo na struct
 // 4. Printa na tela perguntando o nome da publisher do jogo
 //    4.1 Ocorre a entrada do dado pelo usuário
 //    4.2 O dado é salvo na struct
 // 5. Printa na tela perguntando a nota no metacritc
 //    5.1 Ocorre a entrada do dado pelo usuário
 //    5.2 O dado é salvo na struct
 // 6. Printa na tela perguntando o tamanho do jogo
 //    6.1 Ocorre a entrada do dado pelo usuário
 //    6.2 O dado é salvo na struct
 // 7. Printa na tela perguntando o preço de lançamento do jogo
 //    7.1 Ocorre a entrada do dado pelo usuário
 //    7.2 O dado é salvo na struct
 // 8. Retorna pro main

Jogos* criar_jogo()
{
    Jogos *jogo_novo;
    jogo_novo=(Jogos*)malloc(sizeof(Jogos));
      printf("*************************Entrada de dados*************************\n");
        printf("Nome do Jogo:");
        getchar();
        fgets(jogo_novo->nome, SIZE, stdin);
        to_upper_without_enter(jogo_novo->nome);

        printf("Ano de publicacao:");
        scanf("%d", &jogo_novo->data_de_publicacao);


        printf("Nome da publisher:");
        getchar();
        fgets(jogo_novo->publisher, SIZE, stdin);
        to_upper_without_enter(jogo_novo->publisher);

        printf("Nota Metacritic:");
        scanf("%d", &jogo_novo->nota_metacritic);
            if(jogo_novo->nota_metacritic>100 || jogo_novo->nota_metacritic<0)
            {
                while (jogo_novo->nota_metacritic>100 || jogo_novo->nota_metacritic<0)
                {
                    printf("Informe uma nota valida:");
                    scanf("%d", &jogo_novo->nota_metacritic);
                }
            }

        printf("Tamanho do Jogo em gigabytes:");
        scanf("%f", &jogo_novo->tamanho_dos_jogos);
        if(jogo_novo->tamanho_dos_jogos<0)
            {
                while (jogo_novo->tamanho_dos_jogos<0)
                {
                    printf("Informe um tamanho valido:");
                    scanf("%f", &jogo_novo->tamanho_dos_jogos);
                }
            }

        printf("Informe o preco no lancamento em reais:");
        scanf("%f", &jogo_novo->preco_no_lancamento);
        if(jogo_novo->preco_no_lancamento<0)
            {
                while (jogo_novo->preco_no_lancamento<0)
                {
                    printf("Informe um preco valido:");
                    scanf("%f", &jogo_novo->preco_no_lancamento);
                }
            }


        jogo_novo->proximo=NULL;
        return jogo_novo;
}

 //nome DA FUNÇÃO:Adicionar_jogo
 // CRÉDITO:
 // PROPÓSITO:
 // A função irá receber a structc do novo jogo e irá adiciona-la na lista
 //
 // PARAMETROS:
 // nome                 tipo    valor/referência      descrição
 // ---------------------------------------------------------------------
 // lista               Jogos    referência          Lista com todos os
 //                                                  Jogos já adicionados
 // Jogo                Jogos    Valor               Dados que serão adicionados
 //                                                  à lista
 //Valor retornado:
 // ---------------------------------------------------------------------
 //
 // CHAMADA PARA: nenhum
 //
 // CHAMADO DO: main
 //
 // METODO: A seguir está o pseudocódigo que descreve como a função funciona.
 // 1. Se a lista estiver vazia, o jogo será o primeiro da lista
 //   1.1 Se não o primeiro jogo da lista será o próximo e o novo será o primeiro
 // 2. Retorna pro main

void Adicionar_jogo(Jogos **lista, Jogos *jogo)
{
    if(*lista==NULL)
    {
        *lista=jogo;
    }
    else
    {
      jogo->proximo=*lista;
      *lista=jogo;
    }
}

 //nome DA FUNÇÃO:procurar_jogo_por_nome
 // CRÉDITO:
 // PROPÓSITO:
 // A função irá procurar e printar as informações de um jogo com o nome escolido pelo usuário
 //
 // PARAMETROS:
 // nome                 tipo    valor/referência      descrição
 // ---------------------------------------------------------------------
 // lista               Jogos    referência          Lista com todos os
 //                                                  Jogos já adicionados
 // nome                string    valor              Nome escolhido pelo
 //                                                  usuário para fazer a busca
 //Valor retornado:
 // ---------------------------------------------------------------------
 //
 // CHAMADA PARA: nenhum
 //
 // CHAMADO DO: main
 //
 // METODO: A seguir está o pseudocódigo que descreve como a função funciona.
 // 1. Inicia um loop, que irá ocorrer até que o valor da lista seja NULL
 //   1.1 Se o nome da lista for igual ao nome inserido pelo usuário, as informações serão printadas
 //   1.2 Passa para o próximo da lista
 // 2. Retorna pro main
void procurar_jogo_por_nome(Jogos *lista, string nome )
{
    while(lista!=NULL){
    if(strcmp((lista->nome), nome)==0)
    {
        printf("\n=============================================================================\n");
        printf("Nome do Jogo: %s\n", lista->nome);
        printf("Ano de publicacao: %d\n", lista->data_de_publicacao);
        printf("Nome da publisher: %s\n",lista->publisher);
        printf("Nota Metacritic: %d\n", lista->nota_metacritic);
        printf("Tamanho do Jogo em gigabytes: %.2f\n", lista->tamanho_dos_jogos);
        printf("Preco de lancamento: R$%.2f", lista->preco_no_lancamento);
        printf("\n=============================================================================\n");
    }
    lista=lista->proximo;
    }
}

 //nome DA FUNÇÃO:procurar_jogo_por_publisher
 // CRÉDITO:
 // PROPÓSITO:
 // A função irá procurar e printar as informações dos jogos com o nome da publisher escolida pelo usuário
 //
 // PARAMETROS:
 // nome                 tipo    valor/referência      descrição
 // ---------------------------------------------------------------------
 // lista               Jogos    referência          Lista com todos os
 //                                                  Jogos já adicionados
 // nome_publisher      string    valor              Nome da publisher escolhida
 //                                                  pelo usuário para fazer a busca
 //Valor retornado:
 // ---------------------------------------------------------------------
 //
 // CHAMADA PARA: nenhum
 //
 // CHAMADO DO: main
 //
 // METODO: A seguir está o pseudocódigo que descreve como a função funciona.
 // 1. Inicia um loop, que irá ocorrer até que o valor da lista seja NULL
 //   1.1 Se o nome da publisher da lista for igual ao nome da pblisher inserido pelo usuário, as informações serão printadas
 //   1.2 Passa para o próximo da lista
 // 2. Retorna pro main
void procurar_jogo_por_publisher(Jogos *lista, string nome_publisher)
{
    while(lista!=NULL){
    if(strcmp((lista->publisher), nome_publisher)==0)
    {
        printf("\n=============================================================================\n");
        printf("Nome do Jogo: %s\n", lista->nome);
        printf("Ano de publicacao: %d\n", lista->data_de_publicacao);
        printf("Nome da publisher: %s\n",lista->publisher);
        printf("Nota Metacritic: %d\n", lista->nota_metacritic);
        printf("Tamanho do Jogo em gigabytes: %.2f\n", lista->tamanho_dos_jogos);
        printf("Preco de lancamento: R$%.2f", lista->preco_no_lancamento);
        printf("\n=============================================================================\n");
    }
    lista=lista->proximo;
    }
}

 //nome DA FUNÇÃO: procurar_por_tamanho
 // CRÉDITO:
 // PROPÓSITO:
 // A função irá procurar e printar as informações dos jogos com tamanho igual ou maior que o valor inserido pelo usuário
 //
 // PARAMETROS:
 // nome                 tipo    valor/referência      descrição
 // ---------------------------------------------------------------------
 // lista               Jogos    referência          Lista com todos os
 //                                                  Jogos já adicionados
 // valor               int       valor              Tamanho escolhido pelo
 //                                                  usuário
 //Valor retornado:
 // ---------------------------------------------------------------------
 //
 // CHAMADA PARA: nenhum
 //
 // CHAMADO DO: main
 //
 // METODO: A seguir está o pseudocódigo que descreve como a função funciona.
 // 1. Inicia um loop, que irá ocorrer até que o valor da lista seja NULL
 //    1.1 Se o tamanho do jogo for maior ou igual ao valor inserido pelo usuário, printa na tela as inforções do jogo
 //    1.2 Passa para o próximo da lista
 // 2. Retorna pro main
void procurar_por_tamanho(Jogos *lista, int valor)
{
    while(lista!=NULL)
    {
        if(lista->tamanho_dos_jogos>=valor)
    {
        printf("\n=============================================================================\n");
        printf("Nome do Jogo: %s\n", lista->nome);
        printf("Ano de publicacao: %d\n", lista->data_de_publicacao);
        printf("Nome da publisher: %s\n",lista->publisher);
        printf("Nota Metacritic: %d\n", lista->nota_metacritic);
        printf("Tamanho do Jogo em gigabytes: %.2f\n", lista->tamanho_dos_jogos);
        printf("Preco de lancamento: R$%.2f", lista->preco_no_lancamento);
        printf("\n=============================================================================\n");
    }
    lista=lista->proximo;
    }
}

 //nome DA FUNÇÃO: mostrar_tudo
 // CRÉDITO:
 // PROPÓSITO:
 // Mostrar todos os jogos da lista
 //
 // PARAMETROS:
 // nome                 tipo    valor/referência      descrição
 // ---------------------------------------------------------------------
 // lista               Jogos    referência          Lista com todos os
 //                                                  Jogos já adicionados
 //Valor retornado:
 // ---------------------------------------------------------------------
 //
 // CHAMADA PARA: nenhum
 //
 // CHAMADO DO: main
 //
 // METODO: A seguir está o pseudocódigo que descreve como a função funciona.
 // 1. Inicia um loop, que irá ocorrer até que o valor da lista seja NULL
 //    1.1 Printa na tela as inforções do jogo
 //    1.2 Passa para o próximo da lista
 // 2. Retorna pro main
void mostrar_tudo(Jogos *lista)
{
   while(lista!=NULL)
    {
        printf("\n=============================================================================\n");
        printf("Nome do Jogo: %s\n", lista->nome);
        printf("Ano de publicacao: %d\n", lista->data_de_publicacao);
        printf("Nome da publisher: %s\n",lista->publisher);
        printf("Nota Metacritic: %d\n", lista->nota_metacritic);
        printf("Tamanho do Jogo em gigabytes: %.2f\n", lista->tamanho_dos_jogos);
        printf("Preco de lancamento: R$%.2f", lista->preco_no_lancamento);
        printf("\n=============================================================================\n");

    lista=lista->proximo;
    }
}

 //nome DA FUNÇÃO: editar_informacoes
 // CRÉDITO:
 // PROPÓSITO:
 // Permitir o usuário alterar uma informação de algum jogo escolhido
 //
 // PARAMETROS:
 // nome                 tipo    valor/referência      descrição
 // ---------------------------------------------------------------------
 // lista               Jogos    referência          Lista com todos os
 //                                                  Jogos já adicionados
 // nome                string    valor              Nome escolhido pelo
 //                                                  usuário para fazer a busca
 //Valor retornado:
 // ---------------------------------------------------------------------
 //
 // CHAMADA PARA: to_upper_without_enter
 //
 // CHAMADO DO: main
 //
 // METODO: A seguir está o pseudocódigo que descreve como a função funciona.
 // 1. Inicia um loop, que irá ocorrer até que o valor da lista seja NULL
 //    1.1 Se o nome jogo for igual ao nome da lista, perguntar qual informação o usuário deseja alterar
 //        1.1.1 Vai na informação selecionada para ser alterada e pergunta qual será o novo valor ou nome
 //              1.1.1.1 Se for nome cha a função to_upper_without_enter
 //        1.1.2 Inclementa essa mudança ao jogo
 //        1.1.3 Para o loop
 //    1.2 Senão vai para o próximo da lista
 // 2. Retorna pro main
void editar_informacoes(Jogos *lista, string nome)
{
    int x;
    while(lista!=NULL)
    {
        if(strcmp((lista->nome), nome)==0)
        {
        printf("\n1-Modificar nome\n2-Modificar ano de publicacao\n3-Modificar nome da publisher\n4-Modificar metacritic\n5-Modificar tamanho do jogo\n6-Modificar valor de lancamento");
        scanf("%d", &x);

        switch(x)
        {
        case 1:
            printf("Novo nome do Jogo:");
            getchar();
            fgets(lista->nome, SIZE, stdin);
            to_upper_without_enter(lista->nome);
            printf("\nNome modificado........\n");
            break;
        case 2:
            printf("Novo ano de publicacao:");
            scanf("%d", &lista->data_de_publicacao);
            printf("\nAno modificado........\n");
            break;
        case 3:
            printf("Novo nome da publisher:");
            getchar();
            fgets(lista->publisher, SIZE, stdin);
            to_upper_without_enter(lista->publisher);
            printf("\nNome da publisher modificado........\n");
            break;
        case 4:
            printf("Nota Metacritic:");
            scanf("%d", &lista->nota_metacritic);
            if(lista->nota_metacritic>100 || lista->nota_metacritic<0)
            {
                while (lista->nota_metacritic>100 || lista->nota_metacritic<0)
                {
                    printf("Informe uma nota valida:");
                    scanf("%d", &lista->nota_metacritic);
                }
            }
            printf("\nNota modificada........\n");
            break;
        case 5:
            printf("Novo tamanho do Jogo em gigabytes:");
            scanf("%f", &lista->tamanho_dos_jogos);
            if(lista->tamanho_dos_jogos<0)
            {
                while (lista->tamanho_dos_jogos<0)
                {
                    printf("Informe um tamanho valido:");
                    scanf("%f", &lista->tamanho_dos_jogos);
                }
            }
            printf("\nTamanho modificado........\n");
            break;
        case 6:
            printf("Novo preco de lancamento:");
            scanf("%f", &lista->preco_no_lancamento);
             while (lista->preco_no_lancamento<0)
                {
                    printf("Informe um preco valido:");
                    scanf("%f", &lista->preco_no_lancamento);
                }
            printf("\nPreco de lancamento modificado.......\n");
            break;
        default:
            printf("\ncodigo invalido......\n");
            break;
    }
        break;
        }
    else
    {
        lista=lista->proximo;
    }
    }

}

 //nome DA FUNÇÃO: gerar_arquivo
 // CRÉDITO:
 // PROPÓSITO:
 // Gerar um arquivo texto com todos os jogos da lista
 //
 // PARAMETROS:
 // nome                 tipo    valor/referência      descrição
 // ---------------------------------------------------------------------
 // lista               Jogos    referência          Lista com todos os
 //                                                  Jogos já adicionados
 //Valor retornado:
 // ---------------------------------------------------------------------
 //
 // CHAMA PARA: nenhum
 //
 // CHAMADO DO: main
 //
 // METODO: A seguir está o pseudocódigo que descreve como a função funciona.
 // 1. Verifica se a lista é igual a null
 //    1.1 Se for verdade, printar menssagem de erro
 //    1.2 Senão, abra um arquivo texto chamado "Jogos"
 //        1.2.1 Inicia um loop até o valor do lista seja igual a NULL
 //              1.2.1.1 Salva os dados no arquivo texto
 //              1.2.1.2 Vai para o próximo item da lista
 // 2. Retorna pro main
void gerar_arquivo(Jogos *lista)
{

     if(lista==NULL)
    {
        printf("\n******** ERROR NENHUM DADO FOI COLOCADO *********\n");
    }
    else
    {

    FILE *fileptr;

    fileptr =fopen("Jogos.txt", "w");

    while(lista!=NULL)
    {
        fprintf(fileptr, "\n=============================================================================\n");
        fprintf(fileptr, "Nome do Jogo: %s\n", lista->nome);
        fprintf(fileptr, "Ano de publicacao: %d\n", lista->data_de_publicacao);
        fprintf(fileptr, "Nome da publisher: %s\n",lista->publisher);
        fprintf(fileptr, "Nota Metacritic: %d\n", lista->nota_metacritic);
        fprintf(fileptr, "Tamanho do Jogo em gigabytes: %.2f\n", lista->tamanho_dos_jogos);
        fprintf(fileptr,"Preco de lancamento: R$%.2f", lista->preco_no_lancamento);
        fprintf(fileptr, "\n=============================================================================\n");

    lista=lista->proximo;
    }
    fclose(fileptr);
    printf("\narquivo salvo com suceso........\n");
    }
}

 //nome DA FUNÇÃO: to_upper_without_enter
 // CRÉDITO:
 // PROPÓSITO:
 // Remover o  \n de uma string
 //
 // PARAMETROS:
 // nome                 tipo    valor/referência      descrição
 // ---------------------------------------------------------------------
 // nome               string        valor           Conjunto de caracteres
 //                                                  lidas do teclado
 //
 //Valor retornado:
 // ---------------------------------------------------------------------
 //
 // CHAMA PARA: nenhum
 //
 // CHAMADO DO: main, editar_informacoes
 //
 // METODO: A seguir está o pseudocódigo que descreve como a função funciona.
 // 1. Iniciar estrutura de repetição for
 //    1.1 para variavel iniciado em 0, enquanto for menor que o tamanho da string-1
 //    1.1 Vai remover o último elemento(\n)
 // 2. retorna para o main ou para editar_informacoes
void to_upper_without_enter(string nome){
    size_t i, tamanho = strlen(nome);

    nome[tamanho-1] = '\0';

    for(i = 0; i<tamanho-1; i++){
        nome[i] = toupper(nome[i]);
    }
}

 //nome DA FUNÇÃO: procurar_por_ano
 // CRÉDITO:
 // PROPÓSITO:
 // A função irá procurar e printar as informações dos jogos com o mesmo ano informado pelo usuário
 //
 // PARAMETROS:
 // nome                 tipo    valor/referência      descrição
 // ---------------------------------------------------------------------
 // lista               Jogos    referência          Lista com todos os
 //                                                  Jogos já adicionados
 // valor               int       valor              Ano escolhido pelo
 //                                                  usuário
 //Valor retornado:
 // ---------------------------------------------------------------------
 //
 // CHAMADA PARA: nenhum
 //
 // CHAMADO DO: main
 //
 // METODO: A seguir está o pseudocódigo que descreve como a função funciona.
 // 1. Inicia um loop, que irá ocorrer até que o valor da lista seja NULL
 //    1.1 Se o ano do jogo igual ao ano inserido pelo usuário, printa na tela as inforções do jogo
 //    1.2 Passa para o próximo da lista
 // 2. Retorna pro main
void procurar_por_ano(Jogos *lista, int valor)
{
    while(lista!=NULL)
    {
        if(lista->data_de_publicacao==valor)
    {
        printf("\n=============================================================================\n");
        printf("Nome do Jogo: %s\n", lista->nome);
        printf("Ano de publicacao: %d\n", lista->data_de_publicacao);
        printf("Nome da publisher: %s\n",lista->publisher);
        printf("Nota Metacritic: %d\n", lista->nota_metacritic);
        printf("Tamanho do Jogo em gigabytes: %.2f\n", lista->tamanho_dos_jogos);
        printf("Preco de lancamento: R$%.2f", lista->preco_no_lancamento);
        printf("\n=============================================================================\n");
    }
    lista=lista->proximo;
    }
}

 //nome DA FUNÇÃO: remover
 // CRÉDITO:
 // PROPÓSITO:
 // A função irá remover o item selecionado pelo usuário
 //
 // PARAMETROS:
 // nome                 tipo    valor/referência      descrição
 // ---------------------------------------------------------------------
 // lista               Jogos    referência          Lista com todos os
 //                                                  Jogos já adicionados
 // nome                string    valor              Nome escolhido pelo
 //                                                  usuário para fazer a busca
 //Valor retornado:
 // ---------------------------------------------------------------------
 //
 // CHAMADA PARA: nenhum
 //
 // CHAMADO DO: main
 //
 // METODO: A seguir está o pseudocódigo que descreve como a função funciona.
 // 1. Se existir item na lista
 //    1.1 Se o nome do primeiro jogo da lista for igual ao nome inserido pelo usuário
 //        1.1.1 Remover aponta para o primeiro da lista
 //        1.1.2 E o primeiro da será o segundo jogo
 //    1.2 Se não, o auxiliar recebe o valor de lista
 //        1.2.1 Inicia um loop até o valor do próximo seja igual a NULL
 //              1.2.1.1 Se o nome do próximo da lista for igual ao nome inserido pelo usuário
 //                      1.2.1.1.1 Remover aponta para o próximo da lista
 //                      1.2.1.1.2 E o próximo item aponta para o item que vem depois do item apontado pelo remover
 //              1.2.1.2 Se não vai para o próximo da lista
 // 2. Retorna pro main
Jogos* remover(Jogos **lista, string nome)
{
    Jogos *aux, *remover=NULL;

    if (*lista)
    {
        if(strcmp(((*lista)->nome), nome)==0){
            remover = (*lista);
            (*lista) = remover->proximo;
        }
        else{
            aux = *lista;
            while(aux->proximo!=NULL)
            {
                if (strcmp(aux->proximo->nome, nome)==0)
                {
                    remover=aux->proximo;
                    aux->proximo=remover->proximo;
                }
                else{
                    aux=aux->proximo;
                }
            }
        }
    }
    return remover;
}
