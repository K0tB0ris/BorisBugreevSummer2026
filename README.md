# BorisBugreevSummer2026

В данной программе реализован связный список целых чисел и функцию, удаляющую из него все повторяющиеся идущие друг за другом элементы.

## Установка
```bash
git clone https://github.com/K0tB0ris/BorisBugreevSummer2026.git
cd BorisBugreevSummer2026
```

## Работа с программой
В программе реализован связный список Node. 
В list_filter.h находится заголовочный файл в нём определены 4 операции и список:
1) createNode. Создает и выделяет память под список, в случае неудачи выведет сообщение об ошибке.
2) append. Добавляет элемент в конец списка. В случае неудачи вернет код -1 и выведет сообщение об ошибке.
3) removeDuplicates. Удаляюет из списка все повторяющиеся идущие друг за другом элементы.
4) printList. Выводит список на экран.
5) freeList. Освобождает память из под списка.

В list_filter.c находится реализация данных операций.


## Пример работы
```bash
cd src
gcc list_filter.c list_filter.h main.c -o program
./program
```
### Тесты
В файле test.c находятся тесты. Пример запуска тестов.

```bash
cd src
gcc -g list_filter.c list_filter.h test.c -o program
valgrind --leak-check=full ./program 
```



