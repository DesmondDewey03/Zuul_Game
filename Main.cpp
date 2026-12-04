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
  new Room((char*)"You are in the History room, everything is covered in an old dust that readies a sneeze when you breathe it in, an odd tome is left on a table.");

  Room* hall2 =
  new Room((char*)"You are in 2 Hall, the floor stretches, and once white, blue, and gray tile, now just looks like craked stone tiles, the lights on the ceiling flicker every now and then, the building seems to be barely holding on.");

  Room* locker =
  new Room((char*)"You are in the Locker Room, despite it's vacancy for a long time period, the smell of sweat and musk can still be detected if you snoop around, you find a particular pair of shoes that lay abandoned, you can still detect some odor on them.");

  Room* cafeteria =
  new Room((char*)"You are in the Cafeteria, light would leak in overhead, if the sky wasn't black. Overgrown tendrils cover the brick, tile and the occasional askew table. No one has eaten here for a long time.");

  Room* lounge =
  new Room((char*)"You are in the Teacher Lounge, still an odd feeling strikes you, it's not as glamorous as your child self thought it would be. As well as some chars and a couch with stains from every possible source, the vending machine is broken. After brushing around some rubble, you find a keycard.");

  Room* backstage =
  new Room((char*)"You are Backstage, you creep around, your footsteps echoing ever so slighy on the hollow wooden stage, you hear some rustling coming from the theatre, and you peek out the curtain, only to see the shadow of something dash out of the room as you peak, leaving claw marks on the door. A script of an old play lays on a poorly crafted podium.");

  Room* hall1 =
  new Room((char*)"You are in 1 Hall, the hallway stretches and warps around you, seeming like it goes on for way too long, and shouldn't be possible, but a roar in the distance snaps your brain back to reality.");

  Room* coffee =
  new Room((char*)"You are in the Coffee Area, there isn'nt a line, to absolutely no one's surprise. The place looks ransacked. Claw marks defiling most surfaces, every object askew, the LED sign torn and sparking on the wall. What happened here? There is a lone coupon left in the tip jar. Who puts a coupon in the tip jar!?");

  Room* lab =
  new Room((char*)"You are in the Robotics Lab, any object that vaguely resembles a human has it's head torn off. One project is still intact and one of it's parts still looks shiny after being in this place.");

  Room* office =
  new Room((char*)"You are in the Main Office, dark tendrils grow all over this room, and have started to pull down the ceiling, you have to crouch like a cave diver to move around. You are searching a desk drawer, and something catches your eye, but before you can grab it, you hear loud footsteps approaching, and you hide under the wooden desk, holding your breath. Guttural growling plagues your ear, and makes you want to bolt, but you stay, and after you see a drop of saliva, black with ichor, drop right by your head, the beast retreats, and you are free again.");

  Room* theatre =
  new Room((char*)"You are in Theatre, it feels wrong and spooky when no one is in it, and the curtains are closed, there are a few candy wrappers left here and there, but nothing worth eating, even for the most desperate of people. You can see dust drifting in the air as you walk around.");

  Room* mainHall =
  new Room((char*)"You are in Main Hall. The tile is cracked, and even uprooted in some places, where slick, black tendrils protrude out, latching onto any surface nearby. The most comforting sound you can hear is your own footsteps, how eerie. Everything is in grayscale, causing your surroundings to look bleak and foreign.");

  Room* gym =
  new Room((char*)"You are in the Gym. The basketball court is left laden with balls, scattered across the floor. The steel wire ball cart is nowhere to be seen. That is... until you look up. It's mangled, and indented into the scoreboard on the wall, causing it's numbers to flicker every now and then. At least the trohpy case is still there, and you inspect it. Finding a medal.");

  Room* weight =
  new Room((char*)"You are in the Weight Room. All the mirrors are shattered, and you have to watch your step to avoid the shards, but something else is there, a mass of tentacles be the bench press, the squirm and writhe every now and then, their wet, slick sounds make you uncomfortable. They seem to be covering something, but you can't quite make out what.");

  Room* attendance =
  new Room((char*)"You are in Attendance. For some reason, this room seems very clean, not even a layer of dust is found in the grayscale room. The doors to leave won't open, but the light behind the door's windows is so alluring. Something else needs to happen first...");
  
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

      bool found = false;

      vector<Item*>::iterator it;

      for (it = inventory.begin();
	   it != inventory.end() && found == false;
	   ++it) {

	if (strcmp((*it)->name, itemName) == 0) {

	  Item* temp = *it;

	  currentRoom->addItem(temp);

	  inventory.erase(it);

	  cout << "Dropped." << endl;

	  found = true;
	}
      }

      if (found == false) {
	cout << "You do not have that item." << endl;
      }
    }

    //if (strcmp(command, "DROP") == 0) {
      //
      //char itemName[50];
      //
      //cout << "Item? ";
      //cin >> itemName;

      //vector<Item*>::iterator it;

      //for (it = inventory.begin();
	   //it != inventory.end();
	   // ++it) {
	//
	//if (strcmp((*it)->name,
		   //	   itemName) == 0) {
	  //
	  //currentRoom->addItem(*it);
	  //
	  //inventory.erase(it);
	  //
	  //cout << "Dropped." << endl;
	  //
	  //return 0;
	  //}
	//      }
      //}

    if (strcmp(command, "TAKE") == 0) {

      char itemName[50];

      cout << "Item? ";
      cin >> itemName;

      vector<Item*>& items = currentRoom->getItems();

      bool found = false;

      vector<Item*>::iterator it;

      for (it = items.begin();
	   it != items.end() && found == false;
	   ++it) {

	if (strcmp((*it)->name, itemName) == 0) {

	  Item* temp = *it;

	  inventory.push_back(temp);

	  currentRoom->removeItem(temp);

	  cout << "Taken." << endl;

	  found = true;
	}
      }

      if (found == false) {
	cout << "Item not found." << endl;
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
