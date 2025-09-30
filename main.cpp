#include <iostream>
#include <cmath>
#include<bitset>
using namespace std;
double add( double a, double b){
    double number= a+b;
    return number;
}
double substraction( double a, double b){
    double number= a-b;
    return number;
}
double multiply( double a, double b){
    double number= a*b;
    return number;
}
double divide(double a , double b){
    if (b !=0){
        double number= a/b;
        return number;
    }else{
        cout << "dibision impossible par zero"<<endl;
    }
}

 decimalToBinary(int n){
	int arr[11], i = 0, num = n;

    // Until the value of n becomes 0.
	while(n != 0){
		arr[i] = n % 2;
		i++;
		n = n / 2;
	}
	cout << num << " in Binary is ";

	// Printing the array in Reversed Order.
	for(i = i - 1; i >= 0;i--){
		cout << arr[i];
	}
	cout << endl;
	return n;
}

// Function to convert binary
// to decimal
int binaryToDecimal(int n)
{
    int num = n;
    int dec_value = 0;

    // Initializing base value to
    // 1, i.e 2^0
    int base = 1;

    int temp = num;
    while (temp) {
        int last_digit = temp % 10;
        temp = temp / 10;
        dec_value += last_digit * base;
        base = base * 2;
    }

    return dec_value;
}

int main()
{
    int a,b;
    string op;
    cout << "enter a: " << endl;
    cin>>a;
    cout << "enter b: " << endl;
    cin>>b;
    double result(0);

      result= add(a, b);
      cout<<"Addition:"<<result<<endl;
      result= substraction(a, b);
      cout<<"substraction: "<<result<<endl;
      result= multiply(a,b);
      cout<<"multiplication: "<<result<<endl;
       result= divide(a,b);
      cout<<"division: "<<result<<endl;
      int resut= decimalToBinary(a);
      cout<<a<< " en binaire: "<<resut<<endl;
        int x=1100110011;
      cout<<x<<" en decimal: "<< binaryToDecimal(x)<<endl;

    return 0;
}
