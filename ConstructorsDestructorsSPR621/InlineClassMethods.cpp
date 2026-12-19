#include <iostream>
#include <string>
using namespace std;

class Abonent
{
private:
    string pib;
    string homePhone;
    string workPhone;
    string mobilePhone;
    string info;
    static int count;

public:
    static int getCount() { return count; }

    Abonent() : pib("no name"), homePhone(""), workPhone(""), mobilePhone(""), info("") { count++; }

    Abonent(string pib) : Abonent()
    {
        this->pib = pib;
    }

    Abonent(string pib, string homePhone) : Abonent(pib)
    {
        this->homePhone = homePhone;
    }

    Abonent(string pib, string homePhone, string workPhone) : Abonent(pib, homePhone)
    {
        this->workPhone = workPhone;
    }


    Abonent(string pib, string homePhone, string workPhone, string mobilePhone) : Abonent(pib, homePhone, workPhone)
    {
		this->mobilePhone = mobilePhone;
    }



    Abonent(string pib, string homePhone, string workPhone, string mobilePhone, string info) : Abonent(pib, homePhone, workPhone, mobilePhone)
    {
        this->info = info;
    }

    void Print()
    {
        cout << "PIB : " << pib << endl;
        cout << "Home phone : " << homePhone << endl;
        cout << "Work phone : " << workPhone << endl;
        cout << "Mobile phone : " << mobilePhone << endl;
        cout << "Info : " << info << endl;
        cout << "\n_______________________________\n" << endl;
    }

    ~Abonent()
    {
        count--;
    }
};

int Abonent::count = 0;

int main()
{
    cout << "Count abonents : " << Abonent::getCount() << endl;

    Abonent a1;
    a1.Print();

    Abonent a2("Ivanenko Petro");
    a2.Print();

    Abonent a3("Koval Olena", "+380501112233");
    a3.Print();

    Abonent a4("Shevchenko Taras", "0441112233", "0449998877", "+380671234567", "Colleague");
    a4.Print();

    cout << "Count abonents : " << Abonent::getCount() << endl;
}
