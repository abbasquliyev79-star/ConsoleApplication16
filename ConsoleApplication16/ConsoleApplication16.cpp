#include<iostream>
#include<string>

using namespace std;

class Animal
{
public:
	string name;

	void Eat()
	{
		cout << name << " yemek yeyir" << endl;
	}
};

class Dog : public Animal
{
public:
	void Bark()
	{
		cout << name << " hurur" << endl;
	}
};



class LivingThing
{
public:
	void Breath()
	{
		cout << "Nefes alir" << endl;
	}
};

class Human : public LivingThing
{
public:
	void Talk()
	{
		cout << "Danisir" << endl;
	}
};

class Student : public Human
{
public:
	void Study()
	{
		cout << "Ders oxuyur" << endl;
	}
};



class Camera
{
public:
	void TakePhoto()
	{
		cout << "Sekil cekildi" << endl;
	}
};

class Phone
{
public:
	void Call()
	{
		cout << "Zeng edilir" << endl;
	}
};

class SmartPhone : public Camera, public Phone
{
public:
	void Internet()
	{
		cout << "Internete qosuldu" << endl;
	}
};



class Vehicle
{
public:
	void Start()
	{
		cout << "Vehicle started" << endl;
	}
};

class Car : public Vehicle
{
public:
	void Drive()
	{
		cout << "Car driving" << endl;
	}
};

class Bike : public Vehicle
{
public:
	void Ride()
	{
		cout << "Bike riding" << endl;
	}
};

class Bus : public Vehicle
{
public:
	void Transport()
	{
		cout << "Passengers transported" << endl;
	}
};



int main()
{
	cout << "===== SINGLE =====" << endl;

	Dog d;

	d.name = "Toplan";

	d.Eat();
	d.Bark();



	cout << endl;
	cout << "===== MULTILEVEL =====" << endl;

	Student s;

	s.Breath();
	s.Talk();
	s.Study();



	cout << endl;
	cout << "===== MULTIPLE =====" << endl;

	SmartPhone sp;

	sp.Call();
	sp.TakePhoto();
	sp.Internet();



	cout << endl;
	cout << "===== HIERARCHICAL =====" << endl;

	Car c;
	Bike b;
	Bus bs;

	c.Start();
	c.Drive();

	b.Start();
	b.Ride();

	bs.Start();
	bs.Transport();

	return 0;
}