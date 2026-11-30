#include <iostream>
#include <queue>
#include <stack>
#include <cctype>

using namespace std;

// On met chaque caractère (lettres et chiffres ASCII, en minuscule) dans une
// queue (FIFO : on relit de gauche à droite) et dans une stack (LIFO : on relit
// de droite à gauche). Si les deux lectures donnent les mêmes caractères,
// la chaîne est un palindrome.
bool isPalindrome(const string &input)
{
    queue<char> fifo;
    stack<char> lifo;

    for (char c : input)
    {
        unsigned char uc = static_cast<unsigned char>(c);
        if (isalnum(uc))
        {
            char lower = static_cast<char>(tolower(uc));
            fifo.push(lower);
            lifo.push(lower);
        }
    }

    while (!fifo.empty())
    {
        if (fifo.front() != lifo.top())
        {
            return false;
        }
        fifo.pop();
        lifo.pop();
    }
    return true;
}

int main()
{
    cout << boolalpha;

    cout << "Is 'racecar' a palindrome? "
         << isPalindrome("racecar") << endl;

    cout << "Is 'hello' a palindrome? "
         << isPalindrome("hello") << endl;

    return 0;
}
