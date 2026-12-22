// all necessary includes
#include <emscripten.h>

// declare all used functions
// EMSCRIPTEN_KEEPALIVE -- force function name to be persistant across compiling
EMSCRIPTEN_KEEPALIVE int checkAnswer(char, char[], int); // main function

extern void revealLetter(int); // js function from index.html
extern void revealHangman(); // js function from index.html


// check guess (and reveal letters if correct)
int checkAnswer(char guess, char answer[], int answerLength){

    int correctGuess = false; // assume false

    for (int i = 0; i < answerLength; i++){
        if (guess == answer[i]){
            
            correctGuess = true; // found in answer, so don't increment the hangman
            revealLetter(i); // external function to reveal part of the answer
        }
    }

    if (correctGuess == false){ // not found in answer

        revealHangman(); // external function to increment the hangman
        return 0; // not found
    }

    else return 1; // found in answer
}
