#ifndef GAME_H
#define GAME_H

#include "Session.h"

void displayState(const Session &session);
char readLetter(const Session &session);
bool hasUserWon(const Session &session);

#endif // !GAME
