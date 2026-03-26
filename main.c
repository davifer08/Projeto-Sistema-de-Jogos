#include <stdio.h>
#include <stdlib.h>
#include <time.h>	 //DA ACESSO A FUNCOES COM DATA E HORA

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int selecao; 	//SELECIONAR JOGO
	int titulo;		//VARIAVEL PRA VOLTAR PRO TITULO
	titulo=1;
	
	while(titulo==1){		//VOLTAR PRO TITULO QUANDO ESCOLHER
	
		printf("\n\n- + = JOGOS DA GALERA = + -");
		printf("\n\n1: Pergunta e Resposta");
		printf("\n2: Cobra na Caixa!");
		printf("\n3: Gousmas War");
		printf("\n4: Sair");
		printf("\n\nSELECIONE UM JOGO: ");
		scanf("%i", &selecao);
		
		//PERGUNTAS E RESPOSTAS
		
		if(selecao==1){
			int final1;		//JOGAR NOVAMENTE OU VOLTAR AO MENU
			final1=1;
			
			do{			//JOGAR NOVAMENTE O JOGO
				
				int resposta1;
				resposta1=0;	//RESETAR O VALOR DA PERGUNTA PARA JOGAR NOVAMENTE
				
				printf("\n--PERGUNTAS E RESPOSTAS--");
				printf("\nEscolha a resposta correta de acordo com as perguntas");
				
				
				while(resposta1>4 || resposta1<1){		//APENAS ACEITAR RESPOSTAS VALIDAS
					printf("\n\nQual das alternativas apresenta o comando para entrada de dados?");
					printf("\n1) SCAN");
					printf("\n2) printf");
					printf("\n3) scanf");
					printf("\n4) PRINT");
					printf("\nResposta: ");
					scanf("%i", &resposta1);
					
					if(resposta1>4 || resposta1<1){
					printf("\n-Resposta invalida");
					while(getchar() != '\n');
					}
				
				
					if(resposta1==3){
						printf("\n-Correto!");
					}
						
					if(resposta1!=3){
						if(resposta1<=4 && resposta1>=1){
						printf("\n-Incorreto! Resposta correta: 3");
						}
					}
				}
				
				int resposta2;
				resposta2=0;	//RESETAR O VALOR DA PERGUNTA PARA JOGAR NOVAMENTE
				
				while(resposta2>4 || resposta2<1){		//APENAS ACEITAR RESPOSTAS VALIDAS
				
					printf("\n\nQual das alternativas apresenta o comando para saida de dados?");
					printf("\n1) PRINT");
					printf("\n2) scanf");
					printf("\n3) SCAN");
					printf("\n4) printf");
					printf("\nResposta: ");
					scanf("%i", &resposta2);
					
					if(resposta2>4 || resposta2<1){
					printf("\n-Resposta invalida");
					while(getchar() != '\n');
					}
				
					if(resposta2==4){
						printf("-Correto!");
					}
					
					if(resposta2!=4 && resposta2<=4 && resposta2>=1){
						printf("-Incorreto! Resposta correta: 4");
					}
				}
				
				int resposta3;
				resposta3=0;	//RESETAR O VALOR DA PERGUNTA PARA JOGAR NOVAMENTE
				
				while(resposta3>4 || resposta3<1){		//APENAS ACEITAR RESPOSTAS VALIDAS
					
				printf("\n\nQual das alternativas apresenta o tipo de dado para declarar variaveis inteiras?");
				printf("\n1) float");
				printf("\n2) int");
				printf("\n3) double");
				printf("\n4) long double");
				printf("\nResposta: ");
				scanf("%i", &resposta3);
				
					if(resposta3>4 || resposta3<1){
					printf("\n-Resposta invalida");
					while(getchar() != '\n');
					}
				
					if(resposta3==2){
						printf("-Correto!");
					}
					
					if(resposta3!=2 && resposta3<=4 && resposta3>=1){
						printf("-Incorreto! Resposta correta: 2");
					}
				}
				
				int resposta4;
				resposta4=0;	//RESETAR O VALOR DA PERGUNTA PARA JOGAR NOVAMENTE
						
				while(resposta4>4 || resposta4<1){		//APENAS ACEITAR RESPOSTAS VALIDAS		
				
				printf("\n\nQual das alternativas apresenta o valor de F no sistema hexadecimal?");
				printf("\n1) 13");
				printf("\n2) 16");
				printf("\n3) 15");
				printf("\n4) 10");
				printf("\nResposta: ");
				scanf("%i", &resposta4);
				
					if(resposta4>4 || resposta4<1){
					printf("\n-Resposta invalida");
					while(getchar() != '\n');
					}
				
				
					if(resposta4==3){
						printf("-Correto!");
					}
								
					if(resposta4!=3 && resposta4<=4 && resposta4>=1){
						printf("-Incorreto! Resposta correta: 3");
					}
				}
				int resposta5;
				resposta5=0;	//RESETAR O VALOR DA PERGUNTA PARA JOGAR NOVAMENTE
				
				while(resposta5>4 || resposta5<1){		//APENAS ACEITAR RESPOSTAS VALIDAS
				
						
				printf("\n\nQual das alternativas apresenta somente operadores aritmeticos?");
				printf("\n1) +  -  *  /");
				printf("\n2) >  +  <=");
				printf("\n3) !=  *  /  <  >");
				printf("\n4) +  -  *  /  =");
				printf("\nResposta: ");
				scanf("%i", &resposta5);
						
					if(resposta5>4 || resposta5<1){
					printf("\n-Resposta invalida");
					while(getchar() != '\n');
					}	
	
					if(resposta5==1){
						printf("Correto!");
					}
									
					if(resposta5!=1 && resposta5<=4 && resposta5>=1){
						printf("-Incorreto! Resposta correta: 1");
					}
				}
				do{			//APENAS ACEITAR RESPOSTAS VALIDAS			
					printf("\n\n-Jogar novamente: 1");
					printf("\n-Voltar ao menu principal: 2\n");
					scanf("%i", &final1);
					
					if(final1<1 || final1>2){
						printf("\n--Opcao Invalida. Tente Novamente");
						while(getchar() != '\n');
					}
				}while(final1<1 || final1>2);
			}while(final1==1);
		}
		
		//COBRA NA CAIXA
		
		if(selecao==2){
			int final2;		//JOGAR NOVAMENTE OU VOLTAR AO MENU
			final2=1;
			srand(time(NULL));		//DEIXAM OS NUMEROS REALMENTE ALEATORIOS SEMPRE DANDO DIFERENTE
			
			while(final2==1){
				int nome1;	//ESCOLHA DO NOME 1
				int nome2;	//ESCOLHA DO NOME 2
				int num;		//NUMERO DE CADA NOME
				int vez;
				int botao;
				int cobra;
				int caixas[5]={0, 0, 0, 0, 0};		//NUMERO DE CAIXAS COM O VALOR DE FECHADAS
				int jogando;
				int escolha;
				
				jogando=1;
				vez=rand()%2;		//SORTEAR COM 2 POSSIBILIDADES
				botao=rand()%5;			//SORTEAR UMA CAIXA PARA O BOTAO
				cobra=rand()%5;				//SORTEAR UMA CAIXA PARA A COBRA
				
				while(cobra==botao){	//SORTEAR CAIXA DA COBRA DE NOVO PRA NAO SER A MESMA DO BOTAO
					cobra=rand()%5;
				}
				
				char nomes[7][20]={		//[7]: DEFINIR 7 NOMES. / [20]: NOMES COM ATE 19 CARACTERES E 1 CARACTER EXTRA(pra saber onde o nome termina)
				"Yoda",
				"Goku",
				"Mario",
				"Luigi",
				"Sofia",
				"Malu",
				"Arthur"
				};
				
				printf("\n--COBRA NA CAIXA!--");
				printf("\n\nDois exploradores ficaram presos dentro de uma tumba egipcia. \nNo centro da sala, ha cinco caixas: \nUma delas contem o botao para abrir a porta, enquanto uma outra esconde uma cobra mortal. \nA cada rodada o local do botao e da cobra muda de caixa de forma aleatoria");
				
				while((nome1<1)||(nome1>2)){
				printf("\n\nJogador 1 escolha seu nome: \n");
				for(num=0; num<7; num++){		//OS NOMES COMECAM DO NUMERO NO 0, E SE FOR MENOR QUE 7, SOMA MAIS 1
					printf("%i) %s\n", num+1, nomes[num]);		//MOSTRAR OS NOMES 7 NOMES (de 0 a 6)
				}
				scanf("%i", &nome1);
				
				if((nome1<1)||(nome1>2)){
					printf("invalido");
					while(getchar() != '\n');
				}
				}
				
				while((nome2<1)||(nome2>2)){
				printf("\nJogador 2 escolha seu nome: \n");
				
				for(num=0; num<7; num++){		//OOS NOMES COMECAM DO NUMERO NO 0, E SE FOR MENOR QUE 7, SOMA MAIS 1
					printf("%i) %s\n", num+1, nomes[num]);		//MOSTRAR OS NOMES 7 NOMES (de 0 a 6)
				}
				scanf("%i", &nome2);
				
				if((nome2<1)||(nome2>2)){
					printf("invalido");
					while(getchar() != '\n');
				}
				}
				
				while((nome1==nome2) || ((nome1==nome2) && (nome2<1)||(nome2>2))){		//NAO DEIXAR ESCOLHER NOMES IGUAIS
					printf("Esse nome ja foi escolhido.");
					printf("\nJogador 2 escolha seu nome: \n");
					
					for(num=0; num<7; num++){
					printf("%i) %s\n", num+1, nomes[num]);		//OS NOMES COMECAM DO NUMERO NO 0, E SE FOR MENOR QUE 7, SOMA MAIS 1
					}
					scanf("%i", &nome2);
					
					if((nome2<1)||(nome2>2)){
					printf("invalido");
					while(getchar() != '\n');
				}
				}
				
				printf("\nJogador 1: %s", nomes[nome1-1]);		//MOSTRAR O NOME ESCOLHIDO POR CADA JOGADOR
				printf("\nJogador 2: %s", nomes[nome2-1]);		//nomes[nome2-1] PQ O NUMERO ESCOLHIDO PELO JOGADOR CORRESPONDE AO NOME COM 1 NUMERO A MENOS
				
				while(jogando==1){		//JOGAR NOVAMENTE OU VOLTAR AO MENU
					if(vez==0){
						while((escolha<1)||(escolha>5)){
						printf("\n\n-Turno de %s-\n", nomes[nome1-1]);
						printf("\nEscolha uma caixa de 1 a 5: ");
						scanf("%i", &escolha);
						
							if((escolha<1)||(escolha>5)){
								printf("invalido");
								while(getchar() != '\n');			 							
							}
						}
					}
					
					if(vez==1){
						printf("\n\n-Turno de %s-\n", nomes[nome2-1]);
						printf("\nEscolha uma caixa de 1 a 5: ");
						scanf("%i", &escolha);
					}
					
					while(caixas[escolha-1] == 1){		//NAO DEIXA UM JOGADOR ABRIR UMA CAIXA JA ABERTA /  caixas[escolha-1] PQ O NUMERO ESCOLHIDO PELO JOGADOR CORRESPONDE A CAIXA COM NUMERO 1 A MENOS
					    printf("-Essa caixa ja foi aberta. Escolha outra: ");
					    scanf("%d", &escolha);
					}
					
					caixas[escolha-1]=1;	//DEFINE A CAIXA COMO ABERTA
					
					if(escolha-1==botao){		//PRA QUEM ACHAR A CAIXA GANHAR
						printf("--Parabens! Voce achou o botao.");
						
						if(vez==0){
							printf("\n\n%s venceu!!", nomes[nome1-1]);
						}
						
						else{
							printf("\n\n%s venceu!!", nomes[nome2-1]);
						}
						jogando=2;	 //PRA FINALIZAR O JOGO
					}
					
					if(escolha-1==cobra){	//PRA QUEM ACHAR A COBRA PERDER
						printf("--Voce achou a Cobra e perdeu!");
						
						if(vez==0){
							printf("\n\n%s venceu!!", nomes[nome2-1]);
						}
						
						else{
							printf("\n\n%s venceu!!", nomes[nome1-1]);
						}
						
						jogando=2;	 //PRA FINALIZAR O JOGO
					}
					
					if(escolha-1!=cobra){		//SABER SE ABRIU UMA CAIXA VAZIA E CONTINUAR O JOGO
						if(escolha-1!=botao){
						
							printf("-Essa caixa esta vazia.");
						
							if(vez==1){
								vez=0;
							}
						
							else{
								vez=1;
							}
						}
					}
				}
				
				do{			//APENAS ACEITAR RESPOSTAS VALIDAS			
					printf("\n\n-Jogar novamente: 1");
					printf("\n-Voltar ao menu principal: 2\n");
					scanf("%i", &final2);
					
					if(final2<1 || final2>2){
						printf("\n--Opcao Invalida. Tente Novamente");
						while(getchar() != '\n');
					}
				}while(final2<1 || final2>2);	
			}
		}
		
		//GOUSMAS WAR
		
		if(selecao==3){
			int final3;		//JOGAR NOVAMENTE OU VOLTAR AO MENU
			final3=1;
			
			while(final3==1){
				int p1_furia1;  //GOUSMAS E FURIAS
				int p1_furia2;
				int p2_furia1;
				int p2_furia2;
				int meiop1_furia1;   //METADE DAS FURIAS
				int meiop1_furia2;
				int meiop2_furia1;
				int meiop2_furia2;
				int jogo; 			//VARIAVEL PRA ACABAR O JOGO QDO ALGUEM PERDER
				int atacar;
				int dividir;
				int divisao1;	//DIVISAO DO JOGADOR 1
				int divisao2;		//DIVISAO DO JOGADOR 2
				int acao;				//ESCOLHER ATACAR OU DIVIDIR
				int opcao1;			//QUEM VAI ATACAR
				int opcao2;				//QUEM VAI SOFRER O ATAQUE
				int fimdeturno1;	//ACABAR O TURNO1
				int fimdeturno2;		//ACABAR O TURNO2
				
				p1_furia1=1;
				p1_furia2=1;
				p2_furia1=1;
				p2_furia2=1;
				meiop1_furia1=p1_furia1/2;
				meiop1_furia2=p1_furia2/2;
				meiop2_furia1=p1_furia1/2;
				meiop2_furia2=p1_furia2/2;
				atacar=1;
				dividir=2;
				jogo=0;			//ACABAR O JOGO QDO ALGUEM SER DERROTADO
				fimdeturno1=0;
				fimdeturno2=0;
				
				printf("\n--GOUSMAS WAR--");
				printf("\n\n-Dois jogadores controlam criaturas chamadas Gousmas, que podem se dividir e acumular furia ao serem atacadas.");
				printf("\n-Cada jogador inicia com duas Gousmas, cada uma com nivel de furia 1.");
				printf("\n-Quando uma Gousma ataca outra, adiciona todo o seu nivel de furia para a Gousma atacada.");
				printf("\n-Se uma Gousma atingir um nivel de furia maior que 5, ela se desintegra.");
				printf("\n-O jogador pode optar por dividir uma Gousma, transferindo uma parte da furia para uma nova Gousma (respeitando o limite de duas Gousmas por jogador).");
				printf("\n-O jogador que perder todas as suas Gousmas sera derrotado!");
			
				do{ 	// ACABAR O JOGO QUANDO ALGUEM PERDER
					do{			//TURNO DE P1
					if(jogo==1){
						break;		//SE ALGUEM TIVER PERDIDO O JOGO FINALIZA
					}
						do{ 			// TESTAR SE A DIVISAO ? POSSIVEL
							printf("\n\n-Turno de Jogador 1");
							printf("\n1) Atacar Oponente");
							printf("\n2) Dividir Gousma");
							printf("\nEscolha sua acao: ");
							scanf("%i", &acao);
							
							if(acao>2 || acao<1){ 	//P1 ESCOLHEU ACAO INVALIDA
							printf("\n-Acao invalida. Tente novamente");
					   	   	while(getchar() != '\n');
							}
						
							if(acao==atacar){ 	 //P1 ESCOLHEU ATACAR
								do{ 		//N DEIXAR ACAO INVALIDA
									do{			//N DEIXAR OPCAO1 INVALIDA
								
										printf("\nEscolha uma de suas Gousmas para realizar a acao: ");
										printf("\nJOGADOR 1) Gousma 1, Furia = %i", p1_furia1);
										printf("\nJOGADOR 1) Gousma 2, Furia = %i\n", p1_furia2);
										printf("Gousma ");
										scanf("%i", &opcao1);
										
										if(opcao1==1 && p1_furia1==0){		//NAO ATACAR SE A GOUSMA TIVER MORTA
											
											printf("\n-Acao invalida, Tente novamente");
										   	while(getchar() != '\n');
											
										}else if(opcao1==2 && p1_furia2==0){	//NAO ATACAR SE A GOUSMA TIVER MORTA
											
											printf("\n-Acao invalida, Tente novamente");
											while(getchar() != '\n');
										}
										
									}while(opcao1==1 && p1_furia1==0 ||opcao1==2 && p1_furia2==0 );		//N DEIXAR OPCAO1 INVALIDA
									
									if(opcao1==1){ 		//P1 - GOUSMA 1 VAI ATACAR
										do{		//N DEIXAR OPCAO2 INVALIDA
											printf("\nQual Gousma inimiga voce deseja atacar: ");
											printf("\nJOGADOR 2) Gousma 1, Furia = %i", p2_furia1);
											printf("\nJOGADOR 2) Gousma 2, Furia = %i\n", p2_furia2);
											printf("Gousma ");
											scanf("%i", &opcao2);
											
											if(opcao2==1){  	//P2 - GOUSMA 1 VAI SOFRER O ATAQUE
												if(p2_furia1!=0){
													
													p2_furia1=p2_furia1+p1_furia1;
														
													printf("\n-JOGADOR 2) Gousma 1, Furia = %i\n", p2_furia1);
													
													fimdeturno1=1;
													
													if(p2_furia1>5){
														printf("\n-JOGADOR 2) Gousma 1 morreu!");
														
														fimdeturno1=1;
														
													}
												}else if(p2_furia1==0){
													
													printf("\nAcao invalida, essa Gousma ja morreu. Tente novamente");
												}
											}else if(opcao2==2){  	//P2 - GOUSMA 2 VAI SOFRER O ATAQUE
												if(p2_furia2!=0){
												
													p2_furia2=p2_furia2+p1_furia1;
														
													printf("\n-JOGADOR 2) Gousma 2, Furia = %i\n", p2_furia2);
													
													fimdeturno1=1;
														
													if(p2_furia2>5){
														printf("\n-JOGADOR 2) Gousma 2 morreu!");
														
														fimdeturno1=1;
													}
												}else if(p2_furia2==0){
													
													printf("\nAcao invalida, essa Gousma ja morreu. Tente novamente");
													while(getchar() != '\n');
												}
											}
												
											if(opcao2>2 || opcao2<1){
												printf("\nAcao invalida. Tente novamente");
												while(getchar() != '\n');
											}
										}while(opcao2>2 || opcao2<1 || (opcao2==1 && p2_furia1==0) || (opcao2==2 && p2_furia2==0));	//N DEIXAR OPCAO2 INVALIDA
										if(p2_furia1>5){
											p2_furia1=0;
										}else if(p2_furia2>5){
											p2_furia2=0;
										}
										
									}if(opcao1==2){  	//P1 - GOUSMA 2 VAI ATACAR
										do{		//N DEIXAR OPCAO2 INVALIDA
											printf("\nQual Gousma inimiga voce deseja atacar: ");
											printf("\nJOGADOR 2) Gousma 1, Furia = %i", p2_furia1);
											printf("\nJOGADOR 2) Gousma 2, Furia = %i\n", p2_furia2);
											printf("Gousma ");
											scanf("%i", &opcao2);
											
											if(opcao2==1){  	//P2 - GOUSMA 1 VAI SOFRER O ATAQUE
												if(p2_furia1!=0){
													
													p2_furia1=p2_furia1+p1_furia2;
														
													printf("\n-JOGADOR 2) Gousma 1, Furia = %i\n", p2_furia1);
													
													fimdeturno1=1;		//FINALIZAR O TURNO
													
													if(p2_furia1>5){
														printf("\n-JOGADOR 2) Gousma 1 morreu!");
														
														fimdeturno1=1;		//FINALIZAR O TURNO SE UMA GOUSMA MORRER DPS DO ATAQUE
													}
												}else if(p2_furia1==0){
													
													printf("\nAcao invalida, essa Gousma ja morreu. Tente novamente");
													while(getchar() != '\n');
												}
											}else if(opcao2==2){  	//P2 - GOUSMA 2 VAI SOFRER O ATAQUE
												if(p2_furia2!=0){
												
													p2_furia2=p2_furia2+p1_furia2;
														
													printf("\n-JOGADOR 2) Gousma 2, Furia = %i\n", p2_furia2);
													
													fimdeturno1=1;		//FINALIZAR O TURNOUE
														
													if(p2_furia2>5){
														printf("\n-JOGADOR 2) Gousma 2 morreu!");
														
														fimdeturno1=1;		//FINALIZAR O TURNO SE UMA GOUSMA MORRER DPS DO ATAQUE
													}
												}else if(p2_furia2==0){
													
													printf("\nAcao invalida, essa Gousma ja morreu. Tente novamente");
													while(getchar() != '\n');
												}
											}
												
											if(opcao2>2 || opcao2<1){
												printf("\nAcao invalida. Tente novamente");
												while(getchar() != '\n');
											}
										}while(opcao2>2 || opcao2<1 || (opcao2==1 && p2_furia1==0) || (opcao2==2 && p2_furia2==0));	//N DEIXAR OPCAO2 INVALIDA
										if(p2_furia1>5){
											p2_furia1=0;
										}else if(p2_furia2>5){
											p2_furia2=0;
										}
									
									}
									
									if(opcao1>2 || opcao1<1){
										printf("\nAcao invalida. Tente novamente");
										while(getchar() != '\n');
									}
								}while(opcao1>2 || opcao1<1);		//N DEIXAR ACAO INVALIDA
								
							}else if(acao==dividir){				//P1 VAI DIVIDIR
								if(p1_furia2==p1_furia1){
									printf("\n-Impossivel dividir Gousmas(as duas furias sao igual a 1)");
								}
								if(p1_furia1>1 || p1_furia2>1){	
									do{		//N DEIXAR DIVISAO1 INVALIDA
										do{		//N DEIXAR DIVIDIR SE DUAS GOUSMAS TEM FURIA 1
											printf("\n\nEscolha uma de suas Gousmas para dividir furia: ");
											printf("\nJOGADOR 1) Gousma 1, Furia = %i", p1_furia1);
											printf("\nJOGADOR 1) Gousma 2, Furia = %i\n", p1_furia2);
											printf("Gousma ");
											scanf("%i", &divisao1);
											
											if(divisao1==1){		//GOUSMA 1 VAI DIVIDIR
												if(p1_furia2==p1_furia1){
													printf("\n-Impossivel dividir Gousmas(as duas furias sao igual a 1)");
												}else if(p1_furia1<=1){
													printf("\nEssa Gousma nao pode dividir. Tente novamente");
												}else if(p1_furia1>1){ 		//DIVIDE SOMENTE SE FURIA1 > 1
												
													p1_furia1 = p1_furia1-meiop1_furia1;
													p1_furia2 = p1_furia2+meiop1_furia1;	
													
													printf("\nJOGADOR 1) Gousma 1, Furia = %i", p1_furia1);
													printf("\nJOGADOR 1) Gousma 2, Furia = %i\n", p1_furia2);
													
													if(p1_furia1 > 5){
													    printf("\n-JOGADOR 1) Gousma 1 morreu!");
													    p1_furia1 = 0;
													}
													
													if(p1_furia2 > 5){
													    printf("\n-JOGADOR 1) Gousma 2 morreu!");
													    p1_furia2 = 0;
													}
													
													fimdeturno1=1;
													break;		//FIM DE TURNO 1
												
												}	
											}
								
											if(divisao1==2){		//P1 GOUSMA 2 VAI DIVIDIR
												if(p1_furia2==p1_furia1){
													printf("\n-Impossivel dividir Gousmas(as duas furias sao igual a 1)");
												}else if(p1_furia2<=1){	
													printf("\nEssa Gousma nao pode dividir. Tente novamente");
												}else if(p1_furia2>1){		//DIVIDE SOMENTE SE FURIA1 > 1
													
													p1_furia2 = p1_furia2-meiop1_furia2;
													p1_furia1 = p1_furia1+meiop1_furia2;
													
													printf("\nJOGADOR 1) Gousma 1, Furia = %i", p1_furia1);
													printf("\nJOGADOR 1) Gousma 2, Furia = %i\n", p1_furia2);
													
													if(p1_furia1 > 5){
													    printf("\n-JOGADOR 1) Gousma 1 morreu!");
													    p1_furia1 = 0;
													}
													
													if(p1_furia2 > 5){
													    printf("\n-JOGADOR 1) Gousma 2 morreu!");
													    p1_furia2 = 0;
													}
													
													fimdeturno1=1;		//FIM DE TURNO 1
													break;
												
												}
											}
											
										}while(divisao1==1 && p1_furia1<=1 || divisao1==2 && p1_furia2<=1);		//N DEIXAR DIVIDIR SE DUAS GOUSMAS TEM FURIA 1
										
										if(divisao1>2 || divisao1<1){
											printf("\nAcao invalida. Tente novamente");
											while(getchar() != '\n');
										}
								
									}while(divisao1>2 || divisao1<1); 		//N DEIXAR DIVISAO1 INVALIDA
								}
								
								
							}if(p2_furia1==0 && p2_furia2==0){     //TESTAR SE ALGUEM VENCEU 
								jogo=1;
								fimdeturno1=1;
								fimdeturno2=1;
								
								printf("\n\n--PARABENS! JOGADOR 1 VENCEU");
								break;
			
							}else if(p1_furia1==0 && p1_furia2==0){
								jogo=1;
								fimdeturno1=1;
								fimdeturno2=1;
								
								printf("\n\n--PARABENS! JOGADOR 2 VENCEU");
								break;
							
							}
						}while(fimdeturno1==0);		// TESTAR SE A DIVISAO ? POSSIVEL
					}while(acao>2 || acao<1);		//TESTAR SE ACAO E VALIDA / FIM DO TURNO 1
					
					
					
					
					
					
					
						
					
					do{			//TURNO DE P2
					if(jogo==1){ 			// TESTAR SE A DIVISAO ? POSSIVEL
						break;
					}
					    do{
					        printf("\n\n-Turno de Jogador 2");
					        printf("\n1) Atacar Oponente");
					        printf("\n2) Dividir Gousma");
					        printf("\nEscolha sua acao: ");
					        scanf("%i", &acao);
					
					        if(acao>2 || acao<1){ 	//P2 ESCOLHEU ACAO INVALIDA
					            printf("\n-Acao invalida. Tente novamente");
					        while(getchar() != '\n');
					        }
					
					        if(acao==atacar){ 	 //P2 ESCOLHEU ATACAR
					            do{		//N DEIXAR ACAO INVALIDA
					                do{			//N DEIXAR OPCAO1 INVALIDA
					                    printf("\nEscolha uma de suas Gousmas para realizar a acao: ");
					                    printf("\nJOGADOR 2) Gousma 1, Furia = %i", p2_furia1);
					                    printf("\nJOGADOR 2) Gousma 2, Furia = %i\n", p2_furia2);
					                    printf("Gousma ");
					                    scanf("%i", &opcao1);
					
					                    if(opcao1==1 && p2_furia1==0){		//NAO ATACAR SE A GOUSMA TIVER MORTA
					                        printf("\n-Acao invalida, Tente novamente");
					                    while(getchar() != '\n');
					                    }else if(opcao1==2 && p2_furia2==0){	//NAO ATACAR SE A GOUSMA TIVER MORTA
					                        printf("\n-Acao invalida, Tente novamente");
					                        while(getchar() != '\n');
					                    }
					
					                }while(opcao1==1 && p2_furia1==0 || opcao1==2 && p2_furia2==0);	//N DEIXAR OPCAO1 INVALIDA
					
					                if(opcao1==1){ 		//P2 - GOUSMA 1 VAI ATACAR
					                    do{		//N DEIXAR OPCAO2 INVALIDA
					                        printf("\nQual Gousma inimiga voce deseja atacar: ");
					                        printf("\nJOGADOR 1) Gousma 1, Furia = %i", p1_furia1);
					                        printf("\nJOGADOR 1) Gousma 2, Furia = %i\n", p1_furia2);
					                        printf("Gousma ");
					                        scanf("%i", &opcao2);
					
					                        if(opcao2==1){ 		//P1 - GOUSMA 1 VAI SOFRER O ATAQUE
					                            if(p1_furia1!=0){
					
					                                p1_furia1 = p1_furia1 + p2_furia1;
					
					                                printf("\n-JOGADOR 1) Gousma 1, Furia = %i\n", p1_furia1);
					
					                                fimdeturno2=1;
					
					                                if(p1_furia1>5){
					                                    printf("\n-JOGADOR 1) Gousma 1 morreu!");
					                                }
					                            }else{
					                                printf("\nAcao invalida, essa Gousma ja morreu.");
					                                while(getchar() != '\n');
					                            }
					                        }else if(opcao2==2){  	//P1 - GOUSMA 2 VAI SOFRER O ATAQUE
					                            if(p1_furia2!=0){
					
					                                p1_furia2 = p1_furia2 + p2_furia1;
					
					                                printf("\n-JOGADOR 1) Gousma 2, Furia = %i\n", p1_furia2);
					
					                                fimdeturno2=1;
					
					                                if(p1_furia2>5){
					                                    printf("\n-JOGADOR 1) Gousma 2 morreu!");
					                                }
					                            }else{
					                                printf("\nAcao invalida, essa Gousma ja morreu.");
					                                while(getchar() != '\n');
					                            }
					                        }
					
					                        if(opcao2>2 || opcao2<1){
					                            printf("\nAcao invalida. Tente novamente");
					                            while(getchar() != '\n');
					                        }
					
					                    }while(opcao2>2 || opcao2<1 || (opcao2==1 && p1_furia1==0) || (opcao2==2 && p1_furia2==0));	//N DEIXAR OPCAO2 INVALIDA
					
					                    if(p1_furia1>5){		//SE UMA FURIA FOR >5 A GOUSMA MORRE
					                        p1_furia1=0;			
					                    }else if(p1_furia2>5){
					                        p1_furia2=0;
					                    }
					
					                }
					
					                if(opcao1==2){  	//P2 - GOUSMA 2 VAI ATACAR
					                    do{		//N DEIXAR OPCAO2 INVALIDA
					                        printf("\nQual Gousma inimiga voce deseja atacar: ");
					                        printf("\nJOGADOR 1) Gousma 1, Furia = %i", p1_furia1);
					                        printf("\nJOGADOR 1) Gousma 2, Furia = %i\n", p1_furia2);
					                        printf("Gousma ");
					                        scanf("%i", &opcao2);
					
					                        if(opcao2==1){  	//P1 - GOUSMA 1 VAI SOFRER O ATAQUE
					                            if(p1_furia1!=0){
					
					                                p1_furia1 = p1_furia1 + p2_furia2;
					
					                                printf("\n-JOGADOR 1) Gousma 1, Furia = %i\n", p1_furia1);
					
					                                fimdeturno2=1;		//FINALIZAR O TURNO
					
					                                if(p1_furia1>5){
					                                    printf("\n-JOGADOR 1) Gousma 1 morreu!");
					                                    fimdeturno2=1;		//FINALIZAR O TURNO SE UMA GOUSMA MORRER DPS DO ATAQUE
					                                }
					                            }else{
					                                printf("\nAcao invalida, essa Gousma ja morreu.");
					                                while(getchar() != '\n');
					                            }
					                        }else if(opcao2==2){  	//P1 - GOUSMA 2 VAI SOFRER O ATAQUE
					                            if(p1_furia2!=0){
					
					                                p1_furia2 = p1_furia2 + p2_furia2;
					
					                                printf("\n-JOGADOR 1) Gousma 2, Furia = %i\n", p1_furia2);
					                                
					                                fimdeturno2=1;		//FINALIZAR O TURNO
					
					                                if(p1_furia2>5){
					                                    printf("\n-JOGADOR 1) Gousma 2 morreu!");
					                                    
					                                    fimdeturno2=1;		//FINALIZAR O TURNO SE UMA GOUSMA MORRER DPS DO ATAQUE
													}
					                            }else{
					                                printf("\nAcao invalida, essa Gousma ja morreu.");
					                                while(getchar() != '\n');
					                            }
					                        }
					
					                        if(opcao2>2 || opcao2<1){
					                            printf("\nAcao invalida. Tente novamente");
					                            while(getchar() != '\n');
					                        }
					
					                    }while(opcao2>2 || opcao2<1 || (opcao2==1 && p1_furia1==0) || (opcao2==2 && p1_furia2==0));	//N DEIXAR OPCAO2 INVALIDA
					
					                    if(p1_furia1>5){		//SE UMA FURIA FOR >5 A GOUSMA MORRE
					                        p1_furia1=0;
					                    }else if(p1_furia2>5){
					                        p1_furia2=0;
					                    }
					                }
					
					                if(opcao1>2 || opcao1<1){
					                    printf("\nAcao invalida. Tente novamente");
					                    while(getchar() != '\n');
					                }
					
					            }while(opcao1>2 || opcao1<1);		//N DEIXAR ACAO INVALIDA
					
					        }else if(acao==dividir){
					
					            if(p2_furia2==p2_furia1){		//N E POSSIVEL DIVIDIR
					                printf("\n-Impossivel dividir Gousmas(as duas furias sao igual a 1)");
					            }
					
					            if(p2_furia1>1 || p2_furia2>1){		//SE FOR POSSIVEL DIVIDIR
					                do{		//N DEIXAR DIVISAO2 INVALIDA
					                    do{
					                        printf("\n\nEscolha uma de suas Gousmas para dividir furia: ");
					                        printf("\nJOGADOR 2) Gousma 1, Furia = %i", p2_furia1);
					                        printf("\nJOGADOR 2) Gousma 2, Furia = %i\n", p2_furia2);
					                        printf("Gousma ");
					                        scanf("%i", &divisao2);
					
					                        if(divisao2==1){		//GOUSMA 1 VAI DIVIDIR
					                            if(p2_furia2==p2_furia1){		//N DEIXAR DIVIDIR SE DUAS GOUSMAS TEM FURIA 1
					                                printf("\n-Impossivel dividir Gousmas(as duas furias sao igual a 1)");
					                            }else if(p2_furia1<=1){ 		//DIVIDE SOMENTE SE FURIA1 > 1
					                                printf("\nEssa Gousma nao pode dividir. Tente novamente");
					                            }else if(p2_furia1>1){
					
					                                int meiop2_furia1 = p2_furia1/2;
					
					                                p2_furia1 = p2_furia1 - meiop2_furia1;
					                                p2_furia2 = p2_furia2 + meiop2_furia1;
					
					                                printf("\nJOGADOR 2) Gousma 1, Furia = %i", p2_furia1);
					                                printf("\nJOGADOR 2) Gousma 2, Furia = %i\n", p2_furia2);
					
					                                if(p2_furia1 > 5){
					                                    printf("\n-JOGADOR 2) Gousma 1 morreu!");
					                                    p2_furia1 = 0;
					                                }
					
					                                if(p2_furia2 > 5){
					                                    printf("\n-JOGADOR 2) Gousma 2 morreu!");
					                                    p2_furia2 = 0;
					                                }
					
					                                fimdeturno2=1;
					                                break;		//FIM DE TURNO 2
					                            }
					                        }
					
					                        if(divisao2==2){		//GOUSMA 2 VAI DIVIDIR
					                            if(p2_furia2==p2_furia1){		//N DEIXAR DIVIDIR SE DUAS GOUSMAS TEM FURIA 1
					                                printf("\n-Impossivel dividir Gousmas(as duas furias sao igual a 1)");
					                            }else if(p2_furia2<=1){ 		//DIVIDE SOMENTE SE FURIA1 > 1
					                                printf("\nEssa Gousma nao pode dividir. Tente novamente");
					                            }else if(p2_furia2>1){
					
					                                int meiop2_furia2 = p2_furia2/2;
					
					                                p2_furia2 = p2_furia2 - meiop2_furia2;
					                                p2_furia1 = p2_furia1 + meiop2_furia2;
					
					                                printf("\nJOGADOR 2) Gousma 1, Furia = %i", p2_furia1);
					                                printf("\nJOGADOR 2) Gousma 2, Furia = %i\n", p2_furia2);
					
					                                if(p2_furia1 > 5){
					                                    printf("\n-JOGADOR 2) Gousma 1 morreu!");
					                                    p2_furia1 = 0;
					                                }
					
					                                if(p2_furia2 > 5){
					                                    printf("\n-JOGADOR 2) Gousma 2 morreu!");
					                                    p2_furia2 = 0;
					                                }
					
					                                fimdeturno2=1;
					                                break;		//FIM DE TURNO 2
					                            }
					                        }
					
					                    }while(divisao2==1 && p2_furia1<=1 || divisao2==2 && p2_furia2<=1);
					
					                    if(divisao2>2 || divisao2<1){
					                        printf("\nAcao invalida. Tente novamente");
					                        while(getchar() != '\n');
					                    }
					
					                }while(divisao2>2 || divisao2<1);
					            }
					        }
					        if(p2_furia1==0 && p2_furia2==0){
								jogo=1;
								fimdeturno1=1;
								fimdeturno2=1;
								
								printf("\n\n--PARABENS! JOGADOR 1 VENCEU");
								break;
			
							}else if(p1_furia1==0 && p1_furia2==0){
								jogo=1;
								fimdeturno1=1;
								fimdeturno2=1;
								
								printf("\n\n--PARABENS! JOGADOR 2 VENCEU");
								break;
							
							}
					
					    }while(fimdeturno2==0);
					
					}while(acao>2 || acao<1);
					
					
				}while(jogo==0); 	// ACABAR O JOGO QUANDO ALGUEM PERDER
				
				
					do{			//APENAS ACEITAR RESPOSTAS VALIDAS			
						printf("\n\n-Jogar novamente: 1");
						printf("\n-Voltar ao menu principal: 2\n");
						scanf("%i", &final3);
						
						if(final3<1 || final3>2){
							printf("\n--Opcao Invalida. Tente Novamente");
							while(getchar() != '\n');
						}
					}while(final3<1 || final3>2);		//APENAS ACEITAR RESPOSTA VALIDA
	
			}
		}
		
		//SAIR
		
		if(selecao==4){
			printf("\n\nOBRIGADO POR JOGAR!");
			return 0;
		}
		if((selecao<1)||(selecao>4)){
			printf("acao invalida");
			while(getchar() != '\n');
		}
	}
}
	
	
	

