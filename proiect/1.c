#include<stdio.h>
#include<string.h>

struct student{
	char nume[20];
	char prenume[20];
	int grupa;
	int anN, lunaN, ziN;
	float m1, m2, mg;
};

int main(){
	FILE *in;
	struct student s[30];
	int i, n;

	in = fopen("in.txt", "r");
	if(!in){
		perror("Eroare la deschidere fisier!\n");
		return 1;
	}

	fscanf(in, "%d", &n);
	printf("Se vor citi cele %d inregistrari!\n", n);
	for(i = 0; i < n; i++){
		fscanf(in, "%s%s%d%d%d%d%f%f", s[i].nume, s[i].prenume, &s[i].grupa,
				&s[i].ziN, &s[i].lunaN, &s[i].anN, &s[i].m1, &s[i].m2);
		printf("%2d. %s %s: %d\n", i + 1, s[i].nume, s[i].prenume, s[i].grupa);

	}

	fclose(in);
	return 0;
}
