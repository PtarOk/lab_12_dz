#include <stdio.h>
#include <stdlib.h>
#define _USE_MATH_DEFINES
#include <math.h>
#include <locale.h>
#include <string.h>

int main() 
{
	setlocale(LC_ALL, "RUS");

	char ch[2];
	short int sh_i[2];
	unsigned short int u_sh_i[2];
	int i[2];
	unsigned char u_ch[2];
	wchar_t wch_t[2];
	long long int l_l_i[2];
	size_t s_t[2];
	float f[2];
	double d[2];
	signed int s_i[2];

	char* a1 = &ch;
	short int* a2 =&sh_i;
	unsigned short int* a3 = &u_sh_i;
	int* a4 = &i;
	unsigned char* a5 = &u_ch;
	wchar_t* a6 = &wch_t;
	long long int* a7 = &l_l_i;
	size_t* a8 = &s_t;
	float* a9 = &f;
	double* a10 = &d;
	signed int* a11 = &s_i;

	printf("Размер char %d\n", ((char*)&ch[1] - (char*)&ch[0]));

	printf("Размер short int %d\n",((char*)&sh_i[1] - (char*)&sh_i[0]));

	printf("Размер unsigned short int %d\n", ((char*)&a3[1] - (char*)&a3[0]));

	printf("Размер int %d\n", (char*)&a4[1] - (char*)&a4[0]);

	printf("Размер unsigned char %d\n", (char*)&a5[1] - (char*)&a5[0]);

	printf("Размер wchar_t %d\n", (char*)&a6[1] - (char*)&a6[0]);

	printf("Размер long long int %d\n", (char*)&a7[1] - (char*)&a7[0]);

	printf("Размер size_t %d\n", (char*)&a8[1]  - (char*)&a8[0]);
	printf("Размер float %d\n", (char*)&a9[1]  - (char*)&a9[0]);
	printf("Размер double %d\n", (char*)&a10[1]  - (char*)&a10[0]);
	printf("Размер signed int %d\n", (char*)&a11[1] - (char*)&a11[0]);

	return 0;
}