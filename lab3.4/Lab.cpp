#include <iostream> 
#include <cmath>
using namespace std;
int main()
{
	double x;  
	double y;  
	cout << "x = "; cin >> x;
	cout << "y = "; cin >> y;
	// розгалуження в повній формі 
	if ((x >= -2 && x <= 1 && y >= x && y <= -pow(x, 2) + 2) ||
		(x >= -2 && x <= 1 && y <= -pow(x, 2) + 2 && y >= x && y >= 0 && y <= x)) 
	{
		cout << "yes" << endl;
	}
	else
	{
		cout << "no" << endl;
	}
	cin.get();
	return 0;
}