#include <iostream>
#include <string>

int main()
{
    std::string name = "Yusuf";
    int fps = 340;
    float ping = 27.5f;
    bool playing = true;

    std::cout << "FPS: " << fps << '\n';
    std::cout << "Ping: " << ping << '\n';
    std::cout << "Playing: " << playing << '\n';
    std::cout << "Aurora Overlay" << std::endl;
    return 0;
}

class FPSCounter
{
public:
    void update();
    int getFPS();

private:
    int fps;
};