#include <iostream>
using namespace std;

int main() {
	setlocale(LC_ALL, "");


	cout << "[1]  Январь" << endl;
	cout << "[2]  Февраль" << endl;
	cout << "[3]  Март" << endl;
	cout << "[4]  Апрель" << endl;
	cout << "[5]  Май" << endl;
	cout << "[6]  Июнь" << endl;
	cout << "[7]  Июль" << endl;
	cout << "[8]  Август" << endl;
	cout << "[9]  Сентябрь" << endl;
	cout << "[10] Октябрь" << endl;
	cout << "[11] Ноябрь" << endl;
	cout << "[12] Декабрь" << endl;


	int month, day;
	cout << "Выберите месяц: ";
	cin >> month;
	cout << endl;


	switch (month) {


	case 1:
		cout << "Выбран месяц Январь\n";
		break;
	case 2:
		cout << "Выбран месяц Февраль\n";
		break;
	case 3:
		cout << "Выбран месяц Март\n";
		break;
	case 4:
		cout << "Выбран месяц Апрель\n";
		break;
	case 5:
		cout << "Выбран месяц Май\n";
		break;
	case 6:
		cout << "Выбран месяц Июнь\n";
		break;
	case 7:
		cout << "Выбран месяц Июль\n";
		break;
	case 8:
		cout << "Выбран месяц Август\n";
		break;
	case 9:
		cout << "Выбран месяц Сентябрь\n";
		break;
	case 10:
		cout << "Выбран месяц Октябрь\n";
		break;
	case 11:
		cout << "Выбран месяц Ноябрь\n";
		break;
	case 12:
		cout << "Выбран месяц Декабрь\n";
		break;
	default:
		cout << "Неправильно введен номер месяца!\n";
		return 0;
	}
}
