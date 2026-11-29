#include <gtest/gtest.h>
#include "../src/klasy.hpp"

TEST(PojazdTest, ZerujeUjemnaPredkoscPoczatkowa) {
    Samochod auto_test("A1", -10.0f);
    EXPECT_FLOAT_EQ(auto_test.get_predkosc(), 0.0f);
    EXPECT_EQ(auto_test.get_nazwa(), "A1");
}

TEST(SamochodTest, PrzyspieszaKrokPoKrokuDoPredkosciDocelowej) {
    Samochod auto_test("A2", 0.0f);

    EXPECT_FLOAT_EQ(auto_test.przyspieszenie(1.2f), 0.5f);
    EXPECT_FLOAT_EQ(auto_test.przyspieszenie(1.2f), 1.0f);
    EXPECT_FLOAT_EQ(auto_test.przyspieszenie(1.2f), 1.2f);
    EXPECT_FLOAT_EQ(auto_test.przyspieszenie(1.2f), 1.2f);
}

TEST(SamochodTest, IgnorujeUjemnaLubMniejszaPredkoscDocelowaPrzyPrzyspieszaniu) {
    Samochod auto_test("A3", 2.5f);

    EXPECT_FLOAT_EQ(auto_test.przyspieszenie(-3.0f), 2.5f);
    EXPECT_FLOAT_EQ(auto_test.przyspieszenie(1.0f), 2.5f);
    EXPECT_FLOAT_EQ(auto_test.get_predkosc(), 2.5f);
}