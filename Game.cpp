#include "Game.h"
#include "Session.h"
#include <iostream>

void displayState(const Session &session) {
  const auto &word = session.word();
  const auto &markedLetters = session.markedLetters();
  std::cout << "The word: ";

  for (std::size_t index{0}; index < word.length(); ++index) {
    if (markedLetters[index]) {
      std::cout << word[index];
    } else {
      std::cout << '_';
    }
  }

  std::cout << "\tWrong Guesses: ";
  for (int i{0}; i < session.remainingWrongGuesses(); ++i) {
    std::cout << '+';
  }

  for (auto wrongGuess : session.previousGuesses()) {
    std::cout << wrongGuess;
  }
  std::cout << '\n';
}

char readLetter(const Session &session) {
  char letter{};

  while (true) {
    std::cout << "Enter your next letter: ";
    std::cin >> letter;

    if (!std::cin) {
      std::cin.clear();
      std::cout << "That wasn't a valid input. Try again.\n";
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
      continue;
    }

    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    if (letter >= 'a' && letter <= 'z') {
      auto previousGuesses{session.previousGuesses()};
      if (previousGuesses.contains(letter)) {
        std::cout << "You already guessed that. Try again.\n";
        continue;
      } else {
        break;
      }
    }

    std::cout << "That wasn't a valid input. Try again.\n";
  }

  return letter;
}

bool hasUserWon(const Session &session) {
  if (session.remainingWrongGuesses() == 0)
    return false;

  const auto &markedLetters = session.markedLetters();

  for (auto mark : markedLetters) {
    if (!mark)
      return false;
  }

  return true;
}
