#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

struct product {
	char name[20];
	char date[20];
	char best_before_date[20];
	float price;
	int series_number;
};

typedef struct product Product;

void full_struct(Product* a);
void get_name(Product a);
void get_best_before_date(Product a);

int main(void) {

	setlocale(LC_CTYPE, "RUS");

	Product a, b, c, d, e;
	int user_product;

	full_struct(&a);
	full_struct(&b);
	full_struct(&c);
	full_struct(&d);
	full_struct(&e);

	printf("Выберите товар (от 1 до 5): ");
	scanf("%d", &user_product);
	switch (user_product) {
	case 1: get_name(a); get_best_before_date(a); break;
	case 2: get_name(b); get_best_before_date(b); break;
	case 3: get_name(c); get_best_before_date(c); break;
	case 4: get_name(d); get_best_before_date(d); break;
	case 5: get_name(e); get_best_before_date(e); break;
	default: printf("Такого товара нет");
	}

	return 0;
}
void full_struct(Product* a) {

	printf("Введите имя товара: ");
	scanf("%s", a->name);
	printf("\n");
	printf("Введите дату изготовления товара: ");
	scanf("%s", a->date);
	printf("\n");
	printf("Введите срок годности товара: ");
	scanf("%s", a->best_before_date);
	printf("\n");
	printf("Введите цену товара: ");
	scanf("%f", &a->price);
	printf("\n");
	printf("Введите серийный номер товара: ");
	scanf("%d", &a->series_number);
	printf("\n\n");
}

void get_name(Product a) {

	printf("%s\n", a.name);
}

void get_best_before_date(Product a) {

	printf("Годен до %s\n", a.best_before_date);
}