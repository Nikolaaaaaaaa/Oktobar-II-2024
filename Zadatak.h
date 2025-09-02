#pragma once
#include "IspitniMaterijal.h"

class Zadatak : public IspitniMaterijal
{
private:
	int brojLinija;
public:
	Zadatak(int _id, float _tezina, int _brojLinija);
	~Zadatak();
	Zadatak(const Zadatak& obj);

	inline float GetVreme(float procena)const override {
		return brojLinija * tezina * procena * 0.05;
	}

	void print(ostream& os)const override;
};