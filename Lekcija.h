#pragma once
#include "IspitniMaterijal.h"

class Lekcija : public IspitniMaterijal
{
private:
	float stranice;
public:
	Lekcija(int _id, float _tezina, float _stranice);
	~Lekcija();
	Lekcija(const Lekcija& obj);

	inline float GetVreme(float procena)const override {
		return stranice * tezina * procena;
	}

	void print(ostream& os)const override;
};