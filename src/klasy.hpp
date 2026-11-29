#include <string>

//pojazd musi mieć nazwe, funkcje przyspieszania(zostanie nadpisana w klasach dziedziczących), funkcje jazdy z prędkością
//funkcje skrętu?
class Pojazd{
    public:
        Pojazd(std::string nazwa, float predkosc):name_{std::move(nazwa)}, predkosc_{predkosc >= 0.0f ? predkosc : 0.0f}{}

        virtual ~Pojazd()=default;


        virtual float przyspieszenie(float docelowa_predkosc)=0;

        float get_predkosc() const {return predkosc_;}
        const std::string& get_nazwa(){return name_;}

    protected:
        void ustaw_predkosc(float speed) {
            predkosc_ = (speed >= 0.0f) ? speed : 0.0f;
        }

    private:
        std::string name_={};
        float predkosc_{0.0f};
};

class Samochod : public Pojazd{
    public:
        Samochod(std::string nazwa, float predkosc = 0.0f)
                : Pojazd(std::move(nazwa), predkosc) {}

        float przyspieszenie(float docelowa_predkosc) override {
            if (docelowa_predkosc<=0.0f){
                ustaw_predkosc(get_predkosc());
                return get_predkosc();
            }
            if(docelowa_predkosc>get_predkosc()){
                ustaw_predkosc(get_predkosc()+przyspieszenie_);
                if (get_predkosc()>=docelowa_predkosc){
                    ustaw_predkosc(docelowa_predkosc);
                }
            }
            else if (docelowa_predkosc<=get_predkosc()){
                return get_predkosc();
            }
            return get_predkosc();
        }
    private:
        float przyspieszenie_{0.5f};
};