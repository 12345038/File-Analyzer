#include<iostream>
#include<fstream>
using namespace std;
int main() {
	int lines = 0, words = 0, special = 0;
    string line;
    ifstream file("talal.txt");
    while (getline(file, line)) {
        lines++;
        int i = 0;
        while (i < line.length()) {
            if (line[i] != ' ') {
                words++;
                while (i < line.length() && line[i] != ' ') {
                    char ch = line[i];
                    if (!((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z') || (ch >= '0' && ch <= '9'))) {
                        special++;
                    }
                    i++;
                }
            } else 
			{
                i++;
            }
        }
    }

    cout << "Lines are : " << lines << endl;
    cout << "Words are: " << words << endl;
    cout << "Special Characters are : " << special << endl;
    file.close();
    return 0;
}

