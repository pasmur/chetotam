#include <iostream>
#include <fstream>

using namespace std;

enum State {
    CODE,          // дефолткод
    LINE_COMMENT,  // деф комментари
    BLOCK_COMMENT, // блок коменов
    IN_STRING,     // кавычки
};

int main() {
    ifstream fin("input.cpp");    
    ofstream fout("output.cpp");
    State state = CODE; 
    char c;

    while (fin.get(c)) {
        switch (state) {

        case CODE:
            if (c == '/' && fin.peek() == '/') {
                fin.get(c);              
                state = LINE_COMMENT;
            }
            else if (c == '/' && fin.peek() == '*') {
                fin.get(c);              
                state = BLOCK_COMMENT;
            }
            else if (c == '"') {
                fout.put(c);
                state = IN_STRING;
            }
            else {
                fout.put(c);             
            }
            break;

        case LINE_COMMENT:
            if (c == '\n') {
                fout.put(c);             
                state = CODE;
            }
            break;

        case BLOCK_COMMENT:
            if (c == '*' && fin.peek() == '/') {
                fin.get(c);              
                state = CODE;
            }
            else if (c == '\n') {
                fout.put(c);             
            }
            break;

        case IN_STRING:
            fout.put(c);
            if (c == '\\') {
                fin.get(c);
                fout.put(c);             
            }
            else if (c == '"') {
                state = CODE;
            }
            break;
        }
    }

    fin.close();
    fout.close();
    return 0;
}
