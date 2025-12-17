#include<Windows.h>;
/*
1. int main() или void main()
Использование int main()  - правильный стандартный вариант.
Использование void main() — не стандартно, и его использование не рекомендуется
*/
//Пример

#include <iostream>
int main()
{
    std::cout << "Hello World!\n";
    return 0;
}

/*
2. argc и argv 

Это параметры функции main, которые позволяют получать параметры командной строки при запуске программы

3. Что такое argc и argv

argc — счетчик аргументов командной строки, переданных при запуске программы (включая имя самой программы).
argv — массив указателей на строки (char*), содержащий сами аргументы.

*/

int main(int argc, char* argv[])
{

}

// Пример использования argc и argv
#include <iostream>
int main(int argc, char* argv[]) 
{
    SetConsoleOutputCP(1251);
    std::cout << "Количество аргументов: " << argc << std::endl;
    for (int i = 0; i < argc; ++i) 
    {
        std::cout << argv[i] << std::endl;
    }
    return 0;
}