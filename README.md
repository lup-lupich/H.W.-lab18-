# Домашнее задание к работе 18

## Условие задачи
Создать структуру для хранения указанной в индивидуальном варианте записи, организовать в программе ввод 5-10 различных записей, из полученного массива структур найти и напечатать информацию согласно индивидуальному варианту: 
Вариант 13. Запись «Товар»:
Наименование
Дата производства
Срок годности
Цена
No серии
Вывести наименование товара и конечную дату применения
(годен до:).

## 1. Алгоритм и блок-схема

### Алгоритм
1. **Начало**
2. Определение структуры product с полями
   - char `name[20]`
   - char `date[20]`
   - char `best_before_date[20]`
   - float `price`
   - int `series_number`
3. typedef struct product Product;
4. Объявление прототипов функций
5. Объявление переменных `a`, `b`, `c`, `d`, `e` типа Product
6. Объявление переменной `user_product` для выбора записи пользователем
7. Вызов функции full_struct() отдельно с каждым из параметров `&a`, `&b`, `&c`, `&d`, `&e`
   - Функция заполняет структуру данными пользователя
   - Принимает Product* `a` - указатель на структуру
   - Возвращает void
8. Вывод данных и ввод данных для `user_product`
9. switch(user_product)
    - case 1: get_name(a); get_best_before_date(a); break;
    - case 2: get_name(b); get_best_before_date(b); break;
    - case 3: get_name(c); get_best_before_date(c); break;
    - case 4: get_name(d); get_best_before_date(d); break;
    - case 5: get_name(e); get_best_before_date(e); break;
    - default: printf("Такого товара нет");
    - Функция get_name() выводит поле name выбранной структуры
    - Принимает Product `a` - структура
    - Возвращает void
    - Функция get_best_before_date() выводит поле best_before_date выбранной структуры
    - Принимает Product `a` - структура
    - Возвращает void
11. **Конец**

### Блок-схема
![Блок-схема алгоритма](Images/SCHEMA_lab18.png) 

## 2. Реализация программы

```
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
```

## 3. Результаты работы программы

```
Введите имя товара: Milk

Введите дату изготовления товара: 12.10.2023

Введите срок годности товара: 20.10.2023

Введите цену товара: 89.90

Введите серийный номер товара: 12345


Введите имя товара: Bread

Введите дату изготовления товара: 13.10.2023

Введите срок годности товара: 15.10.2023

Введите цену товара: 45.50

Введите серийный номер товара: 67890


Введите имя товара: Apple

Введите дату изготовления товара: 01.11.2023

Введите срок годности товара: 15.11.2023

Введите цену товара: 120.00

Введите серийный номер товара: 111


Введите имя товара: Water

Введите дату изготовления товара: 05.05.2023

Введите срок годности товара: 05.05.2024

Введите цену товара: 30.25

Введите серийный номер товара: 999


Введите имя товара: Cheese

Введите дату изготовления товара: 01.01.2023

Введите срок годности товара: 01.03.2023

Введите цену товара: 550.00

Введите серийный номер товара: 777


Выберите товар (от 1 до 5): 2
Bread
Годен до 15.10.2023
```

## 4. Информация о разработчике

Лупачев Сергей бТИИ-262
