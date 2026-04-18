#include <stdio.h>

void main(){
    char matriz[3][3];
    int opcao, l, c;
    char jogador1[30], jogador2[30], simbolo;
    _Bool fimJogo;
    do{
        printf("Jogo de Tabuleiro\n       REGRAS:\n");
        printf("Jogador 1 representa 'O', e sempre irá iniciar o jogo\n");
        printf("Para digitar a posição desejada lembre-se sempre de por um espaço entre os números\n");
        printf("\nPressione ENTER para jogar...\n");
        getchar();
        int jogadas=0, empate=0, vitoriasJog1=0, vitoriasJog2=0;
        printf("Digite o nome do jogador 1, 'O':\n");
            scanf(" %s", jogador1);
            printf("Digite o nome do jogador 2, 'X':\n");
            scanf(" %s", jogador2);
        while(1){
            printf("Partida Iniciada:\n");
            jogadas=0;
            fimJogo=0;
            do{
                printf("\n");
                //imprime tabuleiro na tela--------------------------------------------------
                for(int i=0; i<3; i++){
                    for(int j=0; j<3; j++){
                        if(matriz[i][j]=='X'|| matriz[i][j]=='O'){
                            printf(" %c ", matriz[i][j]);
                        }else printf("   ");
                        if(j<2){
                                printf("|");
                        }
                    }
                    printf("\n");
                    if(i<2){
                        printf("------------\n");
                    }
                }
                

                //verifica qual jogador está na vez---------------------------------------
                if(jogadas % 2 ==0){
                    printf("\n%s, sua vez:\n", jogador1);
                    simbolo='O';
                }else{
                    printf("\n%s, sua vez:\n", jogador2);
                    simbolo='X';
                }

                //recebe jogada------------------------------------------------------------
                scanf("%d", &l);
                scanf("%d", &c);
                if(matriz[l-1][c-1]!='X' && matriz[l-1][c-1]!='O'){
                    if(l>=1 && l<=3 && c>=1 && c<=3){
                        matriz[l-1][c-1]=simbolo;
                        jogadas++;
                    }else printf("\nPosição inválida\n");
                }else printf("\nPosição já jogada\n");


                //verifica se há vencedor por linhas e colunas-----------------------------
                for(int i =0; i<3; i++){
                    //verifica colunas iguais
                    if(matriz[0][i]==matriz[1][i] && matriz[0][i]==matriz[2][i]){
                        if(matriz[0][i]=='X' || matriz[0][i]=='O'){ //verifica se a linha verificada tem jogo
                            fimJogo=1;
                            break;
                        }
                    }
                    //verifica linhas iguais
                    if(matriz[i][0]==matriz[i][1] && matriz[i][0]==matriz[i][2]){
                        if(matriz[i][0]=='X' || matriz[i][0]=='O'){ //verifica se a coluna comparada tem jogo
                            fimJogo=1;
                            break;
                        }
                    }
                }

                //Verifica se há vencedore nas diagonais----------------------------------
                //Diagonal Principal
                if(matriz[0][0]==matriz[1][1]&& matriz[0][0]==matriz[2][2]){
                    if(matriz[1][1]=='X' || matriz[1][1]=='O'){
                        fimJogo=1;
                        break;
                    }
                }
                //Diagonal Secundária
                if(matriz[1][1]==matriz[0][2] && matriz[1][1]==matriz[2][0]){
                    if(matriz[1][1]=='X' || matriz[1][1]=='O'){
                        fimJogo=1;
                        break;
                    }
                }

                //verifica se há empate
                if(jogadas==9){
                    fimJogo=1;
                    printf("EMPATE\n");
                    empate++;
                }

            }while(fimJogo!=1);

            //---------------IMPRIME ULTIMO RESULTADO E ZERA A MATRIZ------------------------
            for(int i=0; i<3; i++){
                    for(int j=0; j<3; j++){
                        if(matriz[i][j]=='X'|| matriz[i][j]=='O'){
                            printf(" %c ", matriz[i][j]);
                            matriz[i][j]=' ';
                        }else printf("   ");
                        if(j<2){
                                printf("|");
                        }
                    }
                    printf("\n");
                    if(i<2){
                        printf("------------\n");
                    }
                }

            //-------------------INDICA GANHADOR----------------------------------
            if(jogadas<9){
                if(jogadas%2!=0){
                    printf("Parabéns %s, você humilhou %s\n", jogador1, jogador2);
                    vitoriasJog1++;
                }else{
                    printf("Parabéns %s, você humilhou %s\n", jogador2, jogador1);
                    vitoriasJog2++;
                }
            }

            //---------------------IMPRIME PLACAR--------------------------------------------
            printf("\nPlacar:\n");
            printf("Vitórias de %s= %d\n", jogador1, vitoriasJog1);
            printf("Vitórias de %s= %d\n", jogador2, vitoriasJog2);
            printf("EMPATES= %d\n", empate);


            printf("\n1-JOGAR NOVAMENTE\n");
            printf("2-NOVO JOGO\n");
            printf("0-SAIR\n");
            scanf(" %d", &opcao);
            if(opcao==2 || opcao==0){
                break;
            }
        
        }
        getchar();
    }while(opcao!=0);
}