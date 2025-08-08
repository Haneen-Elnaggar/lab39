#include <iostream>
using namespace std;
int main()
{
    int arr[4];

    for (int i = 0;i < 4;i++) {
        cout << "enter number"<<i+1<<" : ";
        cin >> arr[i];
    }

    cout << "The values stored into the array are : " << endl;

    for (int i = 0;i < 4;i++) {
        cout << arr[i] << endl;
    }

    cout << "The values stored into the array in reverse are : " << endl;

    for (int i = 3;i >= 0;i--) {
        cout << arr[i] << endl;
    }

    return 0;
}

