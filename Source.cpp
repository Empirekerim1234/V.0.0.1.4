#include <iostream>
#include <vector>
#include <ctime>
#include <cmath>
#include "Veriler.h"
#include "WorldSetup.h"
#include "Oyun.h"
#include "Varliklar.h"

using namespace std;

int main() {
	srand(time(0));
	const int dusmanSayisi = 30;
	Varliklar varliklar;
	varliklar.dusmanListesi.resize(dusmanSayisi);
	OyunHaritaVeri oyunHaritaVerisi;
	oyunHaritaVerisi.tamHarita = vector<vector<HucreTipi>>(oyunHaritaVerisi.yukseklik, vector<HucreTipi>(oyunHaritaVerisi.genislik, Bos));

	EkranVerisi ekranVerisi;
	ekranVerisi.consolGoruntu = vector<vector<char>>(ekranVerisi.konsolEkraniBitisY, vector<char>(ekranVerisi.KonsolEkraniBitisX, ' '));

	OyunOncesiAyar(varliklar, oyunHaritaVerisi);
	Oyun(varliklar, oyunHaritaVerisi, ekranVerisi);

	return 0;
}