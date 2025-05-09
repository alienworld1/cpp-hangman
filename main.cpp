#include "Game.h"
#include "Session.h"
#include <iostream>

int main() {
  std::cout << "Welcome to C++man (a variant of Hangman)\n";
  std::cout << "To win: guess the word. To lose: run out of pluses.\n\n";

  Session session{};
  char currentLetter{};

  while (session.remainingWrongGuesses() > 0) {
    std::cout << "The word: ";
    displayState(session);

    currentLetter = readLetter(session);
    session.guessLetter(currentLetter);

    if (hasUserWon(session))
      break;
  }

  if (session.remainingWrongGuesses() == 0) {
    std::cout << "You lost! The word was: " << session.word() << '\n';
  } else {
    displayState(session);
    std::cout << "You won! Congratulations!\n";
  }

  return 0;
}