#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <algorithm>
#include <cctype>
#include <utility>
using namespace std;

// Convert string to lowercase
string toLower(string str) {
    transform(str.begin(), str.end(), str.begin(), ::tolower);
    return str;
}

int main() {
    map<string, pair<string, string>> dictionary;
    string word, meaning, file = "dictionary.txt";

    // Load dictionary from file
    ifstream fin(file);
    if(fin.is_open()) {
        string originalWord;
        while(fin >> originalWord) {
            fin.ignore(); // ignore space
            getline(fin, meaning);
            dictionary[toLower(originalWord)] = make_pair(originalWord, meaning);
        }
        fin.close();
    }

    int choice;
    do {
        cout << "\n--- Dictionary App ---\n";
        cout << "1. Search Word\n2. Add Word\n3. Exit\nEnter choice: ";
        cin >> choice;
        cin.ignore(); // clear buffer

        switch(choice) {
            case 1: {
                cout << "Enter word to search: ";
                getline(cin, word);
                word = toLower(word);
                if(dictionary.find(word) != dictionary.end())
                    cout << dictionary[word].first << " : " << dictionary[word].second << endl;
                else
                    cout << "Word not found!\n";
                break;
            }

            case 2: {
                cout << "Enter new word: ";
                getline(cin, word);
                cout << "Enter meaning: ";
                getline(cin, meaning);
                dictionary[toLower(word)] = make_pair(word, meaning);

                // Save to file
                ofstream fout(file);
                for(auto &pair : dictionary)
                    fout << pair.second.first << " " << pair.second.second << endl;
                fout.close();
                cout << "Word added successfully!\n";
                break;
            }

            case 3:
                cout << "Exiting Dictionary App...\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }
    } while(choice != 3);

    return 0;
}
