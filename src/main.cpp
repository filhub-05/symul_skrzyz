#include <SFML/Graphics.hpp>

int main(){
    sf::Window widnow(sf::VideoMode({800u,600u}),"Moje okno");
    while (widnow.isOpen()) {
        while (const auto event = widnow.pollEvent()) {
            if (event->is<sf::Event::Closed>()) {
                widnow.close();
            }
        }
    }
    return 0;
}