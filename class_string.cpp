#include <iostream>
using namespace std;
class mystr
{
private:
    char *str;
    int my_str_len;

public:
    mystr(const char *s)
    {
        int m_len = len_str(s);
        str = new char[m_len + 1];
        char *temp= str;
        while (*s != '\0')
        {
            *temp = *s;
            temp++;
            s++;
        }   
        *temp='\0';
        
    }

    ~mystr()
    {
        delete[] str;
    }

    void copy(char *a, const char *b) {
        while (*b != '\0') {
            *a = *b;
            a++;
            b++;
        }
        *a = '\0';
    }

    int len_str(const char *a)
    {
        int m_len = 0;
        while (*a != '\0')
        {
            m_len++;
            a++;    
        }
        return m_len;
    }

    void append(const char *str2)
    {
        int result_len = len_str(str2) + len_str(str) + 1;
        char *result = new char[result_len];
        char *temp = result;
        char *temp_mystr = str;
        while (*temp_mystr != '\0')
        {
            *temp = *temp_mystr;
            temp_mystr++;
            temp++;
        }
        while (*str2 != '\0')
        {
            *temp = *str2;
            temp++;
            str2++;
        }
        *temp = '\0';
        delete[] str;
        str = result;
    }

    bool is_equal(const char *a, const char *b)
    {
        if (len_str(a) == len_str(b))
        {
            while (*a != '\0')
            {
                if (*a != *b) return false;
                a++;
                b++;
            }
            return true;
        }
        else
        {
            return false;
        }
    }

    void print()
    {
        char *temp = str;
        while (*temp!= '\0')
        {
            cout << *temp;
            temp++;
        }
    }
};

int main(){
    mystr str_1("Welcome Heaven");
    cout << endl;

    mystr str_2("Welcome Hell");
    cout << endl;

    str_1.print();
    cout << endl;
    str_2.print();
    cout << endl;

    str_1.append(" Its Tuesday today!!!");
    cout << endl;
    str_1.print();
    cout << endl;
}
