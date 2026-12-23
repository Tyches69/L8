/* Свободные места (0..100). Найти число полностью занятых парковок (0 мест), индексы всех парковок с максимальным числом 
свободных мест и среднее число свободных мест среди парковок с положительным числом свободных мест (если нет, сообщить).
*/

#include <iostream>

using namespace std;

int main() {
	const int n = 10;
	int a[n];

	for (int i = 0; i < n; i++) {
		cin >> a[i];
		if (a[i] < 0 || a[i] > 100) {
			return 1;
		}
	}

	int full{ 0 };
	double sum{ 0 }, count{ 0 };
	int max = a[0];

	for (int i = 0; i < n; i++) {
		if (a[i] == 0) full++;
		else {
			count++;
			sum += a[i];
		}
		if (a[i] > max) max = a[i];

	}

	if (count == 0) cout << "free parking = 0\n";
	else cout << sum / count << endl;
	cout << full << endl;
	for (int i = 0; i < n; i++) {
		if (a[i] == max) cout << i + 1 << " ";
	}

	return 0;
}
