#include <iostream>
#include <cmath>
using namespace std;
void main()
{
	setlocale(LC_CTYPE, "ru");
	int m = 4;
	float c = -0.045,g=1,p;
	for (int n = 0; n < 4; n++)
	{
		cout << "Введите j:" << n<<endl;
		cin >> p;
		for (int j = 1; j <= m; j++)
		{
			g *= c * pow((p + 1),2);
		}
	}
	cout << "Ответ: " << g;
}