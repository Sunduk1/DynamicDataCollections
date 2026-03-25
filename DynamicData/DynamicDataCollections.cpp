/*
Каждый классс создается по следующему шаблону
1. Структура базовая, конструкторы
2. Основные методы работы с классом - некоторые могут остаться пустые
3. Перегрузка операций
4. Завершение работы и оформление класса - размещение комментариев по функционалу
5. Пример работы с классом
*/

#include "header.h"

int main()
{
    std::cout << "Hello World!\n";
    /*
    list.PrintToConsole();

    list.Append(5);
    list.Append(10);
    list.Append(15);
    list.Append(20);
    list.PrintToConsole();

    list.AddToBegin(100);
    list.PrintToConsole();

    std::cout << (list.IsContain(100)?"True":"False") << std::endl;

    list.RemoveFromEnd();
    list.PrintToConsole();

    list.RemoveFromBegin();
    list.PrintToConsole();
    */
    /*
    LinkedList<int> list;
    list.Append(3);
    list.AddToBegin(4);
    list.Append(12);
    list.PrintToConsole();
    list.RemoveFromBegin();
    list.PrintToConsole();
    std::cout << (list.IsContain(100) ? "True" : "False") << std::endl;
    */
    /*
    Array arr;
    arr.CreateArray(2);
    arr.Add(50);
    arr.Add(60);
    arr.Add(70);
    arr.Add(80);
    arr.Add(90);
    arr.Add(100);
    arr.Print();
    arr.Delete();
    arr.Print();
    */
    /*
    Queue q;
    q.AddToEnd(10);
    q.AddToEnd(15);

    std::cout << q.front() << "\t";
    std::cout << q.GiveFromStart() << std::endl;

    std::cout << q.front() << "\t";
    std::cout << q.GiveFromStart() << std::endl;
    */

    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);

    std::cout << s.peek() << "\t";
    std::cout << s.pop() << "\t";
    std::cout << s.pop() << "\t";
}
