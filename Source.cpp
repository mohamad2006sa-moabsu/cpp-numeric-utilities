#include<iostream>
#include<cmath>
using namespace std;

int max2(int x, int z) {
	return (x >= z) ? x : z;
}

int max3(int c, int f, int l) {
	if (c >= f && c >= l)
		return c;
	else if (f >= c && f >= l)
		return f;
	else
		return l;
}

int main()
{
	int a, b;
	cout << "Enter two numbers:" << endl;
	cin >> a >> b;
	cout << "The larger number is: " << max2(a, b) << endl;

	int q, w, u;
	cout << "Enter three numbers:" << endl;
	cin >> q >> w >> u;
	cout << "The larger number is: " << max3(q, w, u) << endl;

	double n;
	cout << "Enter a number:" << endl;
	cin >> n;
	cout << "Ceil n is: " << ceil(n) << endl;

	return 0;
}