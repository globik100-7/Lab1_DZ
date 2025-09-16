//Домашнее задание для Lab1.
// Задание:
//Возраст Коли – Х лет, а возраст Миши – Y лет. Найти их средний возраст, а также
//определить, на сколько отличается возраст каждого мальчика от среднего значения.
#include <stdio.h>
#include <locale.h>

void main() {
	setlocale(LC_ALL, "RUS");
	int AGE_KOLYA = 20;
	int AGE_MISHA = 17;
	int AGE_KOLYA_MISHA_SR = (AGE_KOLYA + AGE_MISHA) / 2;
	printf("Возраст Коли: %d\n", AGE_KOLYA);
	printf("Возраст Миши: %d\n", AGE_MISHA);
	printf("------------------------\n");
	printf("Средний возвраст двух мальчиков составляет: %d\n", AGE_KOLYA_MISHA_SR);
	printf("------------------------\n");
	printf("Возвраст Kоли отличается от среднего возраста мальчиков на: %d\n", AGE_KOLYA - AGE_KOLYA_MISHA_SR);
	printf("Возвраст Миши отличается от среднего возраста мальчиков на: %d\n", AGE_KOLYA_MISHA_SR - AGE_MISHA);

}