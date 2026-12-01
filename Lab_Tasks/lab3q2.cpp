#include <iostream>
using namespace std;

int main()
{
    //Calculating total calories
    double strawberries = 400;
    double sugar = 400;
    double lemon = 20;

    double strawberryCalories;
    double sugarCalories;
    double lemonCalories;
    double totalCalories;

    strawberryCalories = (strawberries / 100) * 36;
    sugarCalories = (sugar / 100) * 40;
    lemonCalories = (lemon / 100) * 32;

    totalCalories = strawberryCalories + sugarCalories + lemonCalories;

    cout << "Strawberry calories: " << strawberryCalories << endl;
    cout << "Sugar calories: " << sugarCalories << endl;
    cout << "Lemon calories: " << lemonCalories << endl;

    cout << "Total calories: " << totalCalories << endl;

    return 0;
}