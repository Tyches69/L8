/* Свободные места на 4 этажах в 4 секциях (0..100).
Найти сумму по этажам и секциям, этаж с наименьшим числом свободных мест и секции, в которых хотя бы на одном этаже свободных мест нет.*/

#include<iostream>

using namespace std;

int main() {

	int a[4][4], sums{ 0 }, sumf{ 0 }, minf{ 500 }, minnf{ 0 };

	for (int i = 0; i < 4; i++) {
		for (int j = 0; j < 4; j++) {
			cin >> a[i][j];
			if (a[i][j] > 100 || a[i][j] < 0) return 1;
		}
	}

	cout << "----------------------------------\n";
	for (int i = 0; i < 4; i++) {
		for (int j = 0; j < 4; j++) {
			cout << a[i][j] << " ";
		}
		cout << "\n";
	}

	cout << "----------------------------------\n";

	for (int i = 0; i < 4; i++) {
		sumf = 0;
		sums = 0;
		for (int j = 0; j < 4; j++) {
			sumf += a[i][j];
			sums += a[j][i];
		}
		cout << "\nFloor " << i + 1 << ":" << sumf << "\n";
		cout << "Sections " << i + 1 << ":" << sums << "\n";
		if (sumf < minf) {
			minf = sumf;
			minnf = i + 1;
		}
	}

	cout << "\nMin sum on " << minnf << " floor:" << minf << "\n";

	for (int i = 0; i < 4; i++) {
		int f{ 0 };
		cout << "\nThere are no vacancies in the sections " << i + 1 << " on floor number: ";
		for (int j = 0; j < 4; j++) {
			if (a[j][i] == 0) {
				cout << j + 1 << " "; 
			    f++;
			}
		}
		if (f == 0) cout << "There are vacancies available";
			
		cout << "\n";
	}

return 0;
}