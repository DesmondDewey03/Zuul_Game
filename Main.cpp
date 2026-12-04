#include <iostream>
#include <vector>
#include <cstring>

#include "Room.h"
#include "Item.h"

using namespace std;

// Directions
const int NORTH = 0;
const int EAST = 1;
const int SOUTH = 2;
const int WEST = 3;

int main() {
  Room* history =
  new Room((char*)"You are in History.");

  Room* hall2 =
  new Room((char*)"You are in 2 Hall.");

  Room* locker =
  new Room((char*)"You are in the Locker Room.");

  Room* cafeteria =
  new Room((char*)"You are in the Cafeteria.");

  Room* lounge =
  new Room((char*)"You are in the Teacher Lounge.");

  Room* backstage =
  new Room((char*)"You are Backstage.");

  Room* hall1 =
  new Room((char*)"You are in 1 Hall.");

  Room* coffee =
  new Room((char*)"You are in the Coffee Area.");

  Room* lab =
  new Room((char*)"You are in the Robotics Lab.");

  Room* office =
  new Room((char*)"You are in the Main Office.");

  Room* theatre =
  new Room((char*)"You are in Theatre.");

  Room* mainHall =
  new Room((char*)"You are in Main Hall.");

  Room* gym =
  new Room((char*)"You are in the Gym.");

  Room* weight =
  new Room((char*)"You are in the Weight Room.");

  Room* attendance =
  new Room((char*)"You are in Attendance.");
  
  history->setExit(EAST, hall2);

  hall2->setExit(WEST, history);
  hall2->setExit(EAST, cafeteria);
  hall2->setExit(NORTH, locker);

  locker->setExit(SOUTH, hall2);

  cafeteria->setExit(WEST, hall2);
  cafeteria->setExit(EAST, backstage);
  cafeteria->setExit(SOUTH, hall1);
  cafeteria->setExit(NORTH, lounge);

  lounge->setExit(SOUTH, cafeteria);

  backstage->setExit(WEST, cafeteria);

  hall1->setExit(NORTH, cafeteria);
  hall1->setExit(SOUTH, lab);
  hall1->setExit(EAST, theatre);
  hall1->setExit(WEST, coffee);

  coffee->setExit(EAST, hall1);

  lab->setExit(NORTH, hall1);
  lab->setExit(EAST, office);

  office->setExit(WEST, lab);

  theatre->setExit(WEST, hall1);
  theatre->setExit(EAST, mainHall);

  mainHall->setExit(WEST, theatre);
  mainHall->setExit(EAST, gym);
  mainHall->setExit(NORTH, weight);
  mainHall->setExit(SOUTH, attendance);

  gym->setExit(WEST, mainHall);

  weight->setExit(SOUTH, mainHall);

  attendance->setExit(NORTH, mainHall);
  //ITEMS
  Item* textbook = new Item();
  strcpy(textbook->name, "TEXTBOOK");

  Item* shoes = new Item();
  strcpy(shoes->name, "GYMSHOES");

  Item* key = new Item();
  strcpy(key->name, "MASTERKEY");

  Item* coupon = new Item();
  strcpy(coupon->name, "COUPON");

  Item* robot = new Item();
  strcpy(robot->name, "ROBOTPART");

  Item* pass = new Item();
  strcpy(pass->name, "HALLPASS");

  Item* script = new Item();
  strcpy(script->name, "SCRIPT");

  Item* medal = new Item();
  strcpy(medal->name, "MEDAL");
  //ITEM PLACEMENT
  history->addItem(textbook);
  locker->addItem(shoes);
  lounge->addItem(key);
  coffee->addItem(coupon);
  lab->addItem(robot);
  office->addItem(pass);
  backstage->addItem(script);
  weight->addItem(medal);

  //PLAYER STATE
  vector<Item*> inventory;

  Room* currentRoom = mainHall;

  bool running = true;

  char command[50];

  //DISPLAY STARTING ROOM
  currentRoom->displayRoom();

  while (running) {

    cout << endl;
    cout << "Command: ";
    cin >> command;

    if (strcmp(command, "NORTH") == 0) {

      Room* nextRoom =
	currentRoom->getExit(NORTH);

      if (nextRoom != NULL) {

        currentRoom = nextRoom;
        currentRoom->displayRoom();
      }
    }
    if (strcmp(command, "EAST") == 0) {

      Room* nextRoom =
	currentRoom->getExit(EAST);

      if (nextRoom != NULL) {

        currentRoom = nextRoom;
        currentRoom->displayRoom();
      }
    }
    if (strcmp(command, "WEST") == 0) {

      Room* nextRoom =
	currentRoom->getExit(WEST);

      if (nextRoom != NULL) {

        currentRoom = nextRoom;
        currentRoom->displayRoom();
      }
    }
    if (strcmp(command, "SOUTH") == 0) {

      Room* nextRoom =
	currentRoom->getExit(SOUTH);

      if (nextRoom != NULL) {

        currentRoom = nextRoom;
        currentRoom->displayRoom();
      }
    }
    if (strcmp(command, "DROP") == 0) {

      char itemName[50];

      cout << "Item? ";
      cin >> itemName;

      vector<Item*>::iterator it;

      for (it = inventory.begin();
	   it != inventory.end();
	   ++it) {

	if (strcmp((*it)->name,
		   itemName) == 0) {

	  currentRoom->addItem(*it);

	  inventory.erase(it);

	  cout << "Dropped." << endl;

	  return 0;
	}
      }
    }



    if (strcmp(command, "TAKE") == 0) {

      char itemName[50];

      cout << "Item? ";
      cin >> itemName;

      vector<Item*>& items =
	currentRoom->getItems();

      vector<Item*>::iterator it;

      for (it = items.begin();
	   it != items.end();
	   ++it) {

	if (strcmp((*it)->name,
		   itemName) == 0) {

	  inventory.push_back(*it);

	  currentRoom->removeItem(*it);

	  cout << "Taken." << endl;

	  it = items.end();
	}
      }
    }



    cout << "Inventory:" << endl;

    for (unsigned int i = 0;
	 i < inventory.size();
	 i++) {

      cout << inventory[i]->name
	   << endl;
    }

    if (currentRoom == attendance &&
	inventory.size() == 8) {

      cout << endl;
      cout << "You escaped Sunset High!"
	   << endl;

      running = false;
    }

  }


  //CLEANUP

  delete textbook;
  delete shoes;
  delete key;
  delete coupon;
  delete robot;
  delete pass;
  delete script;
  delete medal;

  delete history;
  delete hall2;
  delete locker;
  delete cafeteria;
  delete lounge;
  delete backstage;
  delete hall1;
  delete coffee;
  delete lab;
  delete office;
  delete theatre;
  delete mainHall;
  delete gym;
  delete weight;
  delete attendance;

  return 0;
}
