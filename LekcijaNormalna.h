#pragma once
#include "iostream"
using namespace std;

class LekcijaNormalna
{
private:
	char naziv[8];
	float tezina;
	float duzina;
public:
	LekcijaNormalna()=default;
	LekcijaNormalna(char _naziv[], float _tezina, float _duzina);
	LekcijaNormalna(const LekcijaNormalna& obj);

	inline float GetVrednost()const { return tezina * duzina; };

	float operator+(float vr);
	bool operator>(float vr);
	bool operator>(LekcijaNormalna obj);
	bool operator<(LekcijaNormalna obj);

	friend istream& operator>>(istream& is, LekcijaNormalna& obj);
	friend ostream& operator<<(ostream& os, const LekcijaNormalna& obj);
};