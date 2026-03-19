	#include <stdio.h>

	int main()
	{
	float media,nota1,nota2,nota3;
	 int contador = 0;
    int continuar = 1;

		printf("\ndigite a nota: ");
		scanf("%f",&nota1);

		printf("\ndigite a outra nota: ");
		scanf("%f",&nota2);

		printf("\ndigite a terceira nota: ");
		scanf("%f",&nota3);
		
		media = (nota1 + nota2 + nota3)/3;

		printf("\nmedia = %.2f\n", media);

		if (media >= 7)  {
		printf("\naprovado"); 
		}	else if(media >= 5) {
			printf("\nrecuperaçao");
		}  else {
			printf("\nreprovado");
		  }
		return 0;
	}

		
		
		
		
		
	
	
	
	
	
	
	
	
	
	
	
	
	
	
