#include<stdio.h>
#include<stdlib.h>

int main (){

    int p1, p2, p3, s1;
    char nome[20];

    printf("\n=============\n");
    printf("HORA DO QUIZ");
    printf("\n=============\n");

    printf("sao 3 perguntas, se vc usar a cabeça voce ganha o premio!!!\ndeseja continuar? (1 - SIM/ 2 - NAO)\n");
    scanf("%d", &s1);

    if (s1 == 1)
    {
        printf("OTIMO!!! agora digite seu nome pra continuar\n");
        scanf("%s", nome);

        
            printf("Seja bem vindo(a) %s, vamos jogar!!!\n", nome);
            printf("\n==================\n");
            printf("PEIMEIRA PERGUNTA:");
            printf("\n==================\n");

            printf("QUEM FOI O CRIADOR DO AVIAO?");
            printf("\n1-Endrik\n2-Santos Dumont\n3-Irmaos Wright\n");
            scanf("%d", &p1);
                while (p1 != 2)
                {
                     if (p1==3)
                    {
                    printf("\nna catapulta ate bosta voa");
                    }
                    while (getchar() != '\n');
                    printf("\nresposta errada, tente novamente\n");
                    printf("\nQUEM FOI O CRIADOR DO AVIAO?");
                    printf("\n1-Endrik\n2-Santos Dumont\n3-Irmaos Wright\n");
                    scanf("%d", &p1);

                }

            printf("\nCERTA RESPOSTA!!!\n");

            printf("\n==================\n");
            printf("SEGUNDA PERGUNTA:");
            printf("\n==================\n");

            printf("QUEM FOI A PRIMEIRA PESSOA A IR AO ESPACO?");
            printf("\n1-Manoel Gomes\n2-Cadela Laika\n3-Yuri Gagarin\n");
            scanf("%d", &p2);
                while (p2 != 3)
                {
                    if (p2==2)
                    {
                        printf("\npessoa seu burro");
                    }
                    while (getchar() != '\n');
                    printf("\nresposta errada, tente novamente\n");
                    printf("\nQUEM FOI A PRIMEIRA PESSOA A IR AO ESPACO?");
                    printf("\n1-Manoel Gomes\n2-Cadela Laika\n3-Yuri Gagarin\n");
                    scanf("%d", &p2);

                    
                    
                }
            
            
            printf("\nCERTA RESPOSTA!!!\n");
            
            printf("\n==================\n");
            printf("TERCEIRA PERGUNTA:");
            printf("\n==================\n");

            printf("VOCE PREFERE LEVAR MADEIRA ATE EM TUPI, OU FERRO ATE EM JUAR?");
            printf("\n1-Em Tupi\n2-Em Juar\n");
            scanf("%d", &p3);
                if (p3 == 1)
                {
                    printf("\nPARABENS POR TERMINAR O QUIZ %s!!!\n SEU PREMIO É:\n LEVAR MADEIRA ATE EM TUPI(safada)\n", nome);
                }

                else if (p3 == 2)
                {
                    printf("\nPARABENS POR TERMINAR O QUIZ %s!!!\n SEU PREMIO É:\n LEVAR FERRO ATE EM JUAR(safada)\n", nome);

                }
                
                else{
                    while (getchar() != '\n');
                    printf("\nescolhe entre as opcoes burro\n");
                    
                    while (p3 != 1 && p3 != 2)
                    {
                        
                        printf("VOCE PREFERE LEVAR MADEIRA ATE EM TUPI, OU FERRO ATE EM JUAR?");
                        printf("\n1-Em Tupi\n2-Em Juar\n");
                        scanf("%d", &p3);

                            if (p3 == 1)
                {
                    printf("\nPARABENS POR TERMINAR O QUIZ %s!!!\n SEU PREMIO É:\n LEVAR MADEIRA ATE EM TUPI(safada)\n", nome);
                }

                else if (p3 == 2)
                {
                    printf("\nPARABENS POR TERMINAR O QUIZ %s!!!\n SEU PREMIO É:\n LEVAR FERRO ATE EM JUAR(safada)\n", nome);

                }
                    }
                    
                }
                    
    }
    
    else if (s1 != 1 && s1 != 2)
    {
        
        while (s1 != 1 && s1 != 2)
        {
            printf("opcao invalida\ndeseja continuar? (1 - SIM/ 2 - NAO)\n");
            while (getchar() != '\n');
            scanf("%d", &s1);
        }
        
    }
    
    
    if (s1 == 2)
    {

        printf("sai daqui entao seu boboca :(\n");

    }
    

}