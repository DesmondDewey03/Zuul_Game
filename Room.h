#ifndef ROOM_H
#define ROOM_H


#include <iostream>
#include <vector>
#include <map>
#include <cstring>

#include "Item.h"

using namespace std;

// Room class used for every room in the game
class Room {
 private:
  char description[250];

  // Stores exits using directions as keys
  map<int, Room*> exits;

  // Stores items currently in the room
  vector<Item*> items;

 public:
  Room(char* newDescription);

  void setExit(int direction, Room* room);

  Room* getExit(int direction);

  char* getDescription();

  vector<Item*>& getItems();

  void addItem(Item* item);

  void removeItem(Item* item);

  void displayRoom();
};

#endif
