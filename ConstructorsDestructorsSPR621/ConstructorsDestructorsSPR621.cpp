//#include <iostream>
//#include <string>
//using namespace std;
//
//struct Date
//{
//	int day;
//	int month;
//	int year;
//
//	void ShowInfo()
//	{
//		cout << day << "." << month << "." << year << endl;
//	}
//};
//
//class Student
//{
//private:
//	string name;
//	string lastname;
//	string middlename;
//	Date birthdate;
//	string phone;
//	string city;
//	string country;
//	string education;
//	string education_city;
//	string education_country;
//	string group_name;
//	int* marks;
//	int countMarks;
//	float average;
//
//	float averageMark()
//	{
//		if (countMarks == 0) return 0.0f;
//		float summa = 0;
//		for (int i = 0; i < countMarks; i++)
//		{
//			summa += marks[i];
//		}
//		return summa / countMarks;
//	}
//
//public:
//	// Default constructor
//	Student()
//	{
//		cout << "Default constructor" << endl;
//		name = "no name";
//		lastname = "no lastname";
//		middlename = "no middlename";
//		birthdate = { 0,0,0 };
//		phone = "no phone";
//		city = "no city";
//		country = "no country";
//		education = "no education";
//		education_city = "no education city";
//		education_country = "no education country";
//		group_name = "no group";
//		marks = nullptr;
//		countMarks = 0;
//		average = 0;
//	}
//
//	Student(string name)
//	{
//		cout << "Parametrized constructor" << endl;
//		this->name = name;
//		lastname = "no lastname";
//		middlename = "no middlename";
//		birthdate = { 0,0,0 };
//		phone = "no phone";
//		city = "no city";
//		country = "no country";
//		education = "no education";
//		education_city = "no education city";
//		education_country = "no education country";
//		group_name = "no group";
//		marks = nullptr;
//		countMarks = 0;
//		average = 0;
//	}
//
//	Student(string name, string lastname)
//	{
//		cout << "Parametrized constructor" << endl;
//		this->name = name;
//		this->lastname = lastname;
//		middlename = "no middlename";
//		birthdate = { 0,0,0 };
//		phone = "no phone";
//		city = "no city";
//		country = "no country";
//		education = "no education";
//		education_city = "no education city";
//		education_country = "no education country";
//		group_name = "no group";
//		marks = nullptr;
//		countMarks = 0;
//		average = 0;
//	}
//
//	Student(string name, string lastname, string middlename)
//	{
//		cout << "Parametrized constructor" << endl;
//		this->name = name;
//		this->lastname = lastname;
//		this->middlename = middlename;
//		birthdate = { 0,0,0 };
//		phone = "no phone";
//		city = "no city";
//		country = "no country";
//		education = "no education";
//		education_city = "no education city";
//		education_country = "no education country";
//		group_name = "no group";
//		marks = nullptr;
//		countMarks = 0;
//		average = 0;
//	}
//
//	Student(const Student& other)
//	{
//		cout << "Copy constructor " << endl;
//		this->name = other.name;
//		this->lastname = other.lastname;
//		this->middlename = other.middlename;
//		this->birthdate = other.birthdate;
//		this->phone = other.phone;
//		this->city = other.city;
//		this->country = other.country;
//		this->education = other.education;
//		this->education_city = other.education_city;
//		this->education_country = other.education_country;
//		this->group_name = other.group_name;
//		this->countMarks = other.countMarks;
//		if (other.countMarks > 0 && other.marks != nullptr)
//		{
//			this->marks = new int[countMarks];
//			for (int i = 0; i < countMarks; i++)
//			{
//				this->marks[i] = other.marks[i];
//			}
//		}
//		else
//		{
//			this->marks = nullptr;
//		}
//		this->average = other.average;
//	}
//
//	void AddMark(int mark)
//	{
//		int* temp = new int[countMarks + 1];
//		for (int i = 0; i < countMarks; i++)
//		{
//			temp[i] = marks[i];
//		}
//		temp[countMarks] = mark;
//		delete[] marks;
//		marks = temp;
//		countMarks++;
//	}
//
//	void Initialize()
//	{
//		name = "no name";
//		lastname = "no lastname";
//		middlename = "no middlename";
//		birthdate = { 0,0,0 };
//		phone = "no phone";
//		city = "no city";
//		country = "no country";
//		education = "no education";
//		education_city = "no education city";
//		education_country = "no education country";
//		group_name = "no group";
//	}
//
//	// setters
//	void setName(const string& name)
//	{
//		this->name = name;
//	}
//	void setLastName(const string& lastname)
//	{
//		this->lastname = lastname;
//	}
//	void setMiddleName(const string& middlename)
//	{
//		this->middlename = middlename;
//	}
//	void setPhone(const string& phone)
//	{
//		this->phone = phone;
//	}
//	void setCity(const string& city)
//	{
//		this->city = city;
//	}
//	void setCountry(const string& country)
//	{
//		this->country = country;
//	}
//	void setEducation(const string& education)
//	{
//		this->education = education;
//	}
//	void setEducationCity(const string& education_city)
//	{
//		this->education_city = education_city;
//	}
//	void setEducationCountry(const string& education_country)
//	{
//		this->education_country = education_country;
//	}
//	void setGroupName(const string& group_name)
//	{
//		this->group_name = group_name;
//	}
//
//	// Getters
//	string getName() const
//	{
//		return name;
//	}
//	string getLastName() const
//	{
//		return lastname;
//	}
//	string getMiddleName() const
//	{
//		return middlename;
//	}
//	string getPhone() const
//	{
//		return phone;
//	}
//	string getCity() const
//	{
//		return city;
//	}
//	string getCountry() const
//	{
//		return country;
//	}
//	string getEducation() const
//	{
//		return education;
//	}
//	string getEducationCity() const
//	{
//		return education_city;
//	}
//	string getEducationCountry() const
//	{
//		return education_country;
//	}
//	string getGroupName() const
//	{
//		return group_name;
//	}
//	void InputFromKeyboard()
//	{
//		cout << "Enter name : "; cin >> name;
//		cout << "Enter lastname : "; cin >> lastname;
//		cout << "Enter middlename : "; cin >> middlename;
//		cout << "Enter birthdate date : "; cin >> birthdate.day
//			>> birthdate.month >> birthdate.year;
//		cout << "Enter phone number : "; cin >> phone;
//		cout << "Enter city : "; cin >> city;
//		cout << "Enter country : "; cin >> country;
//		cout << "Enter education : "; cin >> education;
//		cout << "Enter education city: "; cin >> education_city;
//		cout << "Enter education country : "; cin >> education_country;
//		cout << "Enter group name : "; cin >> group_name;
//		
//	}
//
//	void Print()
//	{
//		cout << "Name : " << name << endl;
//		cout << "Lastname : " << lastname << endl;
//		cout << "Middle name : " << middlename << endl;
//		cout << "Average mark : " << averageMark() << endl;
//		cout << "Marks : ";
//		for (int i = 0; i < countMarks; i++)
//		{
//			cout << marks[i] << " ";
//		}
//		cout << endl << endl;
//	}
//
//	~Student()
//	{
//		cout << "Destructor" << name << endl;
//		delete[] marks;
//	}
//};
//
//class Animal
//{
//};
//
//int main()
//{
//	if (true)
//	{
//		Student st3("Petro", "Ivanchuk", "Oleksandrovich");
//		st3.setPhone("+380991234567");
//		st3.setCity("Rivne");
//		st3.setCountry("Ukraine");
//		st3.setEducation("NUWM");
//		st3.setEducationCity("Rivne");
//		st3.setEducationCountry("Ukraine");
//		st3.setGroupName("KN-21");
//
//		cout << "Group: " << st3.getGroupName() << ", City: " << st3.getCity() << endl;
//
//		st3.AddMark(12);
//		st3.AddMark(11);
//		st3.AddMark(10);
//		st3.AddMark(7);
//		st3.Print();
//
//		cout << "\n\n Copy constructor " << endl;
//		Student copy(st3);
//		copy.Print();
//		
//	}
//}