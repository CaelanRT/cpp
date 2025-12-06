#include <iostream>
#include <string>
using namespace std;

class User {
    int age;
    string userName;

    public:
        User() {
            cout << "User created.";
        }

        User(int x, string y) {
            age = x;
            userName = y;
            cout << "User created.";
        }

        void setAge(int x) {
            age = x;
        }

};

int main() {
    
    string userName;

    while (1) {
        cout << "Welcome to your personal API\n";
        cout << "Tell me your name:\n";

        cin >> userName;

        cout << "Hello, " << userName << "!\n";
        cout << "\n";
        
        cout << "Please choose from the following options:\n";
        cout << "1 - Print the users from the database\n";
        cout << "2 - Add a user to the database\n";
        cout << "3 - Delete a user from the database\n";
        cout << "4 - Exit the app\n";

        int input;

        cin >> input;

        cout << input << "\n";
        

    }
    return 0;
}

