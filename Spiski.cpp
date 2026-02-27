// Spiski.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

// 2semAlgorithms.cpp : Этот файл содержит функцию алгоритма Крускала
//

#include <iostream>
//#include "stdafx.h"
using namespace std;
//1.Построить однонаправленный список целых чисел.Найти сумму квадратов нечетных
//элементов.
//struct list
//{
//	int info;
//	list* next;
//};

//list* make_list() {
//	list* beg = new list;
//	list* r, * p;
//	int x;
//	cin >> x;
//	beg->info=x;
//	beg->next = nullptr;
//	p = beg;
//	while (x != 0)
//	{
//		cin >> x;
//		r = new(list);
//		r->info = x;
//		r->next = nullptr;
//		p->next = r;
//		p = r;
//	}
//	return beg;
//}

//double sum_C(list* beg)
//{
//	list* p = beg;
//	int sum = 0;
//	while (p != nullptr)
//	{
//		if (p->info % 2 != 0)
//		{
//			sum += (p->info) * (p->info);
//		}
//		p = p->next;
//	}
//	return sum;
//}
//void print(list* beg)
//{
//	list* p = beg;
//	while (p != nullptr)
//	{
//		cout << p->info<<"\t";
//		p = p->next;
//	}
//}
//int main()
//{
//	list* beg = make_list();
//	print(beg);
//	cout << sum_C(beg);
//
//}

//2. Заменить отрицательные элементы однонаправленного списка, за которыми следуют
//нечетные элементы, модулями этих отрицательных чисел.

//int main()
//{
//	list* beg = make_list();
//	list* p = beg;
//	while (p != nullptr)
//	{
//		if (p->info % 2 != 0 && p->next->info < 0)
//			p->next->info = abs(p->next->info);
//		p = p->next;
//	}
//	print(beg);
//}

//3. Найти количество кратных 5 элементов, значение которых превосходит среднее
//арифметическое положительных элементов списка.


//double Avg_list(list* beg,int n)
//{
//	list* p = beg;
//	int sum = 0;
//	while (p != nullptr)
//	{
//		if (p->info > 0)
//			sum += p->info;
//		p = p->next;
//	}
//	return sum / n;
//}

//int main()
//{
//	list* beg = make_list();
//	list* p = beg;
//	int k = 0;
//	while (p != nullptr)
//	{
//		if (p->info % 5==0 && p->info > Avg_list(beg,7))
//			k++;
//		p = p->next;
//	}
//	print(beg);
//	cout << k;
//}

//4. Заменить некратные 3 элементы списка, суммой нечетных элементов

//int summ(list* beg)
//{
//	list* p = beg;
//	int sum=0;
//	while (p != nullptr)
//	{
//		if (p->info % 2 != 0)
//			sum += p->info;
//		p = p->next;
//	}
//	return sum;
//}
//void neKrat(list* beg)
//{
//	int m = summ(beg);
//	list* p = beg;
//	while (p != nullptr)
//	{
//		if (p->info % 3 != 0)
//			p->info = m;
//		p = p->next;
//	}
//}

//int main()
//{
//	list* beg = make_list();
//	list* p = beg;
//	neKrat(beg);
//	print(beg);
//}

//5. Проверить список на упорядоченность по возрастанию.
//int main()
//{
//	setlocale(LC_ALL, "RUS");
//	list* beg = make_list();
//	list* p = beg;
//	int f = 1;
//	while (p != nullptr)
//	{
//		if (p->info > p->next->info) f = 0;
//		p = p->next;
//	}
//	if (f == 0) cout << "Не упорядочен" << endl;
//	else cout << "Упорядочен" << endl;
//}

//Задача 6
//int main()
//{
//	list* beg = make_list();
//	list* p = beg;
//	int max = beg->info;
//	while (p != NULL)
//	{
//		if (p->info > max) max = p->info;
//		p = p->next;
//	}
//	p = beg;
//	while (p->next != NULL)
//	{
//		if (p->info > 0 && 9 < p->info < 100 && p->next->info < 0)
//			p->info = p->info + max;
//		p = p->next;
//	}
//	print(beg);
//}

//Задача 7.
//int main()
//{
//	list* beg = make_list();
//	list* p = beg;
//	while (p->next->next != NULL)
//	{
//		if (p->next->info > 0 && p->next->next->info % 2 == 0)
//			p->next = p->next->next;
//		else p = p->next;
//	}
//	if (beg->info > 0 && beg->next->info % 2 == 0)
//		beg = beg->next;
//	print(beg);
//}

//8. Удалить все кратные 5 элементы, до которых идет отрицательный элемент.

//int main()
//{
//	list* beg = make_list();
//	list* p = beg;
//	while (p->next != NULL)
//	{
//		if (p->info % 5 == 0 && p->next->info < 0)
//		{
//			p->next = p->next->next;
//		}
//		else
//			p = p->next;
//	}
//	print(beg);
//}

//9. Удалить все двузначные элементы, расположенные между равными элементами.

//int main()
//{
//	list* beg = make_list();
//	list* p = beg;
//	while (p->next->next != NULL)
//	{
//		if (p->info == p->next->next->info && 10 < p->next->info < 100)
//		{
//			p->next = p->next->next;
//		}
//		else p = p->next;
//	}
//}

//Вставить новый элемент между двумя четными

//int main()
//{
//	list* beg = make_list();
//	list* p = beg;
//	list* r;
//	while (p->next != NULL)
//	{
//		if (p->info % 2 == 0 && p->next->info % 2 == 0)
//		{
//			r = new list;
//			r->info = 52;
//			r->next = p->next;
//			p->next = r;
//			p = p->next;
//		}
//			p = p->next;
//	}
//	print(beg);
//}

//11. Вставить элемент равный 5 до каждого нечетного элемента списка.

//int main()
//{
//	list* beg = make_list();
//	list* p = beg;
//	list* r;
//	while (p->next != NULL)
//	{
//		if (p->next->info % 2 != 0)
//		{
//			r = new(list);
//			r->info=5;
//			r->next = p->next;
//			p->next = r;
//			p = p->next;
//		}
//		p = p->next;
//	}
//	print(beg);
//}

//12. Вставить элемент со значением наименьшего четного элемента после каждого
//элемента, оканчивающегося на 13.

//int main()
//{
//	list* beg = make_list();
//	list* p = beg;
//	list* r;
//	int min = beg->info;
//	while (p->next != NULL)
//	{
//		if (p->info < min && p->info%2==0) min = p->info;
//		p = p->next;
//	}
//	p = beg;
//	while (p->next!= NULL)
//	{
//		if (p->info % 100 == 13) {
//			r = new(list);
//			r->info = min;
//			r->next = p->next;
//			p->next = r;
//			p = p->next;
//		}
//		p = p->next;
//	}
//	print(beg);
//}

//1. Построить однонаправленный список целых чисел.Заменить элементы,
//оканчивающиеся на 2, суммой квадратов отрицательных элементов списка.


//int summSq(list* beg)
//{
//	list* p = beg;
//	int sum = 0;
//	while (p != nullptr)
//	{
//		if (p->info > 0)
//			sum += p->info*p->info;
//		p = p->next;
//	}
//	return sum;
//}
//int main()
//{
//	list* beg = make_list();
//	list* p = beg;
//	while (p != NULL)
//	{
//		if (p->info % 10 = 2)
//		{
//
//		}
//	}
//}

//1. Вставить минимальный элемент списка до каждого элемента с четной суммой цифр
//(функция – сумма цифр).
int Sum(int n)
{

	int temp = 0;
	while (n!= 0)
	{
		temp += n%10;
		n/= 10;
	}
		
	return temp;
}

//int main()
//{
//	list* beg = make_list();
//	list* p = beg;
//	list* r;
//	int min = beg->info;
//	while (p->next != NULL)
//	{
//		if (p->info < min) min = p->info;
//		p = p->next;
//	}
//	p = beg;
//	while(p->next!=NULL)
//	{
//		int m = p->next->info;
//		if (Sum(m) % 2 == 0)
//		{
//			r = new(list);
//			r->info = min;
//			r->next = p->next;
//			p->next = r;
//			p = p->next;
//		}
//		p = p->next;
//		}
//	print(beg);
//	

//2. Удалить из списка все простые элементы
bool Simple(int n)
{
	if (n <= 1) return false;
	if (n == 2) return true;
	if (n % 2 == 0) return false;
	for (int i = 3; i * i <= n; i += 2)
		if (n % i == 0) return false;
	return true;
}

//int main()
//{
//	list* beg = make_list();
//	list* p = beg;
//	list* r;
//	while (p->next != NULL)
//	{
//		if (Simple(p->next->info))
//		{
//			r = p->next;
//			p->next = r->next;
//			delete[] r;
//		}
//		else p = p->next;
//	}
//	if (Simple(beg->info))
//	{
//		p = beg;
//		beg = beg->next;
//		delete[] p;
//	}
//	print(beg);
//}

//3. Вставить между двумя совершенными элементами новый элемент со значением «11»

bool isPerfect(int n)
{
	if (n <= 1) return false;
	if (n == 2) return true;
	int sum = 1;
	for (int i = 2; i <= n / 2; i++)
	{
		if (n % i == 0) sum += i;
	}
	if (sum == n) return true;
	else return false;
}

//int main()
//{
//	list* beg = make_list();
//	list* p = beg;
//	list* r;
//	while (p != NULL)
//	{
//		if (isPerfect(p->info) && isPerfect(p->next->info))
//		{
//			r = new list;
//			r->info = 11;
//			if (p->next != NULL)
//			{
//				r->next = p->next;
//				p->next = r;
//				p = p->next;
//			}
//		}
//		p = p->next;
//	}
//	print(beg);
//}

//4. Дан одномерный массив.Записать в однонаправленный список только те элементы
//массива, в записи которых ровно две «2».Затем из списка удалить все элементы,
//оканчивающиеся на 2.

//bool isDouble(int n)
//{
//	int k = 0;
//	int temp = 0;
//	while (n != 0)
//	{
//		temp = n % 10; 
//		if (temp == 2) k++;
//		n /= 10;
//	}
//	if (k == 2) return true;
//	else return false;
//}
//
//int main()
//{
//	list* beg = make_list();
//	list* p = beg;
//	list* r;
//	while (p != NULL)
//	{
//		if(isDouble(p->info) && (p->info%10)!=2)
//		{
//			p = p->next;
//		}
//		else
//		{
//			
//		}
//	}
//}

//5. Дан однонаправленный список.Если в нем нет элементов, состоящих только из
//цифры 7 (функция), то построить другой однонаправленный список, включающий только те
//элементы, у которых ровно три цифры 7.
int countSevens(int n);
bool isAllSevens(int n);
//list* make_NEWlist(list*beg)
//{
//	list* beg2 = new list;
//	list* t = beg, *r = NULL;
//	while (t != NULL) {
//		if (countSevens(t->info) == 3 && !isAllSevens(t->info)) {
//			list * p = new list;
//			p->info = t->info;
//			p->next = NULL;
//			if (r != NULL) {
//				r->next = p;
//			}
//			else {
//				beg2 = p;
//			}
//			r = p;
//		}
//		t = t->next;
//	}
//	return beg2;
//}

int countSevens(int n) {
	int count = 0;
	int num = abs(n);  // Берем модуль для отрицательных чисел

	while (num > 0) {
		if (num % 10 == 7) {
			count++;
		}
		num /= 10;
	}

	return count;
}

bool isAllSevens(int n) {
	int num = abs(n);

	// Число 0 не состоит из семерок
	if (num == 0) return false;

	while (num > 0) {
		if (num % 10 != 7) {
			return false;
		}
		num /= 10;
	}

	return true;
}

//int main()
//{
//	list* beg = make_list();
//	list* n = make_NEWlist(beg);
//	print(n);
//}

//6. Дан однонаправленный список.Построить одномерный массив, включающий только те
//элементы, у которых ровно три делителя кратных 5 (функция).Затем проверить массив на
//возрастание элементов.

int del5(int x)
{
	int count = 0;
	for (int i = 2; i < x; i ++)
	{
		if (x % i == 0) count++;
	}
	return count;
}

//list* make_NEWlist5(list* beg)
//{
//	list* beg2 = new list;
//	list* t = beg, * r = NULL;
//	while (t != NULL) {
//		if (del5(t->info) == 3) {
//			list* p = new list;
//			p->info = t->info;
//			p->next = NULL;
//			if (r != NULL) {
//				r->next = p;
//			}
//			else {
//				beg2 = p;
//			}
//			r = p;
//		}
//		t = t->next;
//	}
//	return beg2;
//}
//int main()
//{
//	list* beg = make_list();
//	list* p = beg;
//	list* n = make_NEWlist5(beg);
//	print(n);
//}

//Двунаправленные списки

struct list {
	int info;
	list* next;
	list* pred;
};

list* make_doubleList()
{
	list* beg = new(list);
	list* r, * p;
	int x;
	cin >> x;
	beg->info = x;
	beg->next = NULL;
	beg->pred = NULL;
	p = beg;
	while (x != 0)
	{
		cin >> x;
		if (x != 0)
		{
			r = new(list);
			r->info = x;
			r->next = NULL;
			p->next = r;
			r->pred = p;
			p = r;
		}
	}
	return beg;
}

//1. Дан двунаправленный список.Найти значение наибольшего элемента
//int main()
//{
//	list* beg = make_doubleList();
//	//list* p = beg;
//	list* r = beg;
//	while (r->next != NULL) r = r->next;
//	int mx = r->info;
//	while (r!= NULL)
//	{
//		if (r->info > mx) mx = r->info;
//		r = r->pred;
//	}
//	//r = beg;
//	cout << mx;
//}

//2. Проверить является ли список симметричным.

//int main()
//{
//	setlocale(LC_ALL, "RUS");
//	list* beg = make_doubleList();
//	list* p = beg;
//	list* r = beg;
//	while (r->next != NULL) r = r->next;
//	int f = 1;
//	while (p != NULL)
//	{
//		if (p->info != r->info) f = 0;
//		
//			p = p->next;
//			r = r->pred;
//	}
//	if (f == 1) cout << "Симметричный";
//	else cout << "Не симметричный";
//}
//3. Вычислить x1 * xn + x2 * xn - 1 + … + xn * x1.

int main()
{
	int n=6;
	list* beg =new(list);
	list* p;
	list* r;
	int x;
	cin >> x;
	beg->info = x;
	p = beg;
	beg->pred = NULL;
	for (int i = 0; i < n; i++)
	{
		cin >> x;
		r = new(list);
		r->info = x;
		r->next = NULL;
		p->next = r;
		r->pred = p;
		p = r;
	}
	r = beg;
	while (r->next != NULL) r = r->next;
	int sum = 0;
	p = beg;
	for (int i = 0; i < n/2; i++)
	{
		sum += p->info * r->info;
		p = p->next; r = r->pred;
	}
	cout << sum;
}
// проверить на сумму