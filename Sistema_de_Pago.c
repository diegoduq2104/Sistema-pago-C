#include<stdio.h>
#include<stdlib.h>
int main (){
	char x;
	float salario, sueldo_final;
	int proyectos;
	
	printf("Indique el puesto en el que se encuentra con su inicial 'Junior', 'Senior', 'Lider':\n");
	scanf("%c", &x);
	
	printf("Cuantos proyectos a realizado:\n");
	scanf("%i", &proyectos);
	if (proyectos <= 0){
		printf("Error: numero de proyectos no validos.\n ");
	}
	else{
	
	switch (x){
		
		case 'J':
		case 'j':
		salario = 1200.0;
		if(proyectos > 5){
			salario = salario + 500;
			printf("Bono de $500\n");
		}
		if (proyectos >= 3 && proyectos <= 5){
			salario = salario + 200;
			printf("Bono de $200\n");
		}
		printf("Su sueldo ha sido: $%.2f.\n", salario);
		break;
		case 'S':
		case 's':
		salario = 2500.0;
		if (proyectos > 5){
			salario = salario + 500;
			printf("Bono de $500\n");
		}
		if (proyectos >= 3 && proyectos <= 5){
			salario = salario + 200;
			printf("Bono de $200\n");
		}
		printf("Su sueldo ha sido: $%.2f.\n", salario);
		break;
		case 'L':
		case 'l':
		salario = 4000.0;
		if (proyectos > 5){
			salario = salario + 700;
			printf("Bono de $500\nBono de gestion $200.\n");
		}
		if (proyectos >= 3 && proyectos <= 5){
			salario = salario + 200;
			printf("Bono de $200\n");
		}
		printf("Su sueldo ha sido: $%.2f.\n", salario);
		break;
		default: printf("Error: Datos no validos.\n");
		system("pause");
		return 1;
	}
	if (salario > 3000){
		sueldo_final = salario * 0.85;
		printf("Descuento de 15%% en impuestos.\n");
	}else{
		sueldo_final = salario * 0.9;
		printf("Descuento de 10%% en impuestos.\n");
	}
	if ((x == 'J' || x == 'j') && sueldo_final < 1000){
		sueldo_final = 1000;
		printf("Sueldo garantizado: se ajustara por los impuestos.\n");
	}
	printf("Su sueldo ha sido: $%.2f.\n\n", sueldo_final);
	printf("Feliz dia, muchas gracias!!\n\n");
}

 system("pause");
 return 0;
}
