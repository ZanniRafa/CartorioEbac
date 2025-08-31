#include <stdio.h> //biblioteca de comunicação com o usuário
#include <stdlib.h> //biblioteca de alocação de espação em memória
#include <locale.h> // biblioteca de alocação de texto por região
#include <string.h> //biblioteca responsável por cuidar das string

int registrar() //função responsável por cadastrar os usuários 
{
	//inicio, criação de variáveis/string
	char arquivo[40];
	char cpf[40];
	char nome[40];
	char sobrenome[40];
	char cargo[40];
	//final da criação das variáveis
	
	printf("Você escolheu a opção registrar nomes!\n\n\n"); //coletando as informações dos usuários
	printf("Digite os dados a serem cadastrados: \n\n");
	printf("CPF: ");
	scanf("%s", cpf); //%s refere-se a string
	
	strcpy(arquivo, cpf); //responsável por copiar os valores das string
	
	FILE *file; //cria o arquivo
	file = fopen(arquivo, "w"); //cria o arquivo, "w" de Write/escrever
	fprintf(file,"\nCPF: "); //espaçamento
	fprintf(file,cpf); //salva o valor da variável
	fclose(file); //fecha o arquivo
	
	printf("Nome: ");
	scanf("%s",nome);
	
	file = fopen(arquivo, "a"); //abre o arquivo, salva o nome
	fprintf(file,"\nNome: ");
	fprintf(file,nome);
	fclose(file);

	printf("Sobrenome: ");
	scanf("%s",sobrenome);
		
	file = fopen(arquivo, "a"); //abre o arquivo, salva o sobrenome
	fprintf(file,"\nSobrenome: ");
	fprintf(file,sobrenome);
	fclose(file);
	
	printf("Cargo: ");
	scanf("%s",cargo);
	
	file = fopen(arquivo, "a"); //abre o arquivo, salva o cargo
	fprintf(file,"\nCargo: ");
	fprintf(file,cargo);
	fclose(file);
	
	printf("\n");
	system("pause");
	
}

int consultar() //função responsável por consultar usuários
{
	setlocale(LC_ALL, "Portuguese_Brazil.1252"); //definindo a localização
	
	printf("Você escolheu a opção consultar nomes!\n\n\n");
	
	char cpf[40];
	char conteudo[200];
	
	printf("Digite o CPF a ser consultado: ");
	scanf("%s",cpf);
	
	FILE *file;
	file = fopen(cpf,"r"); //abre o arquivo, "r" de Read/ler a informação
	
	if(file == NULL)
	{
		printf("\nNão foi possível abrir o arquivo, não localizado!\n\n");
	}
	
	else
	{
		printf("\nEssas são as informações do usuário: \n");
	
	while(fgets(conteudo, 200, file) != NULL)
	{
		printf("%s", conteudo);
	}
	}
	
	printf("\n\n");
	system("pause");
}

int deletar() //função responsável por deletar usuários
{
	printf("Você escolheu deletar nomes!\n\n\n");
		
	char cpf [40];
	
	printf("Digite o CPF do usuário a ser deletado: ");
	scanf("%s", cpf);
	
	FILE *file;
	file = fopen(cpf, "r"); //abre o arquivo, "r" de Read/ler a informação
	fclose(file);
	
	if(file == NULL)
	{
		printf("\nO usuário não se encontra no sistema! \n\n");
	}
	
	else
	{
	remove(cpf);
		printf("\nUsuário deletado!\n\n");
	}
	
	system("pause");
	
}

int main()
	{
	int opcao=0; //definindo as variáveis 
	int laco=1;
	
	for(laco=1;laco=1;)
	{
	
		system("cls");//limpar a tela
			
		setlocale(LC_ALL, "Portuguese_Brazil.1252"); //definindo a localização
		
		printf("### Cartório da EBAC ###\n\n"); //inicio do menu
		printf("Escolha a opção desejada no menu:\n\n");
		printf("\t1 - Registrar nomes\n");
		printf("\t2 - Consutar nomes\n");
		printf("\t3 - Deletar nomes\n\n");
		printf("Opção: "); //fim do menu
	
		scanf("%d", &opcao); //armazenando a escolha do usuário
		
		system("cls"); //limpar tela
		
		switch(opcao) //inicio da seleção do menu
		{
			case 1:
			registrar(); //chamada de função
			break;
			
			case 2:
			consultar(); //chamada de função
			break;
			
			case 3:
			deletar(); //chamada de função 
			break;
			
			default:
			printf("Essa opção não está disponível!\n\n\n");
			system("pause");
			break;
		//fim da seleção
		}	
	}
	printf("Esse Software pertence a Rafaela Zanni"); //definir onde irá aparecer no programa
}
