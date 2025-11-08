#include<iostream>
using namespace std;

int main()
{
	int num1, num2;
	char operation;
	float result;
	 

	//Kullanıcıdan sayıları alma
	cout << "Birinci sayiyi gir:";
	cin >> num1;
	cout << "Ikinci sayiyi gir:";
	cin >> num2;


	cout << "Yapmak istediginiz islemi secin (+ , - , * , /):";
	cin >> operation;
	// işlemi seç ve hesapla
	switch (operation) {
	case '+':
		result = num1 + num2;
		cout << "Sonuc:" << result << endl;
		break;
	case '-':
		result = num1 - num2;
		cout << "Sonuc:" << result << endl;
	case'*':
		result = num1 * num2;
		cout << "Sonuc:" << result << endl;
		break;
	case'/':
		// Bölme işleminde sıfıra bölmeyi kontrol et'
		if (num2 != 0)
		{
			result = (float)num1 / num2;
			cout << "Sonuc:" << result << endl;
		}
		else 
		{
			cout << "Sifira bolme hatasi ";
		}
		break;
	default:
		cout << "Gecersiz secim!!!" << endl;
		break;
	}
	return 0;
}