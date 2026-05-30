#include <iostream>
#include <map>
#include <fstream>

using namespace std;

int main()
{
    map<string, string> dict;
    int choice;

    do
    {
        cout << "\n1 - Add";
        cout << "\n2 - Find";
        cout << "\n3 - Edit";
        cout << "\n4 - Delete";
        cout << "\n5 - Show";
        cout << "\n6 - Save";
        cout << "\n7 - Load";
        cout << "\n0 - Exit";

        cout << "\n\nChoice: ";
        cin >> choice;

        string word;
        string meaning;

        switch (choice)
        {
        // ADD
        case 1:
        {
            cout << "Word: ";
            cin >> word;

            cout << "Translation: ";
            cin >> meaning;

            pair<string, string> p(word, meaning);

            dict.insert(p);

            cout << "Added!\n";

            break;
        }
        // FIND
        case 2:
        {
            cout << "Find word: ";
            cin >> word;

            map<string, string>::iterator it;

            it = dict.find(word);

            if (it != dict.end())
            {
                cout << "Found:\n";

                cout << it->first << " = " << it->second << endl;
            }
            else cout << "Word not found!\n";
            
            break;
        }
        // EDIT
        case 3:
        {
            cout << "Word: ";
            cin >> word;

            map<string, string>::iterator it;

            it = dict.find(word);

            if (it != dict.end())
            {
                cout << "New translation: ";
                cin >> meaning;

                it->second = meaning;

                cout << "Edited!\n";
            }
            else cout << "Word not found!\n";            

            break;
        }
        // DELETE
        case 4:
        {
            cout << "Delete word: ";
            cin >> word;

            map<string, string>::iterator it;

            it = dict.find(word);

            if (it != dict.end())
            {
                dict.erase(it);

                cout << "Deleted!\n";
            }
            else cout << "Word not found!\n";            

            break;
        }
        // SHOW
        case 5:
        {
            map<string, string>::iterator it;

            for (it = dict.begin(); it != dict.end(); it++)
            {
                cout << it->first << " = " << it->second << endl;
            }

            break;
        }
        // SAVE
        case 6:
        {
            ofstream fout("dictionary.txt");

            map<string, string>::iterator it;

            for (it = dict.begin(); it != dict.end(); it++)
            {
                fout << it->first << " " << it->second << endl;
            }

            fout.close();

            cout << "Saved!\n";

            break;
        }
        // LOAD
        case 7:
        {
            ifstream fin("dictionary.txt");

            while (fin >> word >> meaning)
            {
                pair<string, string> p(word, meaning);

                dict.insert(p);
            }

            fin.close();

            cout << "Loaded!\n";

            break;
        }
        // EXIT
        case 0:
        {
            cout << "Exit...\n";
            break;
        }

        default:
        {
            cout << "Wrong choice!\n";
        }

        }

    } while (choice != 0);

    return 0;
}