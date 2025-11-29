using namespace std;
#include <iostream>

int main()
{
	long long x, y, factorial=1;
	cout << "Please enter x:" << endl;
	cin >> x;
	for(int i=1; i<=x; i++)
	{
		factorial *= i;
	}
	y = 10 * factorial;
	cout << y;
}
