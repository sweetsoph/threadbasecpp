#include <iostream>
#include <thread>
#include <vector>

void f_th(int index)
{
    std::cout << "sou a thread " << index << "!" << std::endl;
}

int main()
{
    std::thread ths[10];
    for (int i = 0; i < 10; i++) {
        ths[i] = std::thread(f_th, i);
        ths[i].join();
    }

    std::cout << "Threads criadas! Aguardando finalização..." << std::endl;

    return 0;
}
