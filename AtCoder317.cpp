#include <iostream>
using namespace std;
bool valid(int index,int n,int array[],int x,int h) {
	return index < n && array[index] + h< x;
}
int search(int array[], int n, int h, int x) {
    int step = n, res = -1;
    while (step > 0) {
        if (valid(step + res, n,array,x,h))res+=step;
		else step /= 2;
    }
	if (array[res+1] + h >= x)return res+2;
    return -1;
}
int main()
{
    int n, h, x;
    const int max = 100;
    int array[max];
    cin >> n >> h >> x;
    for (int i = 0; i < n; i++) {
		cin >> array[i];
    }
	int result = search(array, n, h, x);
    cout << result << endl;
}
