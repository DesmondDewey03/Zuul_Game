#include "Room.h"

// Constructor
Room::Room(char* newDescription) {
  strcpy(description, newDescription);
}

// Link an exit to another room
void Room::setExit(int direction, Room* room) {
  exits[direction] = room;
}

