#include <iostream>
#include <string>

using namespace std;

class Abonent
{
private:
    string fullName;
    string homePhone;
    string workPhone;
    string mobilePhone;
    string info;

    static int count;

public:
    static int getCount()
    {
        return count;
    }
    Abonent()
        : fullName("No name"),
        homePhone("No home phone"),
        workPhone("No work phone"),
        mobilePhone("No mobile phone"),
        info("No info")
    {
        count++;
    }

    Abonent(string name) : Abonent()
    {
        fullName = name;
    }

    Abonent(string name, string mobile) : Abonent(name)
    {
        mobilePhone = mobile;
    }

    Abonent(string name, string home, string work, string mobile, string info)
        : Abonent(name, mobile)
    {
        homePhone = home;
        workPhone = work;
        this->info = info;
    }

    void setMobilePhone(string mobile) { mobilePhone = mobile; }
    void setInfo(string text) { info = text; }

    string getFullName() const { return fullName; }
    string getMobilePhone() const { return mobilePhone; }

    void Print() const
    {
        cout << "Full name: " << fullName << endl;
        cout << "Home phone: " << homePhone << endl;
        cout << "Work phone: " << workPhone << endl;
        cout << "Mobile phone: " << mobilePhone << endl;
        cout << "Info: " << info << endl;
        cout << "------------------------" << endl;
    }

    ~Abonent()
    {
        count--;
    }
};

int Abonent::count = 0;

int main()
{
    Abonent a1;
    Abonent a2("John Smith");
    Abonent a3("Alice Brown", "099-111-22-33");
    Abonent a4("Michael Johnson",
        "044-123-45-67",
        "044-765-43-21",
        "098-999-88-77",
        "Work colleague");

    a1.Print();
    a2.Print();
    a3.Print();
    a4.Print();

    cout << "Abonents count: " << Abonent::getCount() << endl;

    return 0;
}