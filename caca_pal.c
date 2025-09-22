#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//Nesse primeiro momento dediquei algumas variáveis no escopo global, para usar as mesmas com mais facilidade por todo o código...
char letras[10][10];   //variavel que dediquei para o meu caça palavras de teste...
char abc[5][5];     //variavel que dediquei para o meu caça palavras que será criado pelo usuário...
char pal1[10], pal2[10];    //variaveis de palavra 1(caça palavras teste) e palavra 2(caça palavras criado), onde vou registrar a palavra que quero pesquisar...
char subs[10];      //uma variavel com o intuito de ser minha auxiliar, ela recebera a string verificada na lógica e depois sera comparada com a palavra...
int vet_posL[10], vet_posC[10];   //vetores inteiros, que armazenaram a posição de linha e coluna da minha string encontrada...                               
int strPal1, strPal2;   //minhas variaveis tem a função de guardar o tamanho dda string ao usar o comando <strlen>...

//Inicio com um menu que começa meu programa, com as opções (caça palavras de teste e o de criar pelo teclado)...
void menuzinho()
{
    printf("==================MENUZINHO==================\n");
    printf("    [1] Caca-Palavra padrao                  \n");
    printf("    [2] Caca-Palavra a partir do teclado     \n");
    printf("    [0] Sair do jogo                         \n");
    printf("_____________________________________________\n");
}

void esc_opcoes()
{
    int opc;
    menuzinho();    //Aqui chamo meu void de menuzinho (interfacezinha)...

    printf("> Insira uma opcao do menuzinho: ");
    scanf("%d", &opc);
    system("cls");

    switch(opc)
    {
        case 0:
            system("cls");
            printf("\nAte a proxima!\n\n");
            system("pause");
            break;
        case 1:
            cacapal_teste();
            break;
        
        case 2:
            cacapal_tec();
            break;

        default:
            printf("\nOpcao invalida. Tente novamente!\n\n");
            system("pause");
            system("cls");
            esc_opcoes();
            break;
    }
}

//Nesse meu procedimento, escolhida a opção de caça palavras padrão, esse void eh acionado para imprimir o meu modelo de caça palavras pronto...
void cacapal_teste()
{
    int tam = 10;
    system("cls");
    
    printf("     >> CACA-PALAVRAS <<\n");
    printf("\n");
    for(int i = 0; i < tam; i++)    //um caça palavras com linhas que se inciam em 0 e vai ate a variavel (tam) que recebe 10, ou seja, de 0 a 9...
    {
        for(int j = 0; j < tam; j++)    //um caça palavras com colunas que se inciam em 0 e vai ate a variavel (tam) que recebe 10, ou seja, de 0 a 9...
        {
            printf("%2c ", letras[i][j]);
        }
        printf("\n");
    }

    palavra1();
}

//Escolhido o caça palavras padrão, ele é imprimesso na tela e em seguida chama esse procedimento que pede ao usuário uma palavra...
void palavra1()
{
    int esco;
    
    printf("\n---------------------------------\n");
    printf("  [1]  Pesquisar uma palavra     \n");
    printf("  [2]  Sair                      \n");
    printf("---------------------------------\n");
    printf(">> Escolha uma opcao: ");
    scanf("%d", &esco);
    
    switch (esco)
    {
        case 1:   
            printf("\n>> Insira uma palavra a ser procurada: ");
            scanf("%s", &pal1[0]);      //A palavra que o usuario insere no programa começa na sua posição do vetor de caracter...

                strPal1 = strlen(pal1);     //Aqui que a variável inteira atua, recebendo o tamanho da string inserida pelo usuário...
        
            printf("\nString inserida \"%s\" = %d caracteres...", pal1, strPal1);
            printf("\n");
            
            posicao();  //Este procedimento tem a função de perguntar ao usuario em qual dureção ele quer procurar a palavra desejada...
            break;
        
        case 2:
            system("cls");
            printf("Ate a proxima!\n");
            system("pause");
            break;

        default:
            system("cls");
            printf("Ops... Opcao invalida!\n\n");
            system("pause");
            cacapal_teste();
            break;
    }
}

void cacapal_tec()
{
    int tam = 5;
    
    for(int i = 0; i < tam; ++i)
    {
        for(int j = 0; j < tam; ++j)
        {
            printf(">> Insira letras ate completar o caca-palavras: ");
            scanf("%s", &abc[i][j]);     
            system("cls");
        }
  
    }
    
    printf(" >> CACA-PALAVRAS <<\n");
    for(int i = 0; i < tam; ++i)
    {
        for(int j = 0; j < tam; ++j)
        {   
            printf(" %2c ", abc[i][j]);
        }
        printf("\n");
    }

    palavra2();
}

void palavra2()
{
    int esco2;

    printf("\n---------------------------------\n");
    printf("  [1]  Pesquisar uma palavra     \n");
    printf("  [2]  Sair                      \n");
    printf("---------------------------------\n");
    printf(">> Escolha uma opcao: ");
    scanf("%d", &esco2);

    switch (esco2)
    {
        case 1:
            printf("\n>> Insira uma palavra a ser procurada: ");
            scanf("%s", &pal2[0]);

            strPal2 = strlen(pal2);
        
            printf("\nString inserida \"%s\" = %d caracteres...", pal2, strPal2);
            printf("\n");

            posicao();
            break;
        
        case 2:
            system("cls");
            printf("Ate a proxima!\n");
            system("pause");
            break;

        default:
            printf("Ops... Opcao invalida!");
            system("cls");
            system("pause");
            palavra2();
            break;
    }
}

void posicao()
{
    int select;

    printf("\n--------------------");
    printf("\n  [1] Esq ==> Dir"   );
    printf("\n  [2] Esq <== Dir"   );
    printf("\n  [3] Cim ==> Baix"  );
    printf("\n  [4] Cim <== Baix"  );
    printf("\n  [5] Todas Posicoes");
    printf("\n  [0] Sair"          );
    printf("\n--------------------");

    printf("\n>> Como deseja procurar sua palavra: ");
    scanf("%d", &select);

    switch (select)
    {
        case 0: 
            system("cls");
            printf("\nVolte sempre.");
            break;
        
        case 1:
            if(strPal1 != 0)
            {
                search1(letras, pal1, strPal1);
            }
            else if(strPal2 != 0)
            {
                searchA(abc, pal2, strPal2);
            }
            break;
        
        case 2:
            if(strPal1 != 0)
            {
                search2(letras, pal1, strPal1);
            }
            else if(strPal2 != 0)
            {
                searchB(abc, pal2, strPal2);
            }
            break;
        
        case 3:
            if(strPal1 != 0)
            {
                search3(letras, pal1, strPal1);
            }
            else if(strPal2 != 0)
            {
                searchC(abc, pal2, strPal2);
            }
            break;
        
        case 4:
            if(strPal1 != 0)
            {
                search4(letras, pal1, strPal1);
            }
            else if(strPal2 != 0)
            {
                searchD(abc, pal2, strPal2);
            }
            break;

        case 5:
            if(strPal1 != 0)
            {
                search1(letras, pal1, strPal1);
                search2(letras, pal1, strPal1);
                search3(letras, pal1, strPal1);
                search4(letras, pal1, strPal1);
            }
            else if(strPal2 != 0)
            {
                searchA(abc, pal2, strPal2);
                searchB(abc, pal2, strPal2);
                searchC(abc, pal2, strPal2);
                searchD(abc, pal2, strPal2);
            }
            break;

        default:
            printf("\nOpcao invalida. Tente novamente!");
            system("cls");
            system("pause");
            posicao();
    }   
}

//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=--=-=-=-=-=-=-=-
void search1(char cacap[10][10], char pal[10], int strPal) //chamo minhas variaveis que irão atuar como parâmetro aqui e que já estão dedicadas globalmente...
{
    //variaveis x e y, tem a função de ser um inquilino nos vetores, com o marco inicial igual a 0 e então vai se incrementando...
    int tam = 10, x = 0, y = 0, posL, posC; 
                                                
    //fazer a busca da esq para a dir

    for(int i = 0; i < tam; i++)
    {
        for(int j = 0; j < tam; j++)
        {
            if(pal[0] == cacap[i][j])  /*Percorrendo todo o laço, a condição if estabelece que se a string com o primeiro caracter der 'meet' com um caracter encontrado...*/
            {
                posL = i;   //Então posL = posição da linha em que encontrou esse caracter...
                posC = j;   //Então posC = posição da Coluna em que encontrou esse caracter...
                
                for(int k = j; k < (j + strPal); k++) /*com a primeira caracter encontrada em i, meu k incia na posição de j e vai até essa pos. do j + o tamanho da minha palavra...*/     
                {
                    /*Ao terminar de percorrer da string inicial ate o tam da palavra, registro esse resultado na minha string 
                    criada para ser minha "auxiliar" que se incia com x, ou seja com 0, mas que se incrementa ate receber toda a palavra...*/
                    subs[x] = cacap[i][k]; 
                    x++;   
                }
                x = 0;   /*Limpo o x, para que se ao receber outra palavra, não acumule simplesmente...*/   

                if(strcmp(pal, subs) == 0)  //Comando de comparação de strings, eu comparo então minha palavra com a string auxiliar...
                {
                    //Se forem comparadas com sucesso...

                    vet_posL[y] = posL;     //meu vetor de posição de linha entra em ação recebendo então minha posiçao da linha, só que tambem inciando em 0 e se incrementando...
                    vet_posC[y] = posC;    //meu vetor de posição de coluna entra também recebendo a posiçao da coluna, e tambem inciando em 0 e se incrementando...
                    y++;  
                }
            }
        }
    }

        printf("\n          [Esq ==> Dir]              ");
    /*se comparadas a palavra e a string aux e nao forem iguais, y então nao recebe nada e a palavra nao eh encontrada...*/
    if(y == 0)
    {
        printf("\nNao encontramos a sua palavra...\n\n");
    }
    
    /*Nesse meu for eu trabalho com o intuito de imrpimir meu vetor de posição, depois de conferido e ter recebido algo de fato...*/
    for(int i = 0; i < y; i++)
    {   
        printf("\n--------------------------------------");
        printf("\nAchamos a sua palavra na posicao...\n");
        printf("| Linha:  %d |\n", vet_posL[i] + 1);
        printf("| Coluna: %d |\n", vet_posC[i] + 1);
        printf("---------------------------------------");

    }
    for(int i = 0; i < y; i++)
    {
        vet_posL[i] = 0;
        vet_posC[i] = 0;
    }
    printf("\n- Total de palavras enontradas da esq para dir: %d strings\n\n", y);
    y = 0;      /*Limpo os meus vetores e o y, para se por via receber outra palavra, não incremente de onde parou, (ele limpa)...*/
}

//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=--=-=-=-=-=-=-=-
void search2(char cacap[10][10], char pal[10], int strPal2)
{
    int tam = 10, x = 0, y = 0, posL, posC;

    //fazer a busca da dir para a esq

    for(int i = 0; i < tam; i++)
    {
        for(int j = 9; j >= 0; --j)     /*A ideia eh a mesma, só que como quero pesquisar de tras para frente, meu j começa em 9 e vai ate 0 decrementando...*/
        {
            if(cacap[i][j] == pal[0])
            {
                posL = i;       /*Guardadas as posições do caracter, como na logica anterior...*/
                posC = j;

                for(int k = j; k > (j - strPal2); --k)  /*com o caracter achado na lin, agora decremento as colunas ate achar toda a palavra...*/
                {
                    subs[x] = cacap[i][k];  /*e novamente armazeno isso na minha string auxiliar...*/
                    x++;
                }
                x = 0;

                if(strcmp(pal, subs) == 0)
                {
                    vet_posL[y] = posL;
                    vet_posC[y] = posC;
                    y++;
                }
            }
        }
    }
        printf("\n            [Esq <== Dir]         ");
    for(int i = 0; i < y; i++)
    {   
        printf("\n-------------------------------------");
        printf("\nAchamos a sua palavra na posicao...\n");
        printf("| Linha:  %d |\n", vet_posL[i] + 1);
        printf("| Coluna: %d |\n", vet_posC[i] + 1);
        printf("---------------------------------------");

    }
    for(int i = 0; i < y; i++)
    {
        vet_posL[i] = 0;
        vet_posC[i] = 0;
    }
    printf("\n- Total de palavras enontradas da dir para esq: %d strings\n\n", y);
    y = 0;
}

//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=--=-=-=-=-=-=-=-
void search3(char cacap[10][10], char pal[10], int strPal3)
{
    int tam = 10, x = 0, y = 0, posL, posC;

    //fzr a busca de cima para a baixo

    for(int i = 0; i < tam; ++i)
    {
        for(int j = 0; j < tam; ++j)
        {
            if(pal[0] == cacap[j][i])  /*Para que meu laço procure pela palavra de cim para baix, ao invés parar i e ir correndo j, nesse caso eu paro a j = 0 e corro com as lin...*/
            {
                posL = j;   /*achado o primeiro caracter, minha posL = j, porque desta vez o papel dele eh guardar uma primeira posição na coluna...*/
                posC = i;

                for(int k = j; k < (j + strPal3); ++k)    /*Muito bem, agora termino de achar toda a palavra e registro na str aux, só que agora locando k no lugar de i...*/
                {
                    subs[x] = cacap[k][i];
                    x++;
                }
                x = 0;

                if(strcmp(pal, subs) == 0)
                {
                    vet_posL[y] = posL;     /*Só que como recebido la em cima, isso recebe a posição encontrada de coluna e incrementando linha...*/
                    vet_posC[y] = posC;     /*vice-versa com posC = linha...*/
                    y++;
                }
            }
        }
    }

        printf("\n          [Cim ==> Baix]              ");
    if(y == 0)
    {
        printf("\nNao encontramos a sua palavra...\n\n");
    }
    for(int i = 0; i < y; ++i)
    {   
        printf("\n--------------------------------------");
        printf("\nAchamos a sua palavra na posicao...\n");
        printf("| Linha:  %d |\n", vet_posL[i] + 1);
        printf("| Coluna: %d |\n", vet_posC[i] + 1);
        printf("---------------------------------------");

    }
    for(int i = 0; i < y; ++i)
    {
        vet_posL[i] = 0;
        vet_posC[i] = 0;
    }
    printf("\n- Total de palavras enontradas de cima para baixo: %d strings\n\n", y);
    y = 0;
}

//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=--=-=-=-=-=-=-=-
void search4(char cacap[10][10], char pal[10], int strPal4)
{
    int tam = 10, x = 0, y = 0, posL, posC;

    //fzr a busca de baixo para cima

    for(int i = 0; i < tam; ++i)
    {
        for(int j = tam; j >= 0; --j)   /*Como eh feito com linha de trás para frente, de baix para cima eu começo com j = 9 até 0, decrementando...*/
        {
            if(pal[0] == cacap[j][i])   
            {
                posL = j;
                posC = i;

                for(int k = j; k > (j - strPal4); --k)
                {
                    subs[x] = cacap[k][i];
                    x++;
                }
                x = 0;

                if(strcmp(pal, subs) == 0)
                {
                    vet_posL[y] = posL;
                    vet_posC[y] = posC;
                    y++;
                }
            }
        }
    }

        printf("\n          [Cim <== Baix]              ");
    if(y == 0)
    {
        printf("\nNao encontramos a sua palavra...\n\n");
    }
    for(int i = 0; i < y; ++i)
    {   
        printf("\n--------------------------------------");
        printf("\nAchamos a sua palavra na posicao...\n");
        printf("| Linha:  %d |\n", vet_posL[i] + 1);
        printf("| Coluna: %d |\n", vet_posC[i] + 1);
        printf("---------------------------------------");

    }
    for(int i = 0; i < y; ++i)
    {
        vet_posL[i] = 0;
        vet_posC[i] = 0;
    }
    printf("\n- Total de palavras enontradas de baixo para cima: %d strings\n\n", y);
    y = 0;
}

//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=--=-=-=-=-=-=-=-
void searchA(char cacap[5][5], char pal[10], int strPal)
{
    int tam = 5, x = 0, y = 0, posL, posC;

    //fazer a busca da esq para a dir

    for(int i = 0; i < tam; i++)
    {
        for(int j = 0; j < tam; j++)
        {
            if(pal[0] == cacap[i][j])
            {
                posL = i;
                posC = j;

                for(int k = j; k < (j + strPal); k++)
                {
                    subs[x] = cacap[i][k];
                    x++;
                }
                x = 0;

                if(strcmp(pal, subs) == 0)
                {
                    vet_posL[y] = posL;
                    vet_posC[y] = posC;
                    y++;
                }
            }
        }
    }

        printf("\n          [Esq ==> Dir]              ");
    if(y == 0)
    {
        printf("\nNao encontramos a sua palavra...\n\n");
    }
    for(int i = 0; i < y; i++)
    {   
        printf("\n--------------------------------------");
        printf("\nAchamos a sua palavra na posicao...\n");
        printf("| Linha:  %d |\n", vet_posL[i] + 1);
        printf("| Coluna: %d |\n", vet_posC[i] + 1);
        printf("---------------------------------------");

    }
    for(int i = 0; i < y; i++)
    {
        vet_posL[i] = 0;
        vet_posC[i] = 0;
    }
    printf("\n- Total de palavras enontradas da esq para dir: %d strings\n\n", y);
    y = 0;
}

//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=--=-=-=-=-=-=-=-
void searchB(char cacap[5][5], char pal[10], int strPal2)
{
    int tam = 5, x = 0, y = 0, posL, posC;

    //fazer a busca da dir para a esq

    for(int i = 0; i < tam; i++)
    {
        for(int j = 4; j >= 0; j--)
        {
            if(cacap[i][j] == pal[0])
            {
                posL = i;
                posC = j;

                for(int k = j; k > (j - strPal2); k--)
                {
                    subs[x] = cacap[i][k];
                    x++;
                }
                x = 0;

                if(strcmp(pal, subs) == 0)
                {
                    vet_posL[y] = posL;
                    vet_posC[y] = posC;
                    y++;
                }
            }
        }
    }
        printf("\n            [Esq <== Dir]         ");
    for(int i = 0; i < y; i++)
    {   
        printf("\n-------------------------------------");
        printf("\nAchamos a sua palavra na posicao...\n");
        printf("| Linha:  %d |\n", vet_posL[i] + 1);
        printf("| Coluna: %d |\n", vet_posC[i] + 1);
        printf("---------------------------------------");

    }
    for(int i = 0; i < y; i++)
    {
        vet_posL[i] = 0;
        vet_posC[i] = 0;
    }
    printf("\n- Total de palavras enontradas da dir para esq: %d strings\n\n", y);
    y = 0;
}

//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=--=-=-=-=-=-=-=-
void searchC(char cacap[5][5], char pal[10], int strPal3)
{
    int tam = 5, x = 0, y = 0, posL, posC;

    //fzr a busca de cima para a baixo

    for(int i = 0; i < tam; ++i)
    {
        for(int j = 0; j < tam; ++j)
        {
            if(pal[0] == cacap[j][i])
            {
                posL = j;
                posC = i;

                for(int k = j; k < (j + strPal3); ++k)
                {
                    subs[x] = cacap[k][i];
                    x++;
                }
                x = 0;

                if(strcmp(pal, subs) == 0)
                {
                    vet_posL[y] = posL;
                    vet_posC[y] = posC;
                    y++;
                }
            }
        }
    }

        printf("\n          [Cim ==> Baix]              ");
    if(y == 0)
    {
        printf("\nNao encontramos a sua palavra...\n\n");
    }
    for(int i = 0; i < y; ++i)
    {   
        printf("\n--------------------------------------");
        printf("\nAchamos a sua palavra na posicao...\n");
        printf("| Linha:  %d |\n", vet_posL[i] + 1);
        printf("| Coluna: %d |\n", vet_posC[i] + 1);
        printf("---------------------------------------");

    }
    for(int i = 0; i < y; ++i)
    {
        vet_posL[i] = 0;
        vet_posC[i] = 0;
    }
    printf("\n- Total de palavras enontradas de cima para baixo: %d strings\n\n", y);
    y = 0;
}

//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=--=-=-=-=-=-=-=-
void searchD(char cacap[5][5], char pal[10], int strPal4)
{
    int tam = 5, x = 0, y = 0, posL, posC;

    //fzr a busca de baixo para cima

    for(int i = 0; i < tam; ++i)
    {
        for(int j = tam; j >= 0; j--)
        {
            if(cacap[j][i] == pal[0])
            {
                posL = j;
                posC = i;

                for(int k = j; k > (j - strPal4); k--)
                {
                    subs[x] = cacap[k][i];
                    x++;
                }
                x = 0;

                if(strcmp(pal, subs) == 0)
                {
                    vet_posL[y] = posL;
                    vet_posC[y] = posC;
                    y++;
                }
            }
        }
    }

        printf("\n          [Cim <== Baix]              ");
    if(y == 0)
    {
        printf("\nNao encontramos a sua palavra...\n\n");
    }
    for(int i = 0; i < y; ++i)
    {   
        printf("\n--------------------------------------");
        printf("\nAchamos a sua palavra na posicao...\n");
        printf("| Linha:  %d |\n", vet_posL[i] + 1);
        printf("| Coluna: %d |\n", vet_posC[i] + 1);
        printf("---------------------------------------");

    }
    for(int i = 0; i < y; ++i)
    {
        vet_posL[i] = 0;
        vet_posC[i] = 0;
    }
    printf("\n- Total de palavras enontradas de baixo para cima: %d strings\n\n", y);
    y = 0;
}

//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=--=-=-=-=-=-=-=-
int main()
{   
    system("cls");
    
    letras[0][0]='a'; letras[0][1]='b'; letras[0][2]='a'; letras[0][3]='c'; letras[0][4]='a'; letras[0][5]='x'; letras[0][6]='a'; letras[0][7]='b'; letras[0][8]='a'; letras[0][9]='a';
	letras[1][0]='c'; letras[1][1]='b'; letras[1][2]='y'; letras[1][3]='f'; letras[1][4]='a'; letras[1][5]='z'; letras[1][6]='a'; letras[1][7]='a'; letras[1][8]='a'; letras[1][9]='l'; 
	letras[2][0]='i'; letras[2][1]='t'; letras[2][2]='a'; letras[2][3]='e'; letras[2][4]='h'; letras[2][5]='p'; letras[2][6]='e'; letras[2][7]='r'; letras[2][8]='o'; letras[2][9]='a';
	letras[3][0]='p'; letras[3][1]='i'; letras[3][2]='r'; letras[3][3]='a'; letras[3][4]='v'; letras[3][5]='e'; letras[3][6]='r'; letras[3][7]='o'; letras[3][8]='f'; letras[3][9]='f';
	letras[4][0]='o'; letras[4][1]='z'; letras[4][2]='t'; letras[4][3]='a'; letras[4][4]='z'; letras[4][5]='m'; letras[4][6]='a'; letras[4][7]='d'; letras[4][8]='i'; letras[4][9]='f';
	letras[5][0]='i'; letras[5][1]='x'; letras[5][2]='q'; letras[5][3]='m'; letras[5][4]='u'; letras[5][5]='a'; letras[5][6]='l'; letras[5][7]='a'; letras[5][8]='l'; letras[5][9]='i';
	letras[6][0]='t'; letras[6][1]='c'; letras[6][2]='w'; letras[6][3]='n'; letras[6][4]='u'; letras[6][5]='s'; letras[6][6]='u'; letras[6][7]='l'; letras[6][8]='g'; letras[6][9]='n';
	letras[7][0]='t'; letras[7][1]='e'; letras[7][2]='s'; letras[7][3]='t'; letras[7][4]='e'; letras[7][5]='d'; letras[7][6]='e'; letras[7][7]='l'; letras[7][8]='i'; letras[7][9]='n';
	letras[8][0]='h'; letras[8][1]='o'; letras[8][2]='m'; letras[8][3]='a'; letras[8][4]='r'; letras[8][5]='o'; letras[8][6]='b'; letras[8][7]='o'; letras[8][8]='b'; letras[8][9]='a';
	letras[9][0]='k'; letras[9][1]='o'; letras[9][2]='a'; letras[9][3]='z'; letras[9][4]='z'; letras[9][5]='z'; letras[9][6]='a'; letras[9][7]='m'; letras[9][8]='a'; letras[9][9]='l';

    esc_opcoes();
    return(0);
}

//duvidas - como fazr com que apareça palavra: ala - (encontrada a plavra na linha 1 - 3) ou (coluna 1 ate 3) por exemplo...
//duvidas - deixar que o usuario escolha uma opcao de ele mesmo falar a linha e a coluna, e o programa mostra a palavra...