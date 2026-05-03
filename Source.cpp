#include <iostream>//библиотека для ввода и вывода данных в консоли
#include <Windows.h>//библиотека для изменения цвета шрифта в консоли 
using namespace std;//обьявление директивы для импорта всех имён пространства в данную область видимости 

HANDLE hConsole;//Дескриптор для изменения атрибутов шрифта консоли

//функции для вопросов на тему Видеоигры
void Video1() {
	float points = 1.0;//кол-во очков за один правильный ответ
	float resPoints = 0;//сумма ответов пользователя
	const int size = 6;//размер массивов, в которых хранятся вопросы и ответы
	string arraySimple[size] = { " Какая из игр связана с Чернобыльской катастрофой ? "," Как зовут главного героя в игре GTA:San Andreas ? "," В какой из игр есть две команды: контртеррористы и террористы ? ",
	" Где происходят действия игры Metro 2033 ? "," В какой из игр мир состоит только из блоков ?"," Что является основной фишкой Portal ?" };//массив вопросов
	string arraySimAns[size] = { " 1 - Fallout76    3 - S.T.A.L.K.E.R.: Тень Чернобыля\n 2 - PayDay2      4 - Dota2"," 1 - Капитан Прайс   3 - Иосиф Сид \n 2 - Карл Джонсон'CJ'  4 - Геральт",
		" 1 - Тeam Fortress   3 - Left 4 Dead 2\n 2 - Outlast         4 - Counter-Strike 2"," 1 - Москва  3 - Екатеринбург\n 2 - Пекин   4 - Чикаго"," 1 - Cyberpunk 2077  3 - Among Us\n 2 - Minecraft       4 - Genshin Impact",
		" 1 - Плоты  3 - Покемоны\n 2 - Аниматроники  4 - Порталы" };//массив ответов
	Sleep(1000);
	cout << "\n\t Отлично ! Приступим !\n\n";
	Sleep(2000);
	float ratio = 2.0;//коэффициент, на который умножается кол-во очков за вопрос (т.е 1)
	int ray[5] = { 0,0,0,0,0 };//массив для перезаписи со случайными числами
	int random;//переменная для хранения случайного числа
	srand(time(NULL));//начало отсчёта времени для создания случайных чисел
	for (int i = 0; i < 5; i++) {
		random = rand() % 5;//создание случайного числа
		for (int j = 0; j < 5; j++) {
			if (random == ray[j]) {//если случайное число и элемент массива совпали
				while (random == ray[j]) {//то элемент массива изменяется на другое случайное число
					ray[j] = rand() % 5;
				}
			}
			else {//если случайное число и элемент массива не совпали, то перезапись не делается
				continue;
			}
		}
		ray[i] = random;
	}//цикл для создание случайного массива чисел
	//цикл для вывода вопросов и ответов
	for (int i = 0; i < 5; i++) {
		if (ray[i] == 0) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[0] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[0] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				while (ans < 1 || ans>4) {
					Sleep(1000);
					cout << " \nНеверный ввод ! Повторите ввод!\n\n";
					cout << " Ответ : "; cin >> ans;
					if (ans == 1) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
					if (ans == 2) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
					if (ans == 3) {
						Sleep(1000);
						cout << " \nВерный ответ !\n\n";
						res = points * ratio;
						resPoints += res;
					}
					if (ans == 4) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
				}
			}
		}
		if (ray[i] == 1) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[1] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[1] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		if (ray[i] == 2) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[2] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[2] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
					}
				}
			}
		}
		if (ray[i] == 3) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[3] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[3] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
				Sleep(1000);
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		if (ray[i] == 4) {
			int ans;
			float res;
			Sleep(1000);
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[4] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[4] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		ratio += 0.5;
	}
	if (resPoints >= 11) {//срабатывание доп.вопроса, если пользователь ответил правильно на 4 или 5 основных вопросов
		Sleep(1000);
		cout << "\n\t Идёт подсчёт очков...\n";
		Sleep(2000);
		cout << " \nВы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		SetConsoleTextAttribute(hConsole, 4);
		cout << " \n\tОтлично ! Вы набрали нужное количество баллов для дополнительного вопроса !\n";
		cout << " \t  ОЧКИ УДВАИВАЮТСЯ , если вы ответите правильно на вопрос\n\n";
		Sleep(2000);
		cout << "\t   Вопрос #6" << "\n";
		int ans;
		float ratio = 4.5;
		float res;
		Sleep(1000);
		cout << arraySimple[5] << "\n\n";
		Sleep(1000);
		cout << arraySimAns[5] << "\n\n";
		cout << " Ответ : "; cin >> ans;
		Sleep(1000);
		if (ans == 1) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans == 2) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans == 3) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans == 4) {
			Sleep(1000);
			cout << " \nВерный ответ !\n\n";
			res = points * ratio * 2;
			resPoints += res;
			Sleep(1000);
		}
		if (ans < 1 || ans>4) {
			while (ans < 1 || ans>4) {
				Sleep(1000);
				cout << " \nНеверный ввод ! Повторите ввод!\n\n";
				cout << " Ответ : "; cin >> ans;
				Sleep(1000);
				if (ans == 1) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
				if (ans == 2) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
				if (ans == 3) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
				if (ans == 4) {
					Sleep(1000);
					cout << " \nВерный ответ !\n\n";
					res = points * ratio * 2;
					resPoints += res;
					Sleep(1000);
				}
			}
		}
		Sleep(2000);
		cout << " \nПосле всех вопросов вы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		cout << "\t ПОЗДРАВЛЯЕМ !\n\n";
		Sleep(1000);
		SetConsoleTextAttribute(hConsole, 2);
		cout << " \tВозвращение в меню...\n\n\n";
		Sleep(2000);
	}
	if (resPoints < 11) {//доп.вопрос не срабатывает, если пользователь дал менее 4 правильных ответов
		Sleep(1000);
		cout << "\n\t Идёт подсчёт очков...\n";
		Sleep(2000);
		cout << " Вы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
		Sleep(1000);
		cout << " \tИгра закончена !\n\n";
		Sleep(1000);
		cout << " \tВозвращение в меню...\n\n\n";
		Sleep(2000);
	}
}
void Video2() {
	float points = 1.0;//кол-во очков за один правильный ответ
	float resPoints = 0;//сумма ответов пользователя
	const int size = 6;//размер массивов, в которых хранятся вопросы и ответы
	string arraySimple[size] = { " Кто является предводительницей племени Ракьят в Far Cry 3 ? "," Кто должен Гордону Фриману пиво в Half-Life 2 ? "," В какой части Five Nights at Freddy's впервые появляется аниматроник Лефти ? ",
	" Чего нет в The Forest ? "," Культовыми талисманами каких соперников были Соник и Марио в 90-х ? "," Какой набор жестоких и сложных ролевых игр в жанре фэнтези выпустила компания FromSoftware ? " };//массив вопросов
	string arraySimAns[size] = { " 1 - Венера     3 - Гера\n 2 - Цитра      4 - Селена"," 1 - Айзек Кляйнер    3 - Илай Вэнс \n 2 - Уоллес Брин      4 - Барни Калхун",
		" 1 - FNAF 2         3 - FNAF 4\n 2 - FNAF 6         4 - FNAF 1"," 1 - Аборигенов           3 - Крыс\n 2 - Коктейлей Молотова   4 - Гор"," 1 - Sega и Nintendo            3 - Valve и Epic Games\n 2 - Ubisoft и Riot Games       4 - Paradox Interactive и Electronic Arts",
		" 1 - Elden Ring    3 - Dark Souls\n 2 - Armored Core  4 - Tenchu" };//массив ответов
	Sleep(1000);
	cout << "\n\t Отлично ! Приступим !\n\n";
	Sleep(2000);
	float ratio = 3.0;//коэффициент, на который умножается кол-во очков за вопрос (т.е 1)
	int ray[5] = { 0,0,0,0,0 };//массив для перезаписи со случайными числами
	int random;//переменная для хранения случайного числа
	srand(time(NULL));//начало отсчёта времени для создания случайных чисел
	for (int i = 0; i < 5; i++) {
		random = rand() % 5;//создание случайного числа
		for (int j = 0; j < 5; j++) {
			if (random == ray[j]) {//если случайное число и элемент массива совпали
				while (random == ray[j]) {//то элемент массива изменяется на другое случайное число
					ray[j] = rand() % 5;
				}
			}
			else {//если случайное число и элемент массива не совпали, то перезапись не делается
				continue;
			}
		}
		ray[i] = random;
	}//цикл для создание случайного массива чисел
	//цикл для вывода вопросов и ответов
	for (int i = 0; i < 5; i++) {
		if (ray[i] == 0) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[0] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[0] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				while (ans < 1 || ans>4) {
					Sleep(1000);
					cout << " \nНеверный ввод ! Повторите ввод!\n\n";
					cout << " Ответ : "; cin >> ans;
					if (ans == 1) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
					if (ans == 2) {
						Sleep(1000);
						cout << " \nВерный ответ !\n\n";
						res = points * ratio;
						resPoints += res;
					}
					if (ans == 3) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
					if (ans == 4) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
				}
			}
		}
		if (ray[i] == 1) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[1] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[1] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
					}
				}
			}
		}
		if (ray[i] == 2) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[2] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[2] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		if (ray[i] == 3) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[3] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[3] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
				Sleep(1000);
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
							Sleep(1000);
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		if (ray[i] == 4) {
			int ans;
			float res;
			Sleep(1000);
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[4] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[4] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		ratio += 0.5;
	}
	if (resPoints >= 15) {//срабатывание доп.вопроса, если пользователь ответил правильно на 4 или 5 основных вопросов
		Sleep(1000);
		cout << "\n\t Идёт подсчёт очков...\n";
		Sleep(2000);
		cout << " \nВы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		SetConsoleTextAttribute(hConsole, 4);
		cout << " \n\tОтлично ! Вы набрали нужное количество баллов для дополнительного вопроса !\n";
		cout << " \t  ОЧКИ УТРАИВАЮТСЯ , если вы ответите правильно на вопрос\n\n";
		Sleep(2000);
		cout << "\t   Вопрос #6" << "\n";
		int ans;
		float ratio = 5.5;
		float res;
		Sleep(1000);
		cout << arraySimple[5] << "\n\n";
		Sleep(1000);
		cout << arraySimAns[5] << "\n\n";
		cout << " Ответ : "; cin >> ans;
		Sleep(1000);
		if (ans == 1) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans == 2) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans == 3) {
			Sleep(1000);
			cout << " \nВерный ответ !\n\n";
			res = points * ratio * 3;
			resPoints += res;
			Sleep(1000);
		}
		if (ans == 4) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans < 1 || ans>4) {
			while (ans < 1 || ans>4) {
				Sleep(1000);
				cout << " \nНеверный ввод ! Повторите ввод!\n\n";
				cout << " Ответ : "; cin >> ans;
				if (ans == 1) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
				if (ans == 2) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
				if (ans == 3) {
					Sleep(1000);
					cout << " \nВерный ответ !\n\n";
					res = points * ratio * 3;
					resPoints += res;
					Sleep(1000);
				}
				if (ans == 4) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
			}
		}
		Sleep(1000);
		cout << "\n\n\t Идёт подсчёт баллов...\n";
		Sleep(2000);
		cout << " \nПосле всех вопросов вы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		cout << "\t ПОЗДРАВЛЯЕМ !\n\n";
		Sleep(1000);
		SetConsoleTextAttribute(hConsole, 2);
		cout << " \tВозвращение в меню...\n\n\n";
		Sleep(2000);
	}
	if (resPoints < 15) {//доп.вопрос не срабатывает, если пользователь дал менее 4 правильных ответов
		Sleep(1000);
		cout << "\n\t Идёт подсчёт очков...\n";
		Sleep(2000);
		cout << " Вы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
		Sleep(1000);
		cout << " \tИгра закончена !\n\n";
		Sleep(1000);
		cout << " \tВозвращение в меню...\n\n\n";
		Sleep(2000);
	}
}
void VideoPlays() {
	int answer;//переменная, в которой хранится выбор пользователя
	Sleep(1000);
	cout << " \n\tРаздел 'Видеоигры'\n\n";
	cout << " Выберите сложность вопросов :\n";
	cout << " 1 - легко\n 2 - сложно\n";
	cout << " Ваш выбор : "; cin >> answer;//ввод номера сложности вопросов
	Sleep(1000);
	switch (answer) {
	case 1: {
		Video1();
		break;//завершение работы функции
	}
	case 2: {
		Video2();
		break;//завершение работы функции
	}
	default: {//проверка на неправильный ввод пользователем
		while (answer != 1 && answer != 2) {//условие выполнение цикла с постусловием
			Sleep(1000);
			cout << "\n Неверный ввод ! Повторите попытку !\n\n";
			cout << " Выберите сложность вопросов :\n";
			cout << " 1 - легко\n 2 - сложно\n";
			cout << " Ваш выбор : "; cin >> answer;//ввод номера сложности вопросов
			Sleep(1000);
			switch (answer) {
			case 1: {
				Video1();
				break;
			}
			case 2: {
				Video2();
				break;
			}
			}
		}
	}
	}
}

//функции для вопросов на тему Кино
void Cinema1() {
	float points = 1.0;
	float resPoints = 0;
	const int size = 6;
	string arraySimple[size] = { " Как зовут актёра, сыгравшего главную роль в фильме 'Терминатор' ? "," Кто в кино считается 'автором' фильма? "," Какое имя дяди Питера Паркера из фильма 'Человек-паук' ? ",
	" Как зовут первого помощника Джека Воробья в фильме 'Пираты Карибского моря' ? "," Что явилось причиной потопления 'Титаника' ? "," Кто из фильма 'Мстители' является ученым с гамма-энергией ?" };
	string arraySimAns[size] = { " 1 - Брюс Уиллис               3 - Джим Керри\n 2 - Арнольд Шварценеггер      4 - Брэд Питт"," 1 - Режиссёр    3 - Композитор \n 2 - Дирижёр     4 - Постановщик",
		" 1 - Дядя Бен          3 - Дядя Стив\n 2 - Дядя Тони         4 - Дядя Брюс"," 1 - Джарвис              3 - Доктор Джон Ватсон\n 2 - Гермиона Грейнджер   4 - Джошами Гиббс "," 1 - Тайфун         3 - Айсберг\n 2 - Метеориты      4 - Взрыв ",
		" 1 - Капитан Америка  3 - Веном\n 2 - Халк             4 - Танос" };
	Sleep(1000);
	cout << "\n\t Отлично ! Приступим !\n\n";
	Sleep(2000);
	float ratio = 2.0;
	int ray[5] = { 0,0,0,0,0 };
	int random;
	srand(time(NULL));
	for (int i = 0; i < 5; i++) {
		random = rand() % 5;
		for (int j = 0; j < 5; j++) {
			if (random == ray[j]) {
				while (random == ray[j]) {
					ray[j] = rand() % 5;
				}
			}
			else {
				continue;
			}
		}
		ray[i] = random;
	}
	for (int i = 0; i < 5; i++) {
		if (ray[i] == 0) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[0] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[0] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				while (ans < 1 || ans>4) {
					Sleep(1000);
					cout << " \nНеверный ввод ! Повторите ввод!\n\n";
					cout << " Ответ : "; cin >> ans;
					if (ans == 1) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
					if (ans == 2) {
						Sleep(1000);
						cout << " \nВерный ответ !\n\n";
						res = points * ratio;
						resPoints += res;
					}
					if (ans == 3) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
					if (ans == 4) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
				}
			}
		}
		if (ray[i] == 1) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[1] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[1] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		if (ray[i] == 2) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[2] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[2] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		if (ray[i] == 3) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[3] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[3] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
				Sleep(1000);
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
							Sleep(1000);
						}
					}
				}
			}
		}
		if (ray[i] == 4) {
			int ans;
			float res;
			Sleep(1000);
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[4] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[4] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		ratio += 0.5;
	}
	if (resPoints >= 11) {
		Sleep(1000);
		cout << "\n\t Идёт подсчёт очков...\n";
		Sleep(2000);
		cout << " \nВы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		SetConsoleTextAttribute(hConsole, 4);
		cout << " \n\tОтлично ! Вы набрали нужное количество баллов для дополнительного вопроса !\n";
		cout << " \t  ОЧКИ УДВАИВАЮТСЯ , если вы ответите правильно на вопрос\n\n";
		Sleep(2000);
		cout << "\t   Вопрос #6" << "\n";
		int ans;
		float ratio = 4.5;
		float res;
		Sleep(1000);
		cout << arraySimple[5] << "\n\n";
		Sleep(1000);
		cout << arraySimAns[5] << "\n\n";
		cout << " Ответ : "; cin >> ans;
		Sleep(1000);
		if (ans == 1) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans == 2) {
			Sleep(1000);
			cout << " \nВерный ответ !\n\n";
			res = points * ratio * 2;
			resPoints += res;
			Sleep(1000);
		}
		if (ans == 3) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans == 4) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans < 1 || ans>4) {
			while (ans < 1 || ans>4) {
				Sleep(1000);
				cout << " \nНеверный ввод ! Повторите ввод!\n\n";
				cout << " Ответ : "; cin >> ans;
				if (ans == 1) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
				if (ans == 2) {
					Sleep(1000);
					cout << " \nВерный ответ !\n\n";
					res = points * ratio * 2;
					resPoints += res;
					Sleep(1000);
				}
				if (ans == 3) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
				if (ans == 4) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
			}
		}
		Sleep(2000);
		cout << " \nПосле всех вопросов вы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		cout << "\t ПОЗДРАВЛЯЕМ !\n\n";
		Sleep(1000);
		SetConsoleTextAttribute(hConsole, 2);
		cout << " \tВозвращение в меню...\n\n\n";
		Sleep(2000);
	}
	if (resPoints < 11) {
		Sleep(1000);
		cout << "\n\t Идёт подсчёт очков...\n";
		Sleep(2000);
		cout << " Вы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
		Sleep(1000);
		cout << " \tИгра закончена !\n\n";
		Sleep(1000);
		cout << " \tВозвращение в меню...\n\n\n";
		Sleep(2000);
	}
}
void Cinema2() {
	float points = 1.0;
	float resPoints = 0;
	const int size = 6;
	string arraySimple[size] = { " Какой фильм был дебютным для Фёдора Бондарчука ? "," За какое время перед нами проходят двадцать четыре кадра кинопленки ? "," В каком городе Европы проводится самый престижный кинофестиваль ? ",
	" Как Джордан Белфорт в фильме 'Волк с Уолл-стрит' называет свою компанию ? "," Какой киногерой в одной комедии разъезжает на ишаке, а в другой создает машину времени ?"," По произведению какого американского писателя создан фильм 'Сердца трёх' ?" };
	string arraySimAns[size] = { " 1 - Притяжение   3 - 9 рота\n 2 - Спутник      4 - Призрак"," 1 - 10 секунд  3 - 1 минута \n 2 - 1 секунда  4 - 1 миллисекунда",
		" 1 - Канны        3 - Париж\n 2 - Вена         4 - Милан"," 1 - Стрэттон Оукмонт    3 - ЛюторКорп\n 2 - Кибердайм Системс   4 - Люнар Индустриес"," 1 - Остап Бендер  3 - Шурик\n 2 - Штирлиц       4 - Юрий Деточкин",
		" 1 - Марк Твен         3 - Эрл Гарднер\n 2 - Джером Сэлинджер  4 - Джек Лондон" };
	Sleep(1000);
	cout << "\n\t Отлично ! Приступим !\n\n";
	Sleep(2000);
	float ratio = 3.0;
	int ray[5] = { 0,0,0,0,0 };
	int random;
	srand(time(NULL));
	for (int i = 0; i < 5; i++) {
		random = rand() % 5;
		for (int j = 0; j < 5; j++) {
			if (random == ray[j]) {
				while (random == ray[j]) {
					ray[j] = rand() % 5;
				}
			}
			else {
				continue;
			}
		}
		ray[i] = random;
	}
	for (int i = 0; i < 5; i++) {
		if (ray[i] == 0) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[0] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[0] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				while (ans < 1 || ans>4) {
					Sleep(1000);
					cout << " \nНеверный ввод ! Повторите ввод!\n\n";
					cout << " Ответ : "; cin >> ans;
					if (ans == 1) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
					if (ans == 2) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
					if (ans == 3) {
						Sleep(1000);
						cout << " \nВерный ответ !\n\n";
						res = points * ratio;
						resPoints += res;
					}
					if (ans == 4) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
				}
			}
		}
		if (ray[i] == 1) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[1] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[1] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		if (ray[i] == 2) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[2] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[2] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		if (ray[i] == 3) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[3] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[3] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
				Sleep(1000);
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		if (ray[i] == 4) {
			int ans;
			float res;
			Sleep(1000);
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[4] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[4] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		ratio += 0.5;
	}
	if (resPoints >= 15) {
		Sleep(1000);
		cout << "\n\t Идёт подсчёт очков...\n";
		Sleep(2000);
		cout << " \nВы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		SetConsoleTextAttribute(hConsole, 4);
		cout << " \n\tОтлично ! Вы набрали нужное количество баллов для дополнительного вопроса !\n";
		cout << " \t  ОЧКИ УТРАИВАЮТСЯ , если вы ответите правильно на вопрос\n\n";
		Sleep(2000);
		cout << "\t   Вопрос #6" << "\n";
		int ans;
		float ratio = 5.5;
		float res;
		Sleep(1000);
		cout << arraySimple[5] << "\n\n";
		Sleep(1000);
		cout << arraySimAns[5] << "\n\n";
		cout << " Ответ : "; cin >> ans;
		Sleep(1000);
		if (ans == 1) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans == 2) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans == 3) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans == 4) {
			Sleep(1000);
			cout << " \nВерный ответ !\n\n";
			res = points * ratio * 3;
			resPoints += res;
			Sleep(1000);
		}
		if (ans < 1 || ans>4) {
			while (ans < 1 || ans>4) {
				Sleep(1000);
				cout << " \nНеверный ввод ! Повторите ввод!\n\n";
				cout << " Ответ : "; cin >> ans;
				Sleep(1000);
				if (ans == 1) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
				if (ans == 2) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
				if (ans == 3) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
				if (ans == 4) {
					Sleep(1000);
					cout << " \nВерный ответ !\n\n";
					res = points * ratio * 3;
					resPoints += res;
					Sleep(1000);
				}
			}
		}
		Sleep(2000);
		cout << " \nПосле всех вопросов вы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		cout << "\t ПОЗДРАВЛЯЕМ !\n\n";
		Sleep(1000);
		SetConsoleTextAttribute(hConsole, 2);
		cout << " \tВозвращение в меню...\n\n\n";
		Sleep(2000);
	}
	if (resPoints < 15) {
		Sleep(1000);
		cout << "\n\t Идёт подсчёт очков...\n";
		Sleep(2000);
		cout << " Вы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
		Sleep(1000);
		cout << " \tИгра закончена !\n\n";
		Sleep(1000);
		cout << " \tВозвращение в меню...\n\n\n";
		Sleep(2000);
	}
}
void Cinema() {
	int answer;//переменная, в которой хранится выбор пользователя
	Sleep(1000);
	cout << " \n\tРаздел 'Кино'\n\n";
	cout << " Выберите сложность вопросов :\n";
	cout << " 1 - легко\n 2 - сложно\n";
	cout << " Ваш выбор : "; cin >> answer;//ввод номера сложности вопросов
	Sleep(1000);
	switch (answer) {
	case 1: {
		Cinema1();
		break;
	}
	case 2: {
		Cinema2();
		break;
	}
	default: {
		while (answer != 1 && answer != 2) {
			Sleep(1000);
			cout << "\n Неверный ввод ! Повторите попытку !\n\n";
			cout << " Выберите сложность вопросов :\n";
			cout << " 1 - легко\n 2 - сложно\n";
			cout << " Ваш выбор : "; cin >> answer;//ввод номера сложности вопросов
			Sleep(1000);
			switch (answer) {
			case 1: {
				Cinema1();
				break;
			}
			case 2: {
				Cinema2();
				break;
			}
			}
		}
	}
	}
}

//функции для вопросов на тему Музыка
void Music1() {
	float points = 1.0;
	float resPoints = 0;
	const int size = 6;
	string arraySimple[size] = { " Как называется музыкальный коллектив из трех исполнителей ? "," Как называется человек, создающий музыкальные произведения ? "," Кто был солистом группы 'Ласковый май' ? ",
	" Кому принадлежит песня 'Сансара' ? "," Какой музыкальный инструмент имеет 6 или 7 струн ? "," Какая из песен принадлежит группе 'Руки вверх' ?" };
	string arraySimAns[size] = { " 1 - Трио         3 - Соло\n 2 - Квартет      4 - Дуэт"," 1 - Режиссёр    3 - Композитор \n 2 - Дирижёр     4 - Постановщик",
		" 1 - Михаил Горшенёв       3 - Виктор Цой\n 2 - Юрий Клинских         4 - Юрий Шатунов"," 1 - Басте         3 - Би-2\n 2 - Максу Коржу   4 - Zivert "," 1 - Скрипка     3 - Гитара\n 2 - Домбра      4 - Балалайка ",
		" 1 - Моё сердце      3 - Районы-кварталы\n 2 - 18 мне уже      4 - Перемен" };
	Sleep(1000);
	cout << "\n\t Отлично ! Приступим !\n\n";
	Sleep(2000);
	float ratio = 2.0;
	int ray[5] = { 0,0,0,0,0 };
	int random;
	srand(time(NULL));
	for (int i = 0; i < 5; i++) {
		random = rand() % 5;
		for (int j = 0; j < 5; j++) {
			if (random == ray[j]) {
				while (random == ray[j]) {
					ray[j] = rand() % 5;
				}
			}
			else {
				continue;
			}
		}
		ray[i] = random;
	}
	for (int i = 0; i < 5; i++) {
		if (ray[i] == 0) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[0] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[0] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				while (ans < 1 || ans>4) {
					Sleep(1000);
					cout << " \nНеверный ввод ! Повторите ввод!\n\n";
					cout << " Ответ : "; cin >> ans;
					if (ans == 1) {
						Sleep(1000);
						cout << " \nВерный ответ !\n\n";
						res = points * ratio;
						resPoints += res;
					}
					if (ans == 2) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
					if (ans == 3) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
					if (ans == 4) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
				}
			}
		}
		if (ray[i] == 1) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[1] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[1] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		if (ray[i] == 2) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[2] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[2] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
					}
				}
			}
		}
		if (ray[i] == 3) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[3] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[3] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
				Sleep(1000);
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
							Sleep(1000);
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		if (ray[i] == 4) {
			int ans;
			float res;
			Sleep(1000);
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[4] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[4] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		ratio += 0.5;
	}
	if (resPoints >= 11) {
		Sleep(1000);
		cout << "\n\t Идёт подсчёт очков...\n";
		Sleep(2000);
		cout << " \nВы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		SetConsoleTextAttribute(hConsole, 4);
		cout << " \n\tОтлично ! Вы набрали нужное количество баллов для дополнительного вопроса !\n";
		cout << " \t  ОЧКИ УДВАИВАЮТСЯ , если вы ответите правильно на вопрос\n\n";
		Sleep(2000);
		cout << "\t   Вопрос #6" << "\n";
		int ans;
		float ratio = 4.5;
		float res;
		Sleep(1000);
		cout << arraySimple[5] << "\n\n";
		Sleep(1000);
		cout << arraySimAns[5] << "\n\n";
		cout << " Ответ : "; cin >> ans;
		Sleep(1000);
		if (ans == 1) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans == 2) {
			Sleep(1000);
			cout << " \nВерный ответ !\n\n";
			res = points * ratio * 2;
			resPoints += res;
			Sleep(1000);
		}
		if (ans == 3) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans == 4) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans < 1 || ans>4) {
			while (ans < 1 || ans>4) {
				Sleep(1000);
				cout << " \nНеверный ввод ! Повторите ввод!\n\n";
				cout << " Ответ : "; cin >> ans;
				if (ans == 1) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
				if (ans == 2) {
					Sleep(1000);
					cout << " \nВерный ответ !\n\n";
					res = points * ratio * 2;
					resPoints += res;
					Sleep(1000);
				}
				if (ans == 3) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
				if (ans == 4) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
			}
		}
		Sleep(2000);
		cout << " \nПосле всех вопросов вы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		cout << "\t ПОЗДРАВЛЯЕМ !\n\n";
		Sleep(1000);
		SetConsoleTextAttribute(hConsole, 2);
		cout << " \tВозвращение в меню...\n\n\n";
		Sleep(2000);
	}
	if (resPoints < 11) {
		Sleep(1000);
		cout << "\n\t Идёт подсчёт очков...\n";
		Sleep(2000);
		cout << " Вы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
		Sleep(1000);
		cout << " \tИгра закончена !\n\n";
		Sleep(1000);
		cout << " \tВозвращение в меню...\n\n\n";
		Sleep(2000);
	}
}
void Music2() {
	float points = 1.0;
	float resPoints = 0;
	const int size = 6;
	string arraySimple[size] = { " Какой музыкальный инструмент похож на огромное крыло бабочки ? "," Какая группа музыкальных инструментов возникла первой ? "," Каким было первое название группы 'Кино' ? ",
	" Как назывался первый альбом группы 'Король и Шут' ? "," Из скольких человек состояла группа The Beatles ?"," Какая из песен не принадлежит группе Linkin Park ?" };
	string arraySimAns[size] = { " 1 - Гусли     3 - Ксилофон\n 2 - Арфа      4 - Там-Там"," 1 - Ударные  3 - Струнные \n 2 - Духовые  4 - Клавишные ",
		" 1 - Кино              3 - Контора\n 2 - Палата №6         4 - Гарин и гиперболоиды"," 1 - Тень клоуна      3 - Камнем по голове\n 2 - Герои и злодеи   4 - Жаль, нет ружья"," 1 - Из троих      3 - Из двоих\n 2 - Из пяти       4 - Из четырёх",
		" 1 - Faint           3 - Monster \n 2 - What I've Done  4 - Numb" };
	Sleep(1000);
	cout << "\n\t Отлично ! Приступим !\n\n";
	Sleep(2000);
	float ratio = 3.0;
	int ray[5] = { 0,0,0,0,0 };
	int random;
	srand(time(NULL));
	for (int i = 0; i < 5; i++) {
		random = rand() % 5;
		for (int j = 0; j < 5; j++) {
			if (random == ray[j]) {
				while (random == ray[j]) {
					ray[j] = rand() % 5;
				}
			}
			else {
				continue;
			}
		}
		ray[i] = random;
	}
	for (int i = 0; i < 5; i++) {
		if (ray[i] == 0) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[0] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[0] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				while (ans < 1 || ans>4) {
					Sleep(1000);
					cout << " \nНеверный ввод ! Повторите ввод!\n\n";
					cout << " Ответ : "; cin >> ans;
					if (ans == 1) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
					if (ans == 2) {
						Sleep(1000);
						cout << " \nВерный ответ !\n\n";
						res = points * ratio;
						resPoints += res;
					}
					if (ans == 3) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
					if (ans == 4) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
				}
			}
		}
		if (ray[i] == 1) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[1] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[1] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		if (ray[i] == 2) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[2] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[2] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
					}
				}
			}
		}
		if (ray[i] == 3) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[3] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[3] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
				Sleep(1000);
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
							Sleep(1000);
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		if (ray[i] == 4) {
			int ans;
			float res;
			Sleep(1000);
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[4] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[4] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
					}
				}
			}
		}
		ratio += 0.5;
	}
	if (resPoints >= 15) {
		Sleep(1000);
		cout << "\n\t Идёт подсчёт очков...\n";
		Sleep(2000);
		cout << " \nВы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		SetConsoleTextAttribute(hConsole, 4);
		cout << " \n\tОтлично ! Вы набрали нужное количество баллов для дополнительного вопроса !\n";
		cout << " \t  ОЧКИ УТРАИВАЮТСЯ , если вы ответите правильно на вопрос\n\n";
		Sleep(2000);
		cout << "\t   Вопрос #6" << "\n";
		int ans;
		float ratio = 5.5;
		float res;
		Sleep(1000);
		cout << arraySimple[5] << "\n\n";
		Sleep(1000);
		cout << arraySimAns[5] << "\n\n";
		cout << " Ответ : "; cin >> ans;
		Sleep(1000);
		if (ans == 1) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans == 2) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans == 3) {
			Sleep(1000);
			cout << " \nВерный ответ !\n\n";
			res = points * ratio * 3;
			resPoints += res;
			Sleep(1000);
		}
		if (ans == 4) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans < 1 || ans>4) {
			while (ans < 1 || ans>4) {
				Sleep(1000);
				cout << " \nНеверный ввод ! Повторите ввод!\n\n";
				cout << " Ответ : "; cin >> ans;
				if (ans == 1) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
				if (ans == 2) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
				if (ans == 3) {
					Sleep(1000);
					cout << " \nВерный ответ !\n\n";
					res = points * ratio * 3;
					resPoints += res;
					Sleep(1000);
				}
				if (ans == 4) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
			}
		}
		Sleep(2000);
		cout << " \nПосле всех вопросов вы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		cout << "\t ПОЗДРАВЛЯЕМ !\n\n";
		Sleep(1000);
		SetConsoleTextAttribute(hConsole, 2);
		cout << " \tВозвращение в меню...\n\n\n";
		Sleep(2000);
	}
	if (resPoints < 15) {
		Sleep(1000);
		cout << "\n\t Идёт подсчёт очков...\n";
		Sleep(2000);
		cout << " Вы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
		Sleep(1000);
		cout << " \tИгра закончена !\n\n";
		Sleep(1000);
		cout << " \tВозвращение в меню...\n\n\n";
		Sleep(2000);
	}
}
void Music() {
	int answer;//переменная, в которой хранится выбор пользователя
	Sleep(1000);
	cout << " \n\tРаздел 'Музыка'\n\n";
	cout << " Выберите сложность вопросов :\n";
	cout << " 1 - легко\n 2 - сложно\n";
	cout << " Ваш выбор : "; cin >> answer;//ввод номера сложности вопросов
	Sleep(1000);
	switch (answer) {
	case 1: {
		Music1();
		break;
	}
	case 2: {
		Music2();
		break;
	}
	default: {
		while (answer != 1 && answer != 2) {
			Sleep(1000);
			cout << "\n Неверный ввод ! Повторите попытку !\n\n";
			cout << " Выберите сложность вопросов :\n";
			cout << " 1 - легко\n 2 - сложно\n";
			cout << " Ваш выбор : "; cin >> answer;//ввод номера сложности вопросов
			Sleep(1000);
			switch (answer) {
			case 1: {
				Music1();
				break;
			}
			case 2: {
				Music2();
				break;
			}
			}
		}
	}
	}
}

//функции для вопросов на тему Страны
void Countries1() {
	float points = 1.0;
	float resPoints = 0;
	const int size = 6;
	string arraySimple[size] = { " Какая страна по другому называется 'Голландия' ? "," Какая страна самая большая по площади на Земле ? "," Как называется столица Аргентины ? ",
	" Какая страна славится своими суши, сашими и блюдами из лапши ? "," Какое из блюд относится к Италии ? "," Какая ближневосточная страна известна своим историческим городом Иерусалимом и важными религиозными объектами ?" };
	string arraySimAns[size] = { " 1 - Франция         3 - Испания\n 2 - Нидерланды      4 - Сингапур"," 1 - Россия    3 - США \n 2 - Китай     4 - Индия",
		" 1 - Варшава              3 - Мехико\n 2 - Буэнос-Айрес         4 - Сеул"," 1 - Бразилия        3 - Узбекистан\n 2 - Таиланд         4 - Япония "," 1 - Бешбармак       3 - Хачапури\n 2 - Блины           4 - Спагетти ",
		" 1 - Иран            3 - Израиль\n 2 - Монголия        4 - Алжир" };
	Sleep(1000);
	cout << "\n\t Отлично ! Приступим !\n\n";
	Sleep(2000);
	float ratio = 2.0;
	int ray[5] = { 0,0,0,0,0 };
	int random;
	srand(time(NULL));
	for (int i = 0; i < 5; i++) {
		random = rand() % 5;
		for (int j = 0; j < 5; j++) {
			if (random == ray[j]) {
				while (random == ray[j]) {
					ray[j] = rand() % 5;
				}
			}
			else {
				continue;
			}
		}
		ray[i] = random;
	}
	for (int i = 0; i < 5; i++) {
		if (ray[i] == 0) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[0] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[0] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				while (ans < 1 || ans>4) {
					Sleep(1000);
					cout << " \nНеверный ввод ! Повторите ввод!\n\n";
					cout << " Ответ : "; cin >> ans;
					if (ans == 1) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
					if (ans == 2) {
						Sleep(1000);
						cout << " \nВерный ответ !\n\n";
						res = points * ratio;
						resPoints += res;
					}
					if (ans == 3) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
					if (ans == 4) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
				}
			}
		}
		if (ray[i] == 1) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[1] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[1] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		if (ray[i] == 2) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[2] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[2] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		if (ray[i] == 3) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[3] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[3] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
				Sleep(1000);
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
							Sleep(1000);
						}
					}
				}
			}
		}
		if (ray[i] == 4) {
			int ans;
			float res;
			Sleep(1000);
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[4] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[4] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
					}
				}
			}
		}
		ratio += 0.5;
	}
	if (resPoints >= 11) {
		Sleep(1000);
		cout << "\n\t Идёт подсчёт очков...\n";
		Sleep(2000);
		cout << " \nВы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		SetConsoleTextAttribute(hConsole, 4);
		cout << " \n\tОтлично ! Вы набрали нужное количество баллов для дополнительного вопроса !\n";
		cout << " \t  ОЧКИ УДВАИВАЮТСЯ , если вы ответите правильно на вопрос\n\n";
		Sleep(2000);
		cout << "\t   Вопрос #6" << "\n";
		int ans;
		float ratio = 4.5;
		float res;
		Sleep(1000);
		cout << arraySimple[5] << "\n\n";
		Sleep(1000);
		cout << arraySimAns[5] << "\n\n";
		cout << " Ответ : "; cin >> ans;
		Sleep(1000);
		if (ans == 1) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans == 2) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans == 3) {
			Sleep(1000);
			cout << " \nВерный ответ !\n\n";
			res = points * ratio * 2;
			resPoints += res;
			Sleep(1000);
		}
		if (ans == 4) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans < 1 || ans>4) {
			while (ans < 1 || ans>4) {
				Sleep(1000);
				cout << " \nНеверный ввод ! Повторите ввод!\n\n";
				cout << " Ответ : "; cin >> ans;
				if (ans == 1) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
				if (ans == 2) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
				if (ans == 3) {
					Sleep(1000);
					cout << " \nВерный ответ !\n\n";
					res = points * ratio * 2;
					resPoints += res;
					Sleep(1000);
				}
				if (ans == 4) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
			}
		}
		Sleep(2000);
		cout << " \nПосле всех вопросов вы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		cout << "\t ПОЗДРАВЛЯЕМ !\n\n";
		Sleep(1000);
		SetConsoleTextAttribute(hConsole, 2);
		cout << " \tВозвращение в меню...\n\n\n";
		Sleep(2000);
	}
	if (resPoints < 11) {
		Sleep(1000);
		cout << "\n\t Идёт подсчёт очков...\n";
		Sleep(2000);
		cout << " Вы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
		Sleep(1000);
		cout << " \tИгра закончена !\n\n";
		Sleep(1000);
		cout << " \tВозвращение в меню...\n\n\n";
		Sleep(2000);
	}
}
void Countries2() {
	float points = 1.0;
	float resPoints = 0;
	const int size = 6;
	string arraySimple[size] = { " Какой стране принадлежит остров Пасхи ? "," Как называется столица Венесуэлы ? "," Чего в Бельгии производят больше всего ? ",
	" Какое имеет другое название страна Суоми ? "," Какая африканская страна известна как 'Жемчужина Африки' и является домом для находящихся под угрозой исчезновения горных горилл ?"," В какой стране Европы никогда не было войн ?" };
	string arraySimAns[size] = { " 1 - США          3 - Перу\n 2 - Эквадор      4 - Чили"," 1 - Оттава   3 - Каракас \n 2 - Кито     4 - Пхеньян",
		" 1 - Шоколада     3 - Автомобилей\n 2 - Вина         4 - Духов"," 1 - Норвегия  3 - Финляндия\n 2 - Дания     4 - Швеция"," 1 - Кения        3 - Судан\n 2 - Уганда       4 - Эфиопия",
		" 1 - Австрия   3 - Швейцария\n 2 - Чехия     4 - Греция" };
	Sleep(1000);
	cout << "\n\t Отлично ! Приступим !\n\n";
	Sleep(2000);
	float ratio = 3.0;
	int ray[5] = { 0,0,0,0,0 };
	int random;
	srand(time(NULL));
	for (int i = 0; i < 5; i++) {
		random = rand() % 5;
		for (int j = 0; j < 5; j++) {
			if (random == ray[j]) {
				while (random == ray[j]) {
					ray[j] = rand() % 5;
				}
			}
			else {
				continue;
			}
		}
		ray[i] = random;
	}
	for (int i = 0; i < 5; i++) {
		if (ray[i] == 0) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[0] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[0] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans < 1 || ans>4) {
				while (ans < 1 || ans>4) {
					Sleep(1000);
					cout << " \nНеверный ввод ! Повторите ввод!\n\n";
					cout << " Ответ : "; cin >> ans;
					if (ans == 1) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
					if (ans == 2) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
					if (ans == 3) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
					if (ans == 4) {
						Sleep(1000);
						cout << " \nВерный ответ !\n\n";
						res = points * ratio;
						resPoints += res;
					}
				}
			}
		}
		if (ray[i] == 1) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[1] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[1] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		if (ray[i] == 2) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[2] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[2] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		if (ray[i] == 3) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[3] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[3] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
				Sleep(1000);
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
							Sleep(1000);
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		if (ray[i] == 4) {
			int ans;
			float res;
			Sleep(1000);
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[4] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[4] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		ratio += 0.5;
	}
	if (resPoints >= 15) {
		Sleep(1000);
		cout << "\n\t Идёт подсчёт очков...\n";
		Sleep(2000);
		cout << " \nВы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		SetConsoleTextAttribute(hConsole, 4);
		cout << " \n\tОтлично ! Вы набрали нужное количество баллов для дополнительного вопроса !\n";
		cout << " \t  ОЧКИ УТРАИВАЮТСЯ , если вы ответите правильно на вопрос\n\n";
		Sleep(2000);
		cout << "\t   Вопрос #6" << "\n";
		int ans;
		float ratio = 5.5;
		float res;
		Sleep(1000);
		cout << arraySimple[5] << "\n\n";
		Sleep(1000);
		cout << arraySimAns[5] << "\n\n";
		cout << " Ответ : "; cin >> ans;
		Sleep(1000);
		if (ans == 1) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans == 2) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans == 3) {
			Sleep(1000);
			cout << " \nВерный ответ !\n\n";
			res = points * ratio * 3;
			resPoints += res;
			Sleep(1000);
		}
		if (ans == 4) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans < 1 || ans>4) {
			while (ans < 1 || ans>4) {
				Sleep(1000);
				cout << " \nНеверный ввод ! Повторите ввод!\n\n";
				cout << " Ответ : "; cin >> ans;
				Sleep(1000);
				if (ans == 1) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
				if (ans == 2) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
				if (ans == 3) {
					Sleep(1000);
					cout << " \nВерный ответ !\n\n";
					res = points * ratio * 3;
					resPoints += res;
					Sleep(1000);
				}
				if (ans == 4) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
			}
		}
		Sleep(2000);
		cout << " \nПосле всех вопросов вы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		cout << "\t ПОЗДРАВЛЯЕМ !\n\n";
		Sleep(1000);
		SetConsoleTextAttribute(hConsole, 2);
		cout << " \tВозвращение в меню...\n\n\n";
		Sleep(2000);
	}
	if (resPoints < 15) {
		Sleep(1000);
		cout << "\n\t Идёт подсчёт очков...\n";
		Sleep(2000);
		cout << " Вы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
		Sleep(1000);
		cout << " \tИгра закончена !\n\n";
		Sleep(1000);
		cout << " \tВозвращение в меню...\n\n\n";
		Sleep(2000);
	}
}
void Countries() {
	int answer;//переменная, в которой хранится выбор пользователя
	Sleep(1000);
	cout << " \n\tРаздел 'Страны'\n\n";
	cout << " Выберите сложность вопросов :\n";
	cout << " 1 - легко\n 2 - сложно\n";
	cout << " Ваш выбор : "; cin >> answer;//ввод номера сложности вопросов
	Sleep(1000);
	switch (answer) {
	case 1: {
		Countries1();
		break;
	}
	case 2: {
		Countries2();
		break;
	}
	default: {
		while (answer != 1 && answer != 2) {
			Sleep(1000);
			cout << "\n Неверный ввод ! Повторите попытку !\n\n";
			cout << " Выберите сложность вопросов :\n";
			cout << " 1 - легко\n 2 - сложно\n";
			cout << " Ваш выбор : "; cin >> answer;//ввод номера сложности вопросов
			Sleep(1000);
			switch (answer) {
			case 1: {
				Countries1();
				break;
			}
			case 2: {
				Countries2();
				break;
			}
			}
		}
	}
	}
}

//функции для вопросов на тему Языки программирования
void Prog_Languages1() {
	float points = 1.0;//кол-во очков за один правильный ответ
	float resPoints = 0;//сумма ответов пользователя
	const int size = 6;//размер массивов, в которых хранятся вопросы и ответы
	string arraySimple[size] = { " Из каких знаков состоит машинный вид команды компьютера ? "," На какие две группы (уровни) можно разделить все языки ? "," Как называют множество символов, используемых в языке ? ",
	" Что такое алгоритм ? "," Что такое Блок - схема ?"," Как называется язык программирования, названный в честь великого французского математика ?" };//массив вопросов 
	string arraySimAns[size] = { " 1 - 4 и 5    3 - 0 и 1\n 2 - ! и ?      4 - 0 и 9"," 1 - Простые и сложные 3 - Логические и функциональные \n 2 - Высокие и низкие  4 - Широкие и узкие",
		" 1 - Алфавит       3 - Список\n 2 - Журнал         4 - Таблица"," 1 - Рецепт чего-либо         3 - Набор последовательных шагов\n 2 - Комплектующее компьютера   4 - Графическое изображение"," 1 - Инструкция по эксплуатации  3 - Чертёжная схема\n 2 - Головоломка            4 - Графическое представление программы",
		" 1 - Python  3 - Basic\n 2 - Pascal  4 - Java" };//массив ответов
	Sleep(1000);
	cout << "\n\t Отлично ! Приступим !\n\n";
	Sleep(2000);
	float ratio = 2.0;//коэффициент, на который умножается кол-во очков за вопрос (т.е 1)
	int ray[5] = { 0,0,0,0,0 };//массив для перезаписи со случайными числами
	int random;//переменная для хранения случайного числа
	srand(time(NULL));//начало отсчёта времени для создания случайных чисел
	for (int i = 0; i < 5; i++) {
		random = rand() % 5;//создание случайного числа
		for (int j = 0; j < 5; j++) {
			if (random == ray[j]) {//если случайное число и элемент массива совпали
				while (random == ray[j]) {//то элемент массива изменяется на другое случайное число
					ray[j] = rand() % 5;
				}
			}
			else {//если случайное число и элемент массива не совпали, то перезапись не делается
				continue;
			}
		}
		ray[i] = random;
	}//цикл для создание случайного массива чисел
	//цикл для вывода вопросов и ответов
	for (int i = 0; i < 5; i++) {
		if (ray[i] == 0) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[0] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[0] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				while (ans < 1 || ans>4) {
					Sleep(1000);
					cout << " \nНеверный ввод ! Повторите ввод!\n\n";
					cout << " Ответ : "; cin >> ans;
					if (ans == 1) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
					if (ans == 2) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
					if (ans == 3) {
						Sleep(1000);
						cout << " \nВерный ответ !\n\n";
						res = points * ratio;
						resPoints += res;
					}
					if (ans == 4) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
				}
			}
		}
		if (ray[i] == 1) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[1] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[1] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		if (ray[i] == 2) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[2] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[2] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		if (ray[i] == 3) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[3] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[3] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
				Sleep(1000);
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
							Sleep(1000);
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		if (ray[i] == 4) {
			int ans;
			float res;
			Sleep(1000);
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[4] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[4] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
					}
				}
			}
		}
		ratio += 0.5;
	}
	if (resPoints >= 11) {//срабатывание доп.вопроса, если пользователь ответил правильно на 4 или 5 основных вопросов
		Sleep(1000);
		cout << "\n\t Идёт подсчёт очков...\n";
		Sleep(2000);
		cout << " \nВы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		SetConsoleTextAttribute(hConsole, 4);
		cout << " \n\tОтлично ! Вы набрали нужное количество баллов для дополнительного вопроса !\n";
		cout << " \t  ОЧКИ УДВАИВАЮТСЯ , если вы ответите правильно на вопрос\n\n";
		Sleep(2000);
		cout << "\t   Вопрос #6" << "\n";
		int ans;
		float ratio = 4.5;
		float res;
		Sleep(1000);
		cout << arraySimple[5] << "\n\n";
		Sleep(1000);
		cout << arraySimAns[5] << "\n\n";
		cout << " Ответ : "; cin >> ans;
		Sleep(1000);
		if (ans == 1) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans == 2) {
			Sleep(1000);
			cout << " \nВерный ответ !\n\n";
			res = points * ratio * 2;
			resPoints += res;
			Sleep(1000);
		}
		if (ans == 3) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans == 4) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans < 1 || ans>4) {
			while (ans < 1 || ans>4) {
				Sleep(1000);
				cout << " \nНеверный ввод ! Повторите ввод!\n\n";
				cout << " Ответ : "; cin >> ans;
				Sleep(1000);
				if (ans == 1) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
				if (ans == 2) {
					Sleep(1000);
					cout << " \nВерный ответ !\n\n";
					res = points * ratio * 2;
					resPoints += res;
					Sleep(1000);
				}
				if (ans == 3) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
				if (ans == 4) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
			}
		}
		Sleep(2000);
		cout << " \nПосле всех вопросов вы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		cout << "\t ПОЗДРАВЛЯЕМ !\n\n";
		Sleep(1000);
		SetConsoleTextAttribute(hConsole, 2);
		cout << " \tВозвращение в меню...\n\n\n";
		Sleep(2000);
	}
	if (resPoints < 11) {//доп.вопрос не срабатывает, если пользователь дал менее 4 правильных ответов
		Sleep(1000);
		cout << "\n\t Идёт подсчёт очков...\n";
		Sleep(2000);
		cout << " Вы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
		Sleep(1000);
		cout << " \tИгра закончена !\n\n";
		Sleep(1000);
		cout << " \tВозвращение в меню...\n\n\n";
		Sleep(2000);
	}
}
void Prog_Languages2() {
	float points = 1.0;//кол-во очков за один правильный ответ
	float resPoints = 0;//сумма ответов пользователя
	const int size = 6;//размер массивов, в которых хранятся вопросы и ответы
	string arraySimple[size] = { " Кто внёс значительный вклад в развитие языка COBOL ? "," Какой язык программирования является низкого уровня ? "," Что из перечисленного используется в программном коде любого языка программирования ? ",
	" Что такое переменные ? "," В честь кого назвали один из языков программирования ? "," На каком языке программирования написаны все основные операционные системы ? " };//массив вопросов
	string arraySimAns[size] = { " 1 -  Грейс Хоппер     3 - Бьёрн Страуструп\n 2 - Деннис Ритчи      4 - Джон Мочли"," 1 - FORTRAN    3 - Delphi \n 2 - PHP      4 - Assembler",
		" 1 - Рекурсии         3 - Структуры\n 2 - Условные операторы         4 - Кортежи"," 1 - Именнованные ячеки памяти           3 - Специальные символы\n 2 - Последовательные операторы   4 - Указатели на обьект"," 1 - Джеймс Гослинг            3 - Гвиндо Ван Россум\n 2 - Чарлз Бэббидж       4 - Ада Лавлейс",
		" 1 - Java    3 - С\n 2 - Rust  4 - Ruby" };//массив ответов
	Sleep(1000);
	cout << "\n\t Отлично ! Приступим !\n\n";
	Sleep(2000);
	float ratio = 3.0;//коэффициент, на который умножается кол-во очков за вопрос (т.е 1)
	int ray[5] = { 0,0,0,0,0 };//массив для перезаписи со случайными числами
	int random;//переменная для хранения случайного числа
	srand(time(NULL));//начало отсчёта времени для создания случайных чисел
	for (int i = 0; i < 5; i++) {
		random = rand() % 5;//создание случайного числа
		for (int j = 0; j < 5; j++) {
			if (random == ray[j]) {//если случайное число и элемент массива совпали
				while (random == ray[j]) {//то элемент массива изменяется на другое случайное число
					ray[j] = rand() % 5;
				}
			}
			else {//если случайное число и элемент массива не совпали, то перезапись не делается
				continue;
			}
		}
		ray[i] = random;
	}//цикл для создание случайного массива чисел
	//цикл для вывода вопросов и ответов
	for (int i = 0; i < 5; i++) {
		if (ray[i] == 0) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[0] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[0] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				while (ans < 1 || ans>4) {
					Sleep(1000);
					cout << " \nНеверный ввод ! Повторите ввод!\n\n";
					cout << " Ответ : "; cin >> ans;
					if (ans == 1) {
						Sleep(1000);
						cout << " \nВерный ответ !\n\n";
						res = points * ratio;
						resPoints += res;
					}
					if (ans == 2) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
					if (ans == 3) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
					if (ans == 4) {
						Sleep(1000);
						cout << " \nНеверный ответ !\n\n";
						resPoints += 0;
					}
				}
			}
		}
		if (ray[i] == 1) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[1] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[1] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
					}
				}
			}
		}
		if (ray[i] == 2) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[2] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[2] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		if (ray[i] == 3) {
			int ans;
			float res;
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[3] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[3] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
				Sleep(1000);
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
							Sleep(1000);
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
					}
				}
			}
		}
		if (ray[i] == 4) {
			int ans;
			float res;
			Sleep(1000);
			cout << "\t   Вопрос #" << i + 1 << "\n";
			Sleep(1000);
			cout << arraySimple[4] << "\n\n";
			Sleep(1000);
			cout << arraySimAns[4] << "\n\n";
			cout << " Ответ : "; cin >> ans;
			Sleep(1000);
			if (ans == 1) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 2) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 3) {
				Sleep(1000);
				cout << " \nНеверный ответ !\n\n";
				resPoints += 0;
			}
			if (ans == 4) {
				Sleep(1000);
				cout << " \nВерный ответ !\n\n";
				res = points * ratio;
				resPoints += res;
			}
			if (ans < 1 || ans>4) {
				if (ans < 1 || ans>4) {
					while (ans < 1 || ans>4) {
						Sleep(1000);
						cout << " \nНеверный ввод ! Повторите ввод!\n\n";
						cout << " Ответ : "; cin >> ans;
						if (ans == 1) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 2) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 3) {
							Sleep(1000);
							cout << " \nНеверный ответ !\n\n";
							resPoints += 0;
						}
						if (ans == 4) {
							Sleep(1000);
							cout << " \nВерный ответ !\n\n";
							res = points * ratio;
							resPoints += res;
						}
					}
				}
			}
		}
		ratio += 0.5;
	}
	if (resPoints >= 15) {//срабатывание доп.вопроса, если пользователь ответил правильно на 4 или 5 основных вопросов
		Sleep(1000);
		cout << "\n\t Идёт подсчёт очков...\n";
		Sleep(2000);
		cout << " \nВы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		SetConsoleTextAttribute(hConsole, 4);
		cout << " \n\tОтлично ! Вы набрали нужное количество баллов для дополнительного вопроса !\n";
		cout << " \t  ОЧКИ УТРАИВАЮТСЯ , если вы ответите правильно на вопрос\n\n";
		Sleep(2000);
		cout << "\t   Вопрос #6" << "\n";
		int ans;
		float ratio = 5.5;
		float res;
		Sleep(1000);
		cout << arraySimple[5] << "\n\n";
		Sleep(1000);
		cout << arraySimAns[5] << "\n\n";
		cout << " Ответ : "; cin >> ans;
		Sleep(1000);
		if (ans == 1) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans == 2) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans == 3) {
			Sleep(1000);
			cout << " \nВерный ответ !\n\n";
			res = points * ratio * 3;
			resPoints += res;
			Sleep(1000);
		}
		if (ans == 4) {
			Sleep(1000);
			cout << " \nНеверный ответ !\n\n";
			Sleep(1000);
			cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
			resPoints += 1;
		}
		if (ans < 1 || ans>4) {
			while (ans < 1 || ans>4) {
				Sleep(1000);
				cout << " \nНеверный ввод ! Повторите ввод!\n\n";
				cout << " Ответ : "; cin >> ans;
				if (ans == 1) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
				if (ans == 2) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
				if (ans == 3) {
					Sleep(1000);
					cout << " \nВерный ответ !\n\n";
					res = points * ratio * 3;
					resPoints += res;
					Sleep(1000);
				}
				if (ans == 4) {
					Sleep(1000);
					cout << " \nНеверный ответ !\n\n";
					Sleep(1000);
					cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
					resPoints += 1;
				}
			}
		}
		Sleep(1000);
		cout << "\n\n\t Идёт подсчёт баллов...\n";
		Sleep(2000);
		cout << " \nПосле всех вопросов вы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		cout << "\t ПОЗДРАВЛЯЕМ !\n\n";
		Sleep(1000);
		SetConsoleTextAttribute(hConsole, 2);
		cout << " \tВозвращение в меню...\n\n\n";
		Sleep(2000);
	}
	if (resPoints < 15) {//доп.вопрос не срабатывает, если пользователь дал менее 4 правильных ответов
		Sleep(1000);
		cout << "\n\t Идёт подсчёт очков...\n";
		Sleep(2000);
		cout << " Вы набрали : " << resPoints << " очков\n";
		Sleep(1000);
		cout << "\tЖаль, но вы не набрали дополнительных очков !\n\n";
		Sleep(1000);
		cout << " \tИгра закончена !\n\n";
		Sleep(1000);
		cout << " \tВозвращение в меню...\n\n\n";
		Sleep(2000);
	}
}
void Prog_Languages() {
	int answer;//переменная, в которой хранится выбор пользователя
	Sleep(1000);
	cout << " \n\tРаздел 'Языки программирования'\n\n";
	cout << " Выберите сложность вопросов :\n";
	cout << " 1 - легко\n 2 - сложно\n";
	cout << " Ваш выбор : "; cin >> answer;//ввод номера сложности вопросов
	Sleep(1000);
	switch (answer) {
	case 1: {
		Prog_Languages1();
		break;//завершение работы функции
	}
	case 2: {
		Prog_Languages2();
		break;//завершение работы функции
	}
	default: {//проверка на неправильный ввод пользователем
		while (answer != 1 && answer != 2) {//условие выполнение цикла с постусловием
			Sleep(1000);
			cout << "\n Неверный ввод ! Повторите попытку !\n\n";
			cout << " Выберите сложность вопросов :\n";
			cout << " 1 - легко\n 2 - сложно\n";
			cout << " Ваш выбор : "; cin >> answer;//ввод номера сложности вопросов
			Sleep(1000);
			switch (answer) {
			case 1: {
				Prog_Languages1();
				break;
			}
			case 2: {
				Prog_Languages2();
				break;
			}
			}
		}
	}
	}
}

//функция, в которой выполняется основной код программы (приветствие, разделы, вызов других функций и т.п)
int main() {
	setlocale(LC_ALL, "ru");//изменение языка интерфейса на русский язык
	int answer;//переменная, в которой хранится выбор пользователя
	hConsole = GetStdHandle(STD_OUTPUT_HANDLE);//получение номера потока буфера консоли в системе
	SetConsoleTextAttribute(hConsole, 6);//задаём цвет шрифта в консоли на зелёный (можно изменять указав другой номер)
	cout << "\n\tДобро пожаловать в игру 'Викторина'\n";//вывод сообщений в консоли
	Sleep(1500);//встроенная функция для сна конкретного потока (задержка вывода)
	cout << "   \tДавайте же проверим ваши знания !!!\n\n";//вывод сообщений в консоли
	Sleep(1000);//встроенная функция для сна конкретного потока (задержка вывода)
	cout << "   \tВам нужно ответить на 5 основных вопросов\n";//вывод сообщений в консоли
	cout << " За каждый верный ответ начисляется определённое количество баллов\n ";//вывод сообщений в консоли
	cout << "    В конце баллы суммируются и выводится результат игры\n\n";//вывод сообщений в консоли
	Sleep(3000);//встроенная функция для сна конкретного потока (задержка вывода)
	cout << " \t     Желаем удачи !!!\n\n";
	Sleep(2000);//встроенная функция для сна конкретного потока (задержка вывода)
	do {//начало выполнения цикла с постусловием
		cout << "  Выберите раздел и введите его номер : \n\n ";//вывод интерфейса выбора раздела знаний в программе
		cout << " 1 - Видеоигры\n";
		cout << "  2 - Кино\n";
		cout << "  3 - Музыка\n";
		cout << "  4 - Страны\n";
		cout << "  5 - Языки программирования\n";
		cout << "  0 - Выход из игры\n\n";
		cout << " Ваш выбор : "; cin >> answer;//ввод номера раздела
		switch (answer) {
		case 0: {//выход из программы
			Sleep(1000);
			cout << " \n\tЗавершение программы...\n";
			Sleep(2000);
			cout << "\t  До свидания !!!\n\n";
			Sleep(1000);
			break;//функция остановки работы цикла
		}
		case 1: {
			VideoPlays();//вызов функции
			break;//функция остановки работы цикла
		}
		case 2: {
			Cinema();//вызов функции
			break;//функция остановки работы цикла
		}
		case 3: {
			Music();//вызов функции
			break;//функция остановки работы цикла
		}
		case 4: {
			Countries();//вызов функции
			break;//функция остановки работы цикла
		}
		case 5: {
			Prog_Languages();//вызов функции
			break;//функция остановки работы цикла
		}
		default:
			Sleep(1000);
			cout << " \n Похоже вы ввели некорректный номер ! Попробуйте ещё раз !\n\n";
			Sleep(1000);
		}
	} while (answer != 0);//условие выхода из цикла
	return 0;
}