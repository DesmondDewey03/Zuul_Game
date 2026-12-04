#include "Room.h"


// Constructor
Room::Room(char* newDescription) {
  strcpy(description, newDescription);
}

// Link an exit to another room
void Room::setExit(int direction, Room* room) {
  exits[direction] = room;
}

// Return room in requested direction
Room* Room::getExit(int direction) {

  if (exits.find(direction) != exits.end()) {
    return exits[direction];
  }

  return NULL;
}

// Return description
char* Room::getDescription() {
  return description;
}

// Return room item list
vector<Item*>& Room::getItems() {
  return items;
}

// Add item to room
void Room::addItem(Item* item) {
  items.push_back(item);
}

// Remove item from room
void Room::removeItem(Item* item) {

  vector<Item*>::iterator it;

  for (it = items.begin(); it != items.end(); ++it) {

    if (*it == item) {
      items.erase(it);
      return;
    }
  }
}

// Print room information
void Room::displayRoom() {

  cout << endl;
  cout << getDescription() << endl;

  cout << endl;
  cout << "Exits:" << endl;

  if (exits.find(0) != exits.end())
    cout << "NORTH" << endl;

  if (exits.find(1) != exits.end())
    cout << "EAST" << endl;

  if (exits.find(2) != exits.end())
    cout << "SOUTH" << endl;

  if (exits.find(3) != exits.end())
    cout << "WEST" << endl;

  cout << endl;

  if (items.size() == 0) {

    cout << "There are no items in this room." << endl;
  }

  else {

    cout << "Items:" << endl;

    vector<Item*>::iterator it;

    for (it = items.begin(); it != items.end(); ++it) {
      cout << (*it)->name << endl;
    }
  }
}
