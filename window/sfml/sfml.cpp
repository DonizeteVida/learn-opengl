#include <cmath>

#include <loader/loader.hpp>
#include <SFML/Window.hpp>

int main()
{
    sf::ContextSettings settings;
    settings.depthBits = 24;
    settings.stencilBits = 8;
    settings.majorVersion = 3;
    settings.minorVersion = 3;
    settings.attributeFlags = sf::ContextSettings::Attribute::Core;

    sf::Window window(sf::VideoMode({320, 240}), "SFML: Learn OpenGL", sf::State::Windowed, settings);
    window.setFramerateLimit(60);

    loadGL(sf::Context::getFunction);

    sf::Clock clock;

    while (window.isOpen())
    {
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
                window.close();
        }

        const float now = clock.getElapsedTime().asSeconds();
        const float red = std::abs(std::sin(now));
        const float green = std::abs(std::cos(now));
        const float blue = std::abs(std::sin(now));

        glClearColor(red, green, blue, 1.0F);
        glClear(GL_COLOR_BUFFER_BIT);

        window.display();
    }
}