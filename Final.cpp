

///////header file

#include <iostream>
#include <time.h>
#include <cstdlib>
#include <string>
using namespace std;


//														

/////////////////////////////////////
/////  items ///////////////////////

class items{
	string itemName;
	//int durability;
	string description;
	bool equipped;
	bool inInventory;
	//int worth;
	
	public:
		
		//void setDurability(int itemHealth){			//how many uses an item has
	//		durability = itemHealth;
	//	}
		
		void setDescription(string itemInfo){
			description = itemInfo;
		}
		
		void setEquipped(bool equip){			//items can only be used if equipped
			equipped = equip;
		}
		
		void setItemName(string name){
			itemName = name;
		}
		
	//	void setWorth(int money){
	//		worth = money;
	//	}
		
		void giveItem(bool item){
			inInventory = item;
		}
		
		void toString(){
			cout<<"Item name: " << itemName << "\nDescription: " << description ;
		}
		
		
		/////////
		
		
	//	int getDurability(){
	//		return durability;
	//	}
		
		string getDescription(){
			return description;
		}
		
		bool isEquipped(){
			return equipped;
		}
		
		string getItemName(){
			return itemName;
		}
		
	//	int getWorth(){
	//		return worth;
	//	}
		
		bool hasItem(){
			return inInventory;
		}
	
	
	
};


// weapons to be used
class weapons : public items{
	
	int damage;
	
	public:
		
		void setDamage(int itemDmg){			/////max item damage goes in to be used as the dice determining the actual damage dealt to enemy
			damage = rand() % itemDmg + 1;
		}
		
		int getDamage(){
			return damage;
		}
		
		void toString(){
			items::toString();
			cout<<"\nDamage: " << damage;
		}
	
}sword, dagger, stick, coolSword;


//armor and the like

class protectiveItems : public items{
	
	int blockAmnt;
	
	public:
		
		void setBlock(int itemBlock){ //how much armor the item has
			blockAmnt = itemBlock;
		}
		
		int getBlock(){
			return blockAmnt;
		}
		
		void toString(){
			items::toString();
			cout<<"\nArmor rating: " << blockAmnt;
		}
	
}shield, helmet, pants, shoes, tunic;


//items to restore health. doesnt come into play
class healingItems : public items{
	
	int healingAmnt;
	
	public:
		
		void setHealing(int healthy){
			healingAmnt = healthy;
		}
		
		
		int getHealing(){
			return healingAmnt;
		}
		
		void toString(){
			items::toString();
			cout<<"\nHealing amount: " << healingAmnt;
		}
		
		
}bread, redPotion;


///								need vector to contain healing, defense, and offense
//								need to overload << for all classes
//								create shopping system

//////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////








////////////////////////////



//class for all my npcs
class person{
	
	int health;
	string name;
	string description;
	bool alive;
	bool known; //if the player has met them before. doesnt really come into use
	
	
	public:
		
		void setHealth(int hp){ //health of person
			health = hp;
		}
		
		void setName(string title){//name
			name = title;
		}
		
		void setAbout(string info){
			description = info;
		}
		
		void setAlive(bool life){
			alive = life;
		}
		
		void setKnown(bool meet){ //if the player has met them before. doesnt really come into use
			known = meet;
		}
		
		
		/////
		
		int getHealth(){
			return health;
		}
		
		string getName(){
			return name;
		}
		
		string getInfo(){
			return description;
		}
		
		bool isAlive(){
			return alive;
		}
		
		bool isKnown(){
			return known;
		}
	
	
}player, shopKeeper, townLady, townMan, townCat, baddie2_1, baddie2_2, baddie3_1, dog3_2, group3_3, baddie1_4_1, baddie2_4_1, boss4_3;


// 		bool for having dog,




//				class for location and some sort of grid system. probably assigning numbers to the class and then displaying information based on what current location is. 
//				separate variables (place 11 = true, then functions for there are active)
//				while (11 == true) allow actions within 


//class for all the locations within the game
class location{
	
	string locationName;
	string description;
//	bool quest;
	bool search; //has place been searched yet
	bool activeArea; //is this place active
	
	public:
		
		void setLocationName(string name){
			locationName = name;
		}
		
		void setDescription(string info){
			description = info;
		}
		
	//	void questActivate(bool isActive){
	//		quest = isActive;
	//	}
		
		void searching(bool look){ //set if the player searches the area for more info
			search = look;
		}
		
		void setActive(bool active){
			activeArea = active;
		}
		
		//////
		
		
		string getLocation(){
			return locationName;
		}
		
		string getDescription(){
			return description;
		}
		
	//	bool isQuestActive(){
	//		return quest;
	//	}
		
		bool isSearching(){ // return if area has been searched
			return search;
		}
		
		bool isActive(){
			return activeArea;
		}
		
		
		
	
}oneOne, twoOne, threeOne, fourOne, twoTwo, threeTwo, fourTwo, threeThree, fourThree;


//class for the quests
class quest{
	bool started; //is quest started
	bool finished;//is quest finished
	string name;
	string description;
	
	public:
		
		void questStarted(bool status){
			started = status;
		}
		
		void questFinished(bool status){
			finished = status;
		}
		
		void questName(string questTitle){
			name = questTitle;
		}
		
		void questInfo(string questString){
			description = questString;
		}
		
		////
		
		bool isQuestStarted(){
			return started;
		}
		
		bool isQuestFinished(){
			return finished;
		}
		
		string getName(){
			return name;
		}
		
		string getInfo(){
			return description;
		}
}mainQuest, wellGold, wellBread, rubble, dog, cave;

int canHit(){ // a d20 dice roll to determine if an attack hits
	int roll = rand() % 20 + 1;
	return roll;
	
}

////////////////////////////////////////


	int acSum = 0;
	bool hit;
	
	//function to determine if an enemy attack does any damage
	bool rollToBeHit(int num){ ////canHit();
		
		if (shield.isEquipped() == true){
			acSum += shield.getBlock();
		}
		if (helmet.isEquipped() == true){
			acSum += helmet.getBlock();
		}
		if (pants.isEquipped() == true){
			acSum += pants.getBlock();
		}
		if (shoes.isEquipped() == true){
			acSum += shoes.getBlock();
		}
		if (tunic.isEquipped() == true){
			acSum += tunic.getBlock();
		}
		
		if (num > acSum){//if sum of your damage negation is higher than the number enemy rolled, the enemy doesnt do damage
			hit = true;
		} else {
			hit =  false;
		}
		return hit;
	}
	
	
	void useHealing(int healingAmount, healingItems healthObj){//doesnt come into play
		
		if (player.getHealth() == 20){
			cout<<"\nYou are already at max health.";
		} else if ((player.getHealth() != 20) && (player.getHealth() + healingAmount > 20)){
			player.setHealth(20);
			healthObj.giveItem(false);
		} else {
			player.setHealth(player.getHealth() + healingAmount);
			healthObj.giveItem(false);
		}
	}
	
	////////////////////////////////////////////////////////////////////////////
	//the meat of the game. determines what shows on screen according to what area player is in
	void areaInteract(){	//put in while loop
		int choice;//number input
		bool activeArea = true;//flag to bring user back to beginning of this function
		string input;//string input
		bool hit;//does something hit?
		int damage;//how much damage is done
		
		while (activeArea == true){
			choice = 0;
			cout<<"\n\nWhat would you like to do now?\n";
		
		
		///////////////////////////////////////////
			if (oneOne.isActive() == true){ // area 1.1, or the village
				if (oneOne.isSearching() == false){
					cout<<"\n1. Search the area";
					cout<<"\n2. Go east\n";
					cin>> choice;
				
					while (cin.fail() || choice < 1 || choice > 2){
						cin.clear();
						cin.ignore(100,'\n');
						cout<<"\n\nEnter 1 or 2\n";
						cin>> choice;
					}
				
					if (choice == 1){ //give player information about area
						cout<< oneOne.getLocation();
						cout<< oneOne.getDescription();
						oneOne.searching(true);
						activeArea = false; //force to top of loop
						
					} else if (choice == 2){//leave area
						activeArea = false;
						oneOne.setActive(false);
						twoOne.setActive(true);
					}
				
				}
				if (oneOne.isSearching() == true){ //options for what to do
					cout<<"\n1. Search the area";
					cout<<"\n2. Investigate the woman";
					cout<<"\n3. Investigate the man";
					cout<<"\n4. Investigate the cat";
					cout<<"\n5. Speak to Yan";
					cout<<"\n6. Head to the rubble";
					cout<<"\n7. Check your quests";
					cout<<"\n8. Go east\n";
					
					cin>>choice;
					
					while (cin.fail() || choice < 1 || choice > 8){
						cin.clear();
						cin.ignore(100, '\n');
						cout<<"\n\nEnter a number from 1 through 8\n";
						cin>>choice;
					}
					
					switch (choice){
						case 1: //search
							cout<< oneOne.getLocation();
							cout<< oneOne.getDescription();
							activeArea = false;
							break;
							
						case 2: //talk to woman
							if (rubble.isQuestFinished() == false && rubble.isQuestStarted() == false){  ///has not touched rubble on own
								
								cout<<"\n\nYou look towards the woman. Choose an option: ";
								cout<<"\n1. Think of what you see";
								cout<<"\n2. Speak to her";
								cout<<"\n3. Do nothing\n";
								
								cin>>choice;
								
								while (cin.fail() || choice < 1 || choice > 3){
									cin.clear();
									cin.ignore(100, '\n');
									cout<<"\nEnter a number 1 through 3\n";
									cin>>choice;
								}
								
								switch (choice){
									case 1://look at the lady
										cout<< townLady.getInfo();
										choice = 0;
										break;
									
									case 2://speak to the lady
										cout<<"\n\nYou walk over to the woman, watching as she picks up some rubble from the destroyed inn.";
										cout<<"\nWoman: 'Come to help me clear this rubble?";
										cout<<"\n1. '...'";
										cin>> input;
										cin.clear();
										cin.ignore(100, '\n');
										
										cout<<"\n1. You: 'While I'm here, I can help you.'";
										cout<<"\n2. You: 'Maybe later.'\n";
										
										cin>>choice;
										
										while (cin.fail() || choice < 1 || choice > 2){
											cin.clear();
											cin.ignore(100, '\n');
											cout<<"\n\nChoose either 1 or 2.\n";
											cin>>choice;
										}
										
										if (choice == 1){//start and finish quest for gold
											rubble.questStarted(true);
											rubble.questFinished(true);
											cout<<"\n\nYou help the woman clear the rubble from the fire. It is grueling work, but after a few hours the area is walkable once more.";
											cout<<"\n\nWoman: 'Thank you for the help. I know it's not much, but here's a gold piece; it may help you out later.";
											wellGold.questStarted(true);
										}
										if (choice == 2){//do not finish quest for gold
											rubble.questStarted(true);
											cout<<"\n\nWoman: 'Just come back if you change your mind.'";
											activeArea = false;
											break;
										}
									case 3://do nothing
										activeArea = false;
										break;
								}
								
		//////////////						
							} 
							if (rubble.isQuestFinished() == false && rubble.isQuestStarted() == true){//if youve started the rubble quest but havent finished it 
								
								cout<<"\n\nYou look towards the woman. Choose an option: ";
								cout<<"\n1. Think of what you see";
								cout<<"\n2. Speak to her";
								cout<<"\n3. Do nothing\n";
								
								cin>>choice;
								
								while (cin.fail() || choice < 1 || choice > 3){
									cin.clear();
									cin.ignore(100, '\n');
									cout<<"\nEnter a number 1 through 3\n";
									cin>>choice;
								}
								
								switch (choice){
									case 1://look at lady
										cout<< townLady.getInfo();
										choice = 0;
										break;
									
									case 2://talk to lady
										cout<<"\n\nYou walk over to the woman, watching as she picks up some rubble from the destroyed inn.";
										cout<<"\nWoman: 'Finally decide to help me out?'";
										cout<<"\n1. '...'";
										cin>> input;
										cin.clear();
										cin.ignore(100, '\n');
										
										cout<<"\n1. You: 'Yeah, I can help you with the rocks.'";
										cout<<"\n2. You: 'Maybe later.'";
										
										cin>>choice;
										
										while (cin.fail() || choice < 1 || choice > 2){
											cin.clear();
											cin.ignore(100, '\n');
											cout<<"\n\nChoose either 1 or 2.\n";
											cin>>choice;
										}
										
										if (choice == 1){//help with rubble. finish rubble quest
											rubble.questFinished(true);
											cout<<"\n\nYou help the woman clear the rubble from the fire. It is grueling work, but after a few hours the area is walkable once more.";
											cout<<"\n\nWoman: 'Thank you for the help. I know it's not much, but here's a gold piece; it may help you out later.";
											wellGold.questStarted(true);
											activeArea = false;
										}
										if (choice == 2){//do not help. leave 
											cout<<"\n\nWoman: 'Just come back if you change your mind.'";
											activeArea = false;
											break;
										}
									case 3://leave
										activeArea = false;
										break;
								}
								
								
							} 
							if (rubble.isQuestFinished() == true && rubble.isQuestStarted() == true){//you have done the rubble quest
								cout<<"\n\nYou look towards the woman. Choose an option: ";
								cout<<"\n1. Think of what you see";
								cout<<"\n2. Speak to her";
								cout<<"\n3. Do nothing\n";
								
								cin>>choice;
								
								while (cin.fail() || choice < 1 || choice > 3){
									cin.clear();
									cin.ignore(100, '\n');
									cout<<"\nEnter a number 1 through 3\n";
									cin>>choice;
								}
								
								switch (choice){
									case 1://look at lady
										cout<< townLady.getInfo();
										choice = 0;
										activeArea = false;
										break;
									
									case 2://talk to lady
										cout<<"\n\nYou walk over to the woman, seeing that she's scribbling on some paper.";
										cout<<"\nWoman: 'Ah, good to see you again.'";
										cout<<"\n1. '...'\n";
										cin>> input;
										cin.clear();
										cin.ignore(100, '\n');
										
										cout<<"\n1. You: 'Good to see you. Have any news?'";
										cout<<"\n2. You: 'See you later.'\n";
										
										cin>>choice;
										
										while (cin.fail() || choice < 1 || choice > 2){
											cin.clear();
											cin.ignore(100, '\n');
											cout<<"\n\nChoose either 1 or 2.\n";
											cin>>choice;
										}
										
										if (choice == 1){//talk to lady
											cout<<"\n\nWoman: 'It hasn't even been a couple minutes. Why would anything have changed since then?'";
											activeArea = false;
										}
										if (choice == 2){//leave
											cout<<"\n\nWoman: 'Bye.'";
											activeArea = false;
											break;
										}
									case 3://leave
										activeArea = false;
										break;
								}
								
							}
							break;
							
						case 3: //talk to man
							
							if (dog.isQuestStarted() == false && dog.isQuestFinished() == false){// if you havent found the dog yet
								
								cout<<"\n\nYou look towards the man. What would you like to do?";
								cout<<"\n1. Think of what you see";
								cout<<"\n2. Speak to him";
								cout<<"\n3. Do nothing";
								
								cin>>choice;
								
								while (cin.fail() || choice < 1 || choice > 3){
									cin.clear();
									cin.ignore(100, '\n');
									cout<<"\nEnter a number 1 through 3\n";
									cin>>choice;
								}
								
								switch(choice){
									case 1://look at man
										cout<< townMan.getInfo();
										activeArea = false;
										break;
										
									case 2://talk to man
										cout<<"\n\nYou walk over to the man while he's fiddling with his hands.";
										cout<<"\nMan: 'Ye? What do you want?'";
										cout<<"\n\n1. '...'\n";
										cin>>input;
										cin.clear();
										cin.ignore(100,'\n');
										
										cout<<"\nMan: 'Nothing then? Be on with ya.'";
										
										activeArea = false;
										break;
									case 3://leave
										activeArea = false;
										break;
								}
							} if (dog.isQuestStarted() == true && dog.isQuestFinished() == false){//you have the dog but havent turned it in yet
								cout<<"\n\nYou look towards the man. What would you like to do?";
								cout<<"\n1. Think of what you see";
								cout<<"\n2. Speak to him";
								cout<<"\n3. Do nothing\n";
								
								cin>>choice;
								
								while (cin.fail() || choice < 1 || choice > 3){
									cin.clear();
									cin.ignore(100, '\n');
									cout<<"\nEnter a number 1 through 3\n";
									cin>>choice;
								}
								
								switch(choice){
									case 1://look at man
										cout<< "\n" <<  townMan.getInfo();
										activeArea = false;
										break;
										
									case 2://talk to man and give him the dog
										cout<<"\n\nYou walk over to the man while he's fiddling with his hands.";
										cout<<"\nMan: 'Ye? What do you want?'";
										cout<<"\n\n1. You: 'I've got this dog. Do you know whose it is?'";
										cin>>input;
										cin.clear();
										cin.ignore(100,'\n');
										
										cout<<"\nMan: 'That's my dog! Oh, thank you. I never thought I'd see 'em again.'";
										dog.questFinished(true);
										activeArea = false;
										break;
									case 3://leave
										activeArea = false;
										break;
								}
									
							}
							break;
							
						case 4: // talk to cat
						
							if (townCat.isKnown() == false){//have you met the cat before?
								cout<<"\n\nYou see a cat, doing cat things. What would you like to do?";
								cout<<"\n1. Ask for its name";
								cout<<"\n2. Do nothing\n";
								
								cin>>choice;
								
								while (choice < 1 || cin.fail() || choice > 2){
									
									cin.clear();
									cin.ignore(100, '\n');
									cout<<"\nEnter 1 or 2\n";
									cin>>choice;
								}
								
								switch(choice){
									
									case 1://ask cat its name
										cout<<"\n\nYou: 'Uh... What is your name?'";
										cout<<"\nCat: " << townCat.getName();
										townCat.setKnown(true);
										activeArea = false;
										break;
										
									case 2://leave
										activeArea = false;
										break;
										
								}
							} 
							if (townCat.isKnown() == true){//you know the cat
								cout<<"\n\nYou see " << townCat.getName() << " doing cat things. What would you like to do?\n";
								cout<<"\n1. Think of the cat";
								cout<<"\n2. Do nothing\n";
								
								cin>>choice;
								
								while (choice < 1 || cin.fail() || choice > 2){
									
									cin.clear();
									cin.ignore(100, '\n');
									cout<<"\nEnter 1 or 2\n";
									cin>>choice;
								}
								
								switch(choice){
									
									case 1://look at cat
										cout<< townCat.getInfo();
										activeArea = false;
										break;
										
									case 2://leave
										activeArea = false;
										break;
										
								}
							}
							break;


							
							
						case 5: //speak to yan
						
							if (mainQuest.isQuestFinished() == false){//default speech
								cout<<"\n\nYan: 'Need a reminder of what to do? \nGo east until you reach the Dusted Tree, from there south to the bridge, and then east to Castia Keep.'";
								cout<<"\nYou: 'Thank you.'";
								activeArea = false;
							}
							
							break;
						
						
						case 6: //head to rubble
						
							if (rubble.isQuestFinished() == false && rubble.isQuestStarted() == false){//go to rubble if you havent completed quest already
								cout<<"\n\nYou see the pile of refuse and cinders left from the fire. You think you could possibly clear some of it out.";
								cout<<"\n1.Clear the rubble";
								cout<<"\n2.Do nothing\n";
								
								cin>>choice;
								
								while (cin.fail() || choice < 1 || choice > 2){
									cin.clear();
									cin.ignore(100, '\n');
									cout<<"\nEnter either 1 or 2\n";
									cin>>choice;
								}
								
								if (choice == 1){//clean rubble
									rubble.questStarted(true);
									rubble.questFinished(true);
									cout<<"\nYou clear the rubble. It feels good to help.";
									activeArea = false;
								}
								if (choice == 2){//leave
									activeArea = false;
								}
							}
							if (rubble.isQuestStarted() == true && rubble.isQuestFinished() == false){//youve got the quest but havent done it
								cout<<"\n\nYou see the pile of refuse and cinders left from the fire. You think you could possibly clear some of it out.";
								cout<<"\n1.Clear the rubble";
								cout<<"\n2.Do nothing\n";
								
								cin>>choice;
								
								while (cin.fail() || choice < 1 || choice > 2){
									cin.clear();
									cin.ignore(100, '\n');
									cout<<"\nEnter either 1 or 2\n";
									cin>>choice;
								}
								
								if (choice == 1){//clean rubble
									rubble.questStarted(true);
									rubble.questFinished(true);
									cout<<"\nYou clear the rubble. It feels good to help.";
									activeArea = false;
								}
								if (choice == 2){//leave
									activeArea = false;
								}
							}
							if (rubble.isQuestStarted() == true && rubble.isQuestFinished() == true){//rubble is clean
								cout<<"\n\nYou see where the rubble used to be, but now it's all cleared out.";
								activeArea = false;
							}
							
							break;
						case 7: //check quests
							
							cout<<"\n\nYour current quests are:\n";
							if (mainQuest.isQuestStarted() == true && mainQuest.isQuestFinished() == false){
								cout<< "\nQuest: " << mainQuest.getName();
								cout<< "\nInfo: " << mainQuest.getInfo();
							}
							if (wellGold.isQuestStarted() == true && wellGold.isQuestFinished() == false){
								cout<<"\nQuest: " << wellGold.getName();
								cout<<"\nInfo: " << wellGold.getInfo();
							}
							if (rubble.isQuestStarted() == true && rubble.isQuestFinished() == false){
								cout<<"\nQuest: " << rubble.getName();
								cout<<"\nInfo: " << rubble.getInfo();
							}
							if (dog.isQuestStarted() == true && dog.isQuestFinished() == false){
								cout<<"\nQuest: " << dog.getName();
								cout<<"\nInfo: " << dog.getInfo();
							}
							
							activeArea = false;
							
							break;
							
						case 8: //go east
						
							activeArea = false;
							oneOne.setActive(false);
							twoOne.setActive(true);
							break;
							
					
					
					
					}
				}
			}
			////////////////////////////////////////////////////////////////
			
			if (twoOne.isActive() == true){
				if (twoOne.isSearching() == false){ // hasn't searched yet
					cout<<"\n1. Search the area";
					cout<<"\n2. Go east";
					cout<<"\n3. Go south";
					cout<<"\n4. Go west\n";
					cin>> choice;
				
					while (cin.fail() || choice < 1 || choice > 4){
						cin.clear();
						cin.ignore(100,'\n');
						cout<<"\n\nEnter a number 1 through 4\n";
						cin>> choice;
					}
				
					if (choice == 1){//search area
						cout<< twoOne.getLocation();
						cout<< twoOne.getDescription();
						twoOne.searching(true);
						activeArea = false; //force to top of loop
						
					}
					if (choice == 2){//go east
						activeArea = false;
						twoOne.setActive(false);
						threeOne.setActive(true);
					}
					if (choice == 3){//go south
						activeArea = false;
						twoOne.setActive(false);
						twoTwo.setActive(true);
					}
					if (choice == 4){//go west
						activeArea = false;
						twoOne.setActive(false);
						oneOne.setActive(true);
					}
					
				}
				if (twoOne.isSearching() == true){//has searched
					cout<<"\n1. Search the area";
					cout<<"\n2. Investigate the bushes";
					cout<<"\n3. Go east";
					cout<<"\n4. Go south";
					cout<<"\n5. Go west\n";
					
					cin>> choice;
				
					while (cin.fail() || choice < 1 || choice > 5){
						cin.clear();
						cin.ignore(100,'\n');
						cout<<"\n\nEnter a number 1 through 5\n";
						cin>> choice;
					}
					if (choice == 1){//search area
						cout<< twoOne.getLocation();
						cout<< twoOne.getDescription();
						twoOne.searching(true);
						activeArea = false; //force to top of loop
					}
					if (choice == 2){// attack the bad guy
						if (baddie2_1.isAlive() == true){
							cout<<"\n\nA figure hides in the bushes, but doesn't seem to notice you yet. Now is your time to strike!";
							cout<<"\n1. '..'\n";
							cin>>input;
							
							cin.clear();
							cin.ignore(100, '\n');
							
							while (player.isAlive() == true && baddie2_1.isAlive() == true){//while the player and the enemy is alive, do this
								
								dagger.setDamage(4);//rerolls damage
								sword.setDamage(6);//rerolls damage
								
															
								damage = canHit();//roll d20 to see if you can hit the enemy
								
								if (damage >= 12){
									if (sword.isEquipped() == true){//if you use a sword
										cout<<"\n\nYour sword hits and does " << sword.getDamage() << " points of damage.";
										baddie2_1.setHealth(baddie2_1.getHealth() - sword.getDamage());
										
										if (baddie2_1.getHealth() <= 0){//enemy dead
											cout<<"\n\nThe figure dies.";
											baddie2_1.setAlive(false);
											cout<<"\n1. '...'\n";
											cin>>input;
											
											cin.clear();
											cin.ignore(100,'\n');
											cout<<"\n\nYou find a potion of health.";
											
											redPotion.giveItem(true);
										}
									}
									if (dagger.isEquipped() == true){//if you use a dagger
										cout<<"\n\nYour sword hits and does " << dagger.getDamage() << " points of damage.";
										baddie2_1.setHealth(baddie2_1.getHealth() - dagger.getDamage());
										
										if (baddie2_1.getHealth() <= 0){//enemy dead
											baddie2_1.setAlive(false);
											cout<<"\n\nThe figure dies.";
											cout<<"\n1. '...'\n";
											cin>>input;
											
											cin.clear();
											cin.ignore(100,'\n');
											cout<<"\n\nYou find a potion of health.";
											
											redPotion.giveItem(true);
										}
									}
								}
								if (damage < 12){//loop for if you miss your attack
									cout<<"\n\nYou miss!";
									cout<<"\n1. '...'\n";
									cin>>input;
									
									cin.clear();
									cin.ignore(100, '\n');
								}
								
								
								hit = rollToBeHit(canHit());//rolling to see if enemy hits you
								
								if (hit == true){
									player.setHealth(player.getHealth() - dagger.getDamage());//how much damage you receive
									cout<<"\n\nYou were hit! Your health is now at " << player.getHealth() << "/20";
									cout<<"\n1. '...'\n";
									cin>>input;
									
									cin.clear();
									cin.ignore(100, '\n');
									
									if (player.getHealth() <= 0){//you die
										player.setAlive(false);
										cout<<"\n\nYou died!";
									}
								}
								if (hit == false){//enemy misses
									cout<<"\n\nThe figure misses!";
									cout<<"\n1. '...'\n";
									cin>>input;
									
									cin.clear();
									cin.ignore(100, '\n');
								}
								
								cout<<"\n\nYou swing at the figure.";
								
								dagger.setDamage(4);
								
								
								
								
								
							}
							activeArea = false;
						}
						
						
					}
					
					
					if (choice == 3){//if you didnt attack enemy first
						if (baddie2_1.isAlive() == true){
							cout<<"\n\nA figure jumps out of the bush and ambushes you!";
							cout<<"\n1. '...'\n";
							cin>>input;
							
							cin.clear();
							cin.ignore(100, '\n');
							
							while (player.isAlive() == true && baddie2_1.isAlive() == true){//while both are alive
								
								dagger.setDamage(4);
								sword.setDamage(6);
								
								hit = rollToBeHit(canHit());
								
								if (hit == true){
									player.setHealth(player.getHealth() - dagger.getDamage());
									cout<<"\n\nYou were hit! Your health is now at " << player.getHealth() << "/20";
									cout<<"\n1. '...'\n";
									cin>>input;
									
									cin.clear();
									cin.ignore(100, '\n');
									
									if (player.getHealth() <= 0){
										player.setAlive(false);
										cout<<"\n\nYou died!";
									}
								}
								if (hit == false){
									cout<<"\n\nThe figure misses!";
									cout<<"\n1. '...'\n";
									cin>>input;
									
									cin.clear();
									cin.ignore(100, '\n');
								}
								
								cout<<"\n\nYou swing at the figure.";
								
								dagger.setDamage(4);
								
								damage = canHit();
								
								if (damage >= 12){
									if (sword.isEquipped() == true){
										cout<<"\n\nYour sword hits and does " << sword.getDamage() << " points of damage.";
										baddie2_1.setHealth(baddie2_1.getHealth() - sword.getDamage());
										
										if (baddie2_1.getHealth() <= 0){
											baddie2_1.setAlive(false);
											cout<<"\nThe figure dies.";
											cout<<"\n1. '...'\n";
											cin>>input;
											
											cin.clear();
											cin.ignore(100,'\n');
											cout<<"\n\nYou find a potion of health.";
											
											redPotion.giveItem(true);
										}
									}
									if (dagger.isEquipped() == true){
										cout<<"\n\nYour sword hits and does " << dagger.getDamage() << " points of damage.";
										baddie2_1.setHealth(baddie2_1.getHealth() - dagger.getDamage());
										
										if (baddie2_1.getHealth() <= 0){
											baddie2_1.setAlive(false);
											cout<<"\nThe figure dies.";
											cout<<"\n1. '...'\n";
											cin>>input;
											
											cin.clear();
											cin.ignore(100,'\n');
											cout<<"\n\nYou find a potion of health.";
											
											redPotion.giveItem(true);
										}
									}
								}
								if (damage < 12){
									cout<<"\n\nYou miss!";
									cout<<"\n1. '...'\n";
									cin>>input;
									
									cin.clear();
									cin.ignore(100, '\n');
								}
								
								
								
							}
							
							
							
						}
						
						activeArea = false;
						twoOne.setActive(false);
						threeOne.setActive(true);
					}
					if (choice == 4){//leave
						activeArea = false;
						twoOne.setActive(false);
						twoTwo.setActive(true);
					}
					if (choice == 5){//leave
						activeArea = false;
						twoOne.setActive(false);
						oneOne.setActive(true);
					}
					
					
					
				}
				
			}
			////////////////////////////////////////////////////////////////
			
			if (twoTwo.isActive() == true){
				
				if (twoTwo.isSearching() == false){//if havent searched area before
					cout<<"\n1. Search the area";
					cout<<"\n2. Go north";
					cout<<"\n3. Go east\n";
					
					cin>>choice;
					
					while (cin.fail() || choice < 1 || choice > 3){
						cin.clear();
						cin.ignore(100,'\n');
						cout<<"\n\nEnter a number 1 through 3\n";
						cin>>choice;
					}
					
					switch(choice){
						case 1://search area
							cout<< twoTwo.getLocation();
							cout<< twoTwo.getDescription();
							twoTwo.searching(true);
							activeArea = false;
							break;
							
						case 2://go north
							twoTwo.setActive(false);
							twoOne.setActive(true);
							activeArea = false;
							break;
							
						case 3://go east
						
							if (threeOne.isSearching() == false){
								cout<<"\n\nYou feel as though if you went this way right now, it would be a bad idea.";
								activeArea = false;
							}
						
							if (threeOne.isSearching() == true){
								activeArea = false;
								twoTwo.setActive(false);
								threeTwo.setActive(true);
							}
							break;
						
					}
					
					
					
					
				}
				
				if (twoTwo.isSearching() == true){// if have searched area before
					cout<<"\n1. Search the area";
					cout<<"\n2. Investigate the well";
					cout<<"\n3. Investigate the bread";
					cout<<"\n4. Go north";
					cout<<"\n5. Go east\n";
					
					cin>>choice;
					
					while (cin.fail() || choice < 1 || choice > 5){
						cin.clear();
						cin.ignore(100,'\n');
						cout<<"\n\nEnter a number 1 through 5\n";
						cin>>choice;
					}
					
					switch(choice){
						case 1://search
							cout<< twoTwo.getLocation();
							cout<< twoTwo.getDescription();
							activeArea = false;
							
							break;
							
						case 2://well
						
							if (wellGold.isQuestStarted() == true && wellGold.isQuestFinished() == false){
								cout<<"\n\nThe well looks like a well. Maybe you can throw something in it?";
								
								if (wellBread.isQuestStarted() == true && wellBread.isQuestFinished() == false){
									cout<<"\n1. Throw in the gold coin";
									cout<<"\n2. Throw in the bread\n";
									cout<<"\n3. Do nothing";
									
									cin>>choice;
									
									while (cin.fail() || choice < 1 || choice > 3){
										cin.clear();
										cin.ignore(100, '\n');
										cout<<"\n\nEnter a number 1 through 3\n";
										cin>>choice;
										
									}
									
									if (choice == 1){
										wellGold.questFinished(true);
										cout<<"\n\nYou throw the gold coin into the well and hear a delighted yelp. Maybe that means good luck will come?";
										cout<<"\n1. '...'\n";
										cin>>input;
										
										cin.clear();
										cin.ignore(100, '\n');
										activeArea = false;
									}
									if (choice == 2){
										cout<<"\n\nYou throw the bread into the well but something throws it back out.";
										activeArea = false;
									}
									if (choice == 3){
										activeArea = false;
									}
								}
								if (wellBread.isQuestStarted() == false){
									cout<<"\n1. Throw in the gold coin";
									cout<<"\n2. Do nothing";
									
									cin>>choice; 
									
									while (cin.fail() || choice < 1 || choice > 2){
										cin.clear();
										cin.ignore(100, '\n');
										cout<<"\n\nEnter either 1 or 2\n";
										cin>>choice;
										
									}
									if (choice == 1){
										wellGold.questFinished(true);
										cout<<"\n\nYou throw the gold coin into the well and hear a delighted yelp. Maybe that means good luck will come?";
										cout<<"\n1. '...'\n";
										cin>>input;
										
										cin.clear();
										cin.ignore(100, '\n');
										activeArea = false;
									}
									if (choice == 2){
										activeArea = false;
									}
									
								}
							}
							if (wellGold.isQuestFinished() == true && wellBread.isQuestFinished() == false){
								cout<<"\n\nThe well looks like a well. Maybe you can throw something in it?";
								cout<<"\n1. '...'\n";
								cin>>input;
								
								cin.clear();
								cin.ignore(100, '\n');
								cout<<"\n1. Throw in the bread";
								cout<<"\n2. Do nothing\n";
								cin>>choice;
								
								while (cin.fail() || choice < 1 || choice > 2){
									cin.clear();
									cin.ignore(100, '\n');
									cout<<"\n\nEnter either 1 or 2\n";
									cin>>choice;
								}
								
								if (choice == 1){
									cout<<"\n\nYou throw the bread into the well but something throws it back out.";
									activeArea = false;
								}
								if (choice == 2){
									activeArea = false;
								}
							}
							
							if (wellGold.isQuestFinished() == true && wellBread.isQuestFinished() == true){
								cout<<"\n\nWhat a beautiful well. It was fun throwing stuff into it.";
								activeArea = false;
							}
							
							break;
							
						case 3://bread
							if (wellBread.isQuestStarted() == false){
								cout<<"\n\nYou found a piece of bread. Do you want to take it?";
								cout<<"\n1. Take the bread";
								cout<<"\n2. Leave the bread\n";
								cin>> choice;
								
								while (cin.fail() || choice < 1 || choice > 2){
									cin.clear();
									cin.ignore(100,'\n');
									cout<<"\n\nEnter either 1 or 2\n";
									cin>>choice;
								}
								
								if (choice == 1){
									cout<<"\n\nYou took the bread.";
									activeArea = false;
									wellBread.questStarted(true);
								}
								if (choice == 2){
									activeArea = false;
								}
							}
							if (wellBread.isQuestStarted() == true){
								cout<<"\n\nHey, this is where the bread was! Now you have it!";
								activeArea = false;
							}
							
							break;
							
						case 4://north
							twoTwo.setActive(false);
							twoOne.setActive(true);
							activeArea = false;
							
							break;
							
						case 5://east
							if (threeOne.isSearching() == false){
								cout<<"\n\nYou feel as though if you went this way right now, it would be a bad idea.";
								activeArea = false;
							}
						
							if (threeOne.isSearching() == true){
								activeArea = false;
								twoTwo.setActive(false);
								threeTwo.setActive(true);
							}
						
							break;
						
					}
					
				}
				
				
			}
			
			if (threeOne.isActive() == true){
				
				if (threeOne.isSearching() == false){
					if (cave.isQuestStarted() == false){//if you havent discovered the cave
						cout<<"\n1. Search the area";
						cout<<"\n2. Go west";
						cout<<"\n3. Go south\n";
						
						cin>>choice;
						
						while (cin.fail() || choice < 1 || choice > 3){
							cin.clear();
							cin.ignore(100, '\n');
							cout<<"\n\nEnter a number 1 through 3\n";
							cin>>choice;
						}
						
						switch(choice){
							case 1://search
								cout<< threeOne.getLocation();
								cout<< threeOne.getDescription();
								threeOne.searching(true);
								activeArea = false;
								break;
								
							case 2://west
								threeOne.setActive(false);
								twoOne.setActive(true);
								activeArea = false;
								break;
								
							case 3://south
								threeOne.setActive(false);
								threeTwo.setActive(true);
								activeArea = false;
								break;
							
						}
					
					}
					if (cave.isQuestStarted() == true){
						cout<<"\n1. Search the area";
						cout<<"\n2. Go west";
						cout<<"\n3. Go east";
						cout<<"\n4. Go south\n";
						
						cin>>choice;
						
						while (cin.fail() || choice < 1 || choice > 4){
							cin.clear();
							cin.ignore(100, '\n');
							cout<<"\n\nEnter a number 1 through 4\n";
							cin>>choice;
						}
						
						switch(choice){
							case 1://search
								cout<< threeOne.getLocation();
								cout<< threeOne.getDescription();
								activeArea = false;
								break;
								
							case 2://west
								threeOne.setActive(false);
								twoOne.setActive(true);
								activeArea = false;
								break;
								
							case 3://east
								threeOne.setActive(false);
								fourOne.setActive(true);
								break;
								
							case 4://south
								threeOne.setActive(false);
								threeTwo.setActive(true);
								activeArea = false;
								break;
							
						}
					}
				}
				
				if (threeOne.isSearching() == true){
					if (cave.isQuestStarted() == true){
						cout<<"\n1. Search the area";
						cout<<"\n2. Investigate the tree";
						cout<<"\n3. Go west";
						cout<<"\n4. Go east";
						cout<<"\n5. Go south\n";
						
						cin>>choice;
						
						while (cin.fail() || choice < 1 || choice > 5){
							cin.clear();
							cin.ignore(100, '\n');
							cout<<"\n\nEnter a number 1 through 5\n";
							cin>>choice;
						}
						
						switch(choice){
							case 1://search
								cout<<threeOne.getLocation();
								cout<<threeOne.getDescription();
								activeArea = false;
								break;
								
							case 2://tree
								cout<<"\n\nYou approach the tree, careful not to inhale too deeply lest you breathe in the mysterious dust.";
								cout<<"\nWhat would you like to do?";
								cout<<"\n1. Inhale the mysterious dust";
								cout<<"\n2. Do nothing\n";
								
								cin>> choice;
								
								while (cin.fail() || choice < 1 || choice > 2){
									cin.clear();
									cin.ignore(100,'\n');
									cout<<"\n\nEnter either 1 or 2\n";
									cin>>choice;
								}
								
								switch(choice){
									case 1://inhale
										cout<<"\n\nYou inhale the mysterious dust and somehow feel better for it.";
										cout<<"\nYour health is restored to full";
										player.setHealth(20);
										activeArea = false;
										break;
										
									case 2://nothing
										activeArea = false;
										break;
									
								}
								break;
								
							case 3://west
								threeOne.setActive(false);
								twoOne.setActive(true);
								activeArea = false;
								break;
								
							case 4://east
								threeOne.setActive(false);
								fourOne.setActive(true);
								activeArea = false;
								
								break;
								
							case 5://south
								threeOne.setActive(false);
								threeTwo.setActive(true);
								activeArea = false;
								break;
							
						}
					}
					if (cave.isQuestStarted() == false){
						cout<<"\n1. Search the area";
						cout<<"\n2. Investigate the tree";
						cout<<"\n3. Go west";
						cout<<"\n4. Go south\n";
						
						cin>>choice;
						
						while (cin.fail() || choice < 1 || choice > 4){
							cin.clear();
							cin.ignore(100, '\n');
							cout<<"\n\nEnter a number 1 through 4\n";
							cin>>choice;
						}
						
						switch(choice){
							case 1://search
								cout<<threeOne.getLocation();
								cout<<threeOne.getDescription();
								activeArea = false;
								break;
								
							case 2://tree
								cout<<"\n\nYou approach the tree, careful not to inhale too deeply lest you breathe in the mysterious dust.";
								cout<<"\nWhat would you like to do?";
								cout<<"\n1. Inhale the mysterious dust";
								cout<<"\n2. Do nothing\n";
								
								cin>> choice;
								
								while (cin.fail() || choice < 1 || choice > 2){
									cin.clear();
									cin.ignore(100,'\n');
									cout<<"\n\nEnter either 1 or 2\n";
									cin>>choice;
								}
								
								switch(choice){
									case 1://inhale
										cout<<"\n\nYou inhale the mysterious dust and somehow feel better for it.";
										cout<<"\nYour health is restored to full";
										player.setHealth(20);
										activeArea = false;
										break;
										
									case 2://nothing
										activeArea = false;
										break;
									
								}
								break;
								
							case 3://west
								threeOne.setActive(false);
								twoOne.setActive(true);
								activeArea = false;
								break;

							case 4://south
								threeOne.setActive(false);
								threeTwo.setActive(true);
								activeArea = false;
								break;
							
						}
					}
					
				}
				
				
				
				
			}
			
			if (threeTwo.isActive() == true){
				if (threeTwo.isSearching() == false){//havent searched area yet
					cout<<"\n1. Search the area";
					cout<<"\n2. Go north";
					cout<<"\n3. Go south";
					cout<<"\n4. Go west\n";
					
					cin>>choice;
					
					while (cin.fail() || choice < 1 || choice > 4){
						cin.clear();
						cin.ignore(100,'\n');
						cout<<"\n\nEnter a number 1 through 4\n";
						cin>>choice;
					}
					
					switch(choice){
						case 1://search
							cout<< threeTwo.getLocation();
							cout<< threeTwo.getDescription();
							threeTwo.searching(true);
							activeArea = false;
							break;
							
						case 2://north
							threeTwo.setActive(false);
							threeOne.setActive(true);
							activeArea = false;
							break;
							
						case 3://south
							threeTwo.setActive(false);
							threeThree.setActive(true);
							activeArea = false;
							break;
							
						case 4://west
							threeTwo.setActive(false);
							twoTwo.setActive(true);
							activeArea = false;
							break;
					}
				}
				if (threeTwo.isSearching() == true){//have searched area
					cout<<"\n1. Search the area";
					cout<<"\n2. Investigate the camp";
					cout<<"\n3. Go north";
					cout<<"\n4. Go south";
					cout<<"\n5. Go west\n";
					
					cin>>choice;
					
					while (cin.fail() || choice < 1 || choice > 5){
						cin.clear();
						cin.ignore(100,'\n');
						cout<<"\n\nEnter a number 1 through 5\n";
						cin>>choice;
					}
					
					switch(choice){
						case 1://search
							cout<< threeTwo.getLocation();
							cout<< threeTwo.getDescription();
							activeArea = false;
							break;
							
						case 2://camp
							if (dog.isQuestStarted() == false){
								cout<<"\n\nWhen investigating the camp, you find a dog. Maybe if you had some food you could convince it to come with you.";
								
								if (wellBread.isQuestStarted() == true){
									cout<<"\n\n1. Give bread to dog";
									cout<<"\n2. Do nothing\n";
									cin>>choice;
									
									while (cin.fail() || choice < 1 || choice > 2){
										cin.clear();
										cin.ignore(100,'\n');
										cout<<"\n\nChoose either 1 or 2\n";
										cin>>choice;
									}
									
									if (choice == 1){
										dog.questStarted(true);
										cout<<"\nThe dog trots beside you happily.";
										activeArea = false;
									}
									if (choice == 2){
										activeArea = false;
									}
								}
							}
							if (dog.isQuestStarted() == true){
								cout<<"\n\nThe camp seems quiet.";
								activeArea = false;
							}
							break;
							
						case 3://north
							threeTwo.setActive(false);
							threeOne.setActive(true);
							activeArea = false;
							break;
							
						case 4://south
							threeTwo.setActive(false);
							threeThree.setActive(true);
							activeArea = false;
							break;
							
						case 5://west
							threeTwo.setActive(false);
							twoTwo.setActive(true);
							activeArea = false;
							break;
						
					}
				}
			}
			
			if (threeThree.isActive() == true){
				if (threeThree.isSearching() == false){//havent searched
					cout<<"\n1. Search the area";
					cout<<"\n2. Go north";
					cout<<"\n3. Go east\n";
					
					cin>>choice;
					
					while (cin.fail() || choice < 1 || choice > 3){
						cin.clear();
						cin.ignore(100, '\n');
						cout<<"\n\nEnter a number 1 through 3\n";
						cin>>choice;
					}
					
					switch(choice){
						case 1://search
							cout<<threeThree.getLocation();
							cout<<threeThree.getDescription();
							threeThree.searching(true);
							activeArea = false;
							break;
							
						case 2://north
							threeThree.setActive(false);
							threeTwo.setActive(true);
							activeArea = false;
							break;
							
						case 3://east
							cout<<"\n\nA voice rings out.";
							cout<<"\n1. Listen";
							cout<<"\n2. Continue east\n";
							cin>>choice;
							
							while (cin.fail() || choice < 1 || choice > 2){
								cin.clear();
								cin.ignore(100,'\n');
								cout<<"\n\nChoose either 1 or 2\n";
								cin>>choice;
							}
							
							if (choice == 1){
								cout<<"\n\nA man runs up to you.";
								cout<<"\nMan: 'Thank the gods I caught you before you walked right off that ledge!'";
								cout<<"\nSecond voice: 'Yeah, the bridge gave way and collapsed into the lake. You would've drowned in the icy waters.'";
								cout<<"\n1. '...'\n";
								cin>>input;
								
								cin.clear();
								cin.ignore(100,'\n');
								
								cout<<"\nYou: 'Thank you for warning me. It would be a shame to die this way. Is there another way across?";
								cout<<"\n\nMan: 'You'll have to head north until you reach that strange tree. Once you're there, head along the eastern tree line.\nThere's a cave entrance that'll bring you directly north of the lake.";
								cave.questStarted(true);
								cout<<"\nYou: 'Alright. I'll head that way.";
								activeArea = false;
							}
							if (choice == 2){
								cout<<"\n\nYou failed to notice that the bridge had collapsed into the frozen waters below, and walk straight off the edge.";
								cout<<"\n\nThe water consumes you.";
								player.setAlive(false);
							}
							
							break;
					}
				}
				
				if (threeThree.isSearching() == true){//have searched
					cout<<"\n1. Search the area";
					cout<<"\n2. Talk to the group";
					cout<<"\n3. Go north";
					cout<<"\n4. Go east\n";
					
					cin>>choice;
					
					while (cin.fail() || choice < 1 || choice > 4){
						cin.clear();
						cin.ignore(100, '\n');
						cout<<"\n\nEnter a number 1 through 4\n";
						cin>>choice;
					}
					
					switch(choice){
						case 1://search
							cout<<threeThree.getLocation();
							cout<<threeThree.getDescription();
							activeArea = false;
							break;
							
						case 2://talk to group
							cout<<"\n\nMan: 'What do you call it when a well-dressed alligator solves mysteries?";
							cout<<"\n\n1.'I have no clue.";
							cout<<"\n2. 'A good costume?";
							cout<<"\n3. 'Oh boy...\n";
							
							cin>>choice;
							
							while (cin.fail() || choice < 1 || choice > 3){
								cin.clear();
								cin.ignore(100,'\n');
								cout<<"\n\nEnter a number 1  through 3\n";
								cin>>choice;
							}
							
							cout<<"\nMan: 'An in-vest-igator! Get's me every time.'";
							activeArea = false;
							break;
							
						case 3://north
							threeThree.setActive(false);
							threeTwo.setActive(true);
							activeArea = false;
							break;
							
						case 4://east
							cout<<"\n\nA voice rings out.";
							cout<<"\n1. Listen";
							cout<<"\n2. Continue east\n";
							cin>>choice;
							
							while (cin.fail() || choice < 1 || choice > 2){
								cin.clear();
								cin.ignore(100,'\n');
								cout<<"\n\nChoose either 1 or 2\n";
								cin>>choice;
							}
							
							if (choice == 1){//good
								cout<<"\n\nA man runs up to you.";
								cout<<"\nMan: 'Thank the gods I caught you before you walked right off that ledge!'";
								cout<<"\nSecond voice: 'Yeah, the bridge gave way and collapsed into the lake. You would've drowned in the icy waters.'";
								cout<<"\n1. '...'\n";
								cin>>input;
								
								cin.clear();
								cin.ignore(100,'\n');
								
								cout<<"\nYou: 'Thank you for warning me. It would be a shame to die this way. Is there another way across?";
								cout<<"\n\nMan: 'You'll have to head north until you reach that strange tree. Once you're there, head along the eastern tree line.\nThere's a cave entrance that'll bring you directly north of the lake.";
								cave.questStarted(true);
								cout<<"\nYou: 'Alright. I'll head that way.";
								activeArea = false;
							}
							if (choice == 2){//bad
								cout<<"\n\nYou failed to notice that the bridge had collapsed into the frozen waters below, and walk straight off the edge.";
								cout<<"\n\nThe water consumes you.";
								player.setAlive(false);
							}
							
							break;
					}
				}
			}
			
			if (fourOne.isActive() == true){
				if (wellGold.isQuestStarted() == true){
					if (fourOne.isSearching() == false){
						cout<<"\n1. Search the area";
						cout<<"\n2. Go west";
						cout<<"\n3. Go south\n";
						
						cin>>choice;
						
						while (cin.fail() || choice < 1 || choice > 3){
							cin.clear();
							cin.ignore(100,'\n');
							cout<<"\n\nEnter a number 1 through 3\n";
							cin>>choice;
						}
						
						switch(choice){
							case 1://search
								cout<<fourOne.getLocation();
								cout<<fourOne.getDescription();
								fourOne.searching(true);
								activeArea = false;
								break;
								
							case 2://west
								fourOne.setActive(false);
								threeOne.setActive(true);
								activeArea = false;
								break;
								
							case 3://south
								fourOne.setActive(false);
								fourTwo.setActive(true);
								activeArea = false;
								break;
						}
					}
					if (fourOne.isSearching() == true){
						cout<<"\n1. Search the area";
						cout<<"\n2. Investigate the camp";
						cout<<"\n3. Go west";
						cout<<"\n4. Go south";
						
						cin>>choice;
						
						while (cin.fail() || choice < 1 || choice > 4){
							cin.clear();
							cin.ignore(100,'\n');
							cout<<"\n\nEnter a number 1 through 4\n";
							cin>>choice;
						}
						
						switch(choice){
							case 1://search
								cout<<fourOne.getLocation();
								cout<<fourOne.getDescription();
								activeArea = false;
								break;
								
							case 2:
								cout<<"\n\nYou see a couple bodies strewn around. There are no apparent wounds, but you feel incredibly lucky that you didn't have to fight them.";
								activeArea = false;
								break;
								
							case 3://west
								fourOne.setActive(false);
								threeOne.setActive(true);
								activeArea = false;
								break;
								
							case 4://south
								fourOne.setActive(false);
								fourTwo.setActive(true);
								activeArea = false;
								break;
						}
					}
				}
				
				if (wellGold.isQuestStarted() == false){
					if (fourOne.isSearching() == false){
						cout<<"\n1. Search the area";
						cout<<"\n2. Go west";
						cout<<"\n3. Go south\n";
						
						cin>>choice;
						
						while (cin.fail() || choice < 1 || choice > 3){
							cin.clear();
							cin.ignore(100,'\n');
							cout<<"\n\nEnter a number 1 through 3\n";
							cin>>choice;
						}
						
						switch(choice){
							case 1://search
								cout<<fourOne.getLocation();
								cout<<fourOne.getDescription();
								cout<<"\nYou believe someone is still here.";
								activeArea = false;
								break;
								
							case 2://west
								fourOne.setActive(false);
								threeOne.setActive(true);
								activeArea = false;
								break;
								
							case 3://south
								fourOne.setActive(false);
								fourTwo.setActive(true);
								activeArea = false;
								break;
						}
					}
					if (fourOne.isSearching() == true){
						cout<<"\n1. Search the area";
						cout<<"\n2. Investigate the camp";
						cout<<"\n3. Go west";
						cout<<"\n4. Go south";
						
						cin>>choice;
						
						while (cin.fail() || choice < 1 || choice > 4){
							cin.clear();
							cin.ignore(100,'\n');
							cout<<"\n\nEnter a number 1 through 4\n";
							cin>>choice;
						}
						
						switch(choice){
							case 1://search
								cout<<fourOne.getLocation();
								cout<<fourOne.getDescription();
								activeArea = false;
								break;
								
							case 2://attack
								while ((baddie1_4_1.isAlive() == true || baddie2_4_1.isAlive() == true) && player.isAlive() == true){
									cout<<"\n\nYou're able to surprise the two occupents and get the first swing on them!";
									
									dagger.setDamage(4);
									sword.setDamage(6);
									
									damage = canHit();
									
									if (damage >= 12){
									if (sword.isEquipped() == true){
										cout<<"\n\nYour sword hits and does " << sword.getDamage() << " points of damage.";
										baddie1_4_1.setHealth(baddie1_4_1.getHealth() - sword.getDamage());
										
										if (baddie1_4_1.getHealth() <= 0){
											cout<<"\n\nThe figure dies.";
											baddie1_4_1.setAlive(false);
											cout<<"\n1. '...'\n";
											cin>>input;
											
											cin.clear();
											cin.ignore(100,'\n');
						//					cout<<"\n\nYou find a potion of health.";
											
											//redPotion.giveItem(true);
										}
									}
									if (dagger.isEquipped() == true){
										cout<<"\n\nYour sword hits and does " << dagger.getDamage() << " points of damage.";
										baddie1_4_1.setHealth(baddie1_4_1.getHealth() - dagger.getDamage());
										
										if (baddie1_4_1.getHealth() <= 0){
											baddie1_4_1.setAlive(false);
											cout<<"\n\nThe figure dies.";
											cout<<"\n1. '...'\n";
											cin>>input;
											
											cin.clear();
											cin.ignore(100,'\n');
								//			cout<<"\n\nYou find a potion of health.";
											
										//	redPotion.giveItem(true);
										}
									}
									}
									if (damage < 12){
										cout<<"\n\nYou miss!";
										cout<<"\n1. '...'\n";
										cin>>input;
									
										cin.clear();
										cin.ignore(100, '\n');
									}
									
									
									dagger.setDamage(4);
									sword.setDamage(6);
									
									damage = canHit();
									
									if (damage >= 12){
									if (sword.isEquipped() == true){
										cout<<"\n\nYour sword hits and does " << sword.getDamage() << " points of damage.";
										baddie2_4_1.setHealth(baddie2_4_1.getHealth() - sword.getDamage());
										
										if (baddie2_4_1.getHealth() <= 0){
											cout<<"\n\nThe figure dies.";
											baddie2_4_1.setAlive(false);
											cout<<"\n1. '...'\n";
											cin>>input;
											
											cin.clear();
											cin.ignore(100,'\n');
							//				cout<<"\n\nYou find a potion of health.";
											
											//redPotion.giveItem(true);
										}
									}
									if (dagger.isEquipped() == true){
										cout<<"\n\nYour sword hits and does " << dagger.getDamage() << " points of damage.";
										baddie2_4_1.setHealth(baddie2_4_1.getHealth() - dagger.getDamage());
										
										if (baddie2_4_1.getHealth() <= 0){
											baddie2_4_1.setAlive(false);
											cout<<"\n\nThe figure dies.";
											cout<<"\n1. '...'\n";
											cin>>input;
											
											cin.clear();
											cin.ignore(100,'\n');
							//				cout<<"\n\nYou find a potion of health.";
											
										//	redPotion.giveItem(true);
										}
									}
									}
									if (damage < 12){
										cout<<"\n\nYou miss!";
										cout<<"\n1. '...'\n";
										cin>>input;
									
										cin.clear();
										cin.ignore(100, '\n');
									}
								
								
									hit = rollToBeHit(canHit());
								
									if (hit == true){
										player.setHealth(player.getHealth() - dagger.getDamage());
										cout<<"\n\nYou were hit! Your health is now at " << player.getHealth() << "/20";
										cout<<"\n1. '...'\n";
										cin>>input;
									
										cin.clear();
										cin.ignore(100, '\n');
										
										if (player.getHealth() <= 0){
											player.setAlive(false);
											cout<<"\n\nYou died!";
										}
									}
									if (hit == false){
										cout<<"\n\nThe figure misses!";
										cout<<"\n1. '...'\n";
										cin>>input;
									
										cin.clear();
										cin.ignore(100, '\n');
									}
								
									cout<<"\n\nYou swing at the figure.";
								
									dagger.setDamage(4);
									
									
									
								}
								
								if (baddie2_4_1.isAlive() == false && baddie1_4_1.isAlive() == false){
									cout<<"\n\nThere's nothing here but the bodies of the recently slain.";
									cout<<"\n1. '...'\n";
									cin>>input;
									
									cin.clear();
									cin.ignore(100,'\n');
									activeArea = false;
								}
								break;
								
							case 3://west
								fourOne.setActive(false);
								threeOne.setActive(true);
								activeArea = false;
								break;
								
							case 4://south
								fourOne.setActive(false);
								fourTwo.setActive(true);
								activeArea = false;
								break;
						}
					}
				}
			}
			
			if (fourTwo.isActive() == true){
				cout<<"\n1. Search the area";
				cout<<"\n2. Check active quests";
				cout<<"\n3. Go north";
				cout<<"\n4. Go south\n";
			
				
				cin>>choice;
				
				while (cin.fail() || choice < 1 || choice > 4){
					cin.clear();
					cin.ignore(100,'\n');
					cout<<"\n\nEnter a number 1 through 4\n";
					cin>>choice;
				}
				
				switch(choice){
					case 1://search
						cout<<fourTwo.getLocation();
						cout<<fourTwo.getDescription();
						fourTwo.searching(true);
						activeArea = false;
						break;
						
					case 2://quests
						cout<<"\n\nYour current quests are:\n";
						if (mainQuest.isQuestStarted() == true && mainQuest.isQuestFinished() == false){
							cout<< "\nQuest: " << mainQuest.getName();
							cout<< "\nInfo: " << mainQuest.getInfo();
						}
						if (wellGold.isQuestStarted() == true && wellGold.isQuestFinished() == false){
							cout<<"\nQuest: " << wellGold.getName();
							cout<<"\nInfo: " << wellGold.getInfo();
						}
						if (rubble.isQuestStarted() == true && rubble.isQuestFinished() == false){
							cout<<"\nQuest: " << rubble.getName();
							cout<<"\nInfo: " << rubble.getInfo();
						}
						if (dog.isQuestStarted() == true && dog.isQuestFinished() == false){
							cout<<"\nQuest: " << dog.getName();
							cout<<"\nInfo: " << dog.getInfo();
						}
						break;
						
					case 3://north
						fourTwo.setActive(false);
						fourOne.setActive(true);
						activeArea = false;
						break;
						
					case 4://south
						cout<<"\n\nYou feel that if you continue south, you won't be able to come back until you finish your quest.";
						cout<<"\nDo you wish to go south?\n";
						cout<<"\n1. Go south";
						cout<<"\n2. Do nothing\n";
						
						cin>>choice;
						
						while (cin.fail() || choice < 1 || choice > 2){
							cin.clear();
							cin.ignore(100,'\n');
							cout<<"\n\nEnter either 1 or 2\n";
							cin>>choice;
						}
						
						if (choice == 1){
							fourTwo.setActive(false);
							fourThree.setActive(true);
							activeArea = false;
						}
						if (choice == 2){
							activeArea == false;
						}
						break;
				}
			}
			
			if (fourThree.isActive() == true){
				cout<<"\n\nYou cross the frozen lake and come to the outside of the keep, keenly aware of the silence that follows you.";
				cout<<"\nAfter a few moments of steady breathing to calm your nerves, you head inside the keep.";
				cout<<"\n1. 'Here goes nothing.'";
				cin>>input;
				
				cin.clear();
				cin.ignore(100,'\n');
				
				cout<<"\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n";
				cout<<"\nVoice: 'Ahhh, welcome to my humble abode! I hope the journey here wasn't too treacherous, although I suppose you've come across a few of my friends.'";
				
				cout<<"\n'You see, I've been meaning to leave that drab village for ages but could never figure out the best way to do it.";
				cout<<"\n'I didn't want to go through all of those pitiful goodbyes, so I thought of a brilliant plan; set my inn on fire and fake my own kidnapping!'";
				
				cout<<"\n\n1.'What?'";
				cout<<"\n2. 'You.. faked your own kidnapping? Instead of just moving away?'";
				cout<<"\n3. 'That sounds stupid.'";
				
				cin>>input;
				
				cin.clear();
				cin.ignore(100,'\n');
				
				cout<<"\nShep: 'Well, we all can't be perfect. So let's get this show started, yes?";
				
				cout<<"\n\nCombat initiated!";
				
				while (player.isAlive() == true && boss4_3.isAlive() == true){
								
					dagger.setDamage(4);
					sword.setDamage(6);
								
															
					damage = canHit();
					
					cout<<"\n\nYou swing at Shep.";
								
					if (damage >= 12 && boss4_3.isAlive() == true){
						if (sword.isEquipped() == true){
							cout<<"\n\nYour sword hits and does " << sword.getDamage() << " points of damage.";
							boss4_3.setHealth(boss4_3.getHealth() - sword.getDamage());
										
							if (boss4_3.getHealth() <= 0){
								cout<<"\n\nShep dies.";
								boss4_3.setAlive(false);
								mainQuest.questFinished(true);
								cout<<"\n1. '...'\n";
								cin>>input;
											
								cin.clear();
								cin.ignore(100,'\n');
						//		cout<<"\n\nYou find a potion of health.";
											
			//					redPotion.giveItem(true);
							}
						}
						if (dagger.isEquipped() == true && boss4_3.isAlive() == true){
							cout<<"\n\nYour sword hits and does " << dagger.getDamage() << " points of damage.";
							boss4_3.setHealth(boss4_3.getHealth() - dagger.getDamage());
										
							if (boss4_3.getHealth() <= 0){
								boss4_3.setAlive(false);
								cout<<"\n\nShep dies.";
								mainQuest.questFinished(true);
								cout<<"\n1. '...'\n";
								cin>>input;
											
								cin.clear();
								cin.ignore(100,'\n');
							//	cout<<"\n\nYou find a potion of health.";
											
			//					redPotion.giveItem(true);
							}
						}
					}
					if (damage < 12 && boss4_3.isAlive() == true){
						cout<<"\n\nYou miss!";
						cout<<"\n1. '...'\n";
						cin>>input;
									
						cin.clear();
						cin.ignore(100, '\n');
					}
								
								
					hit = rollToBeHit(canHit());
								
					if (hit == true && boss4_3.isAlive() == true){
						player.setHealth(player.getHealth() - dagger.getDamage());
						cout<<"\n\nYou were hit! Your health is now at " << player.getHealth() << "/20";
						cout<<"\n1. '...'\n";
						cin>>input;
									
						cin.clear();
						cin.ignore(100, '\n');
									
						if (player.getHealth() <= 0){
							player.setAlive(false);
							cout<<"\n\nYou died!";
						}
					}
					if (hit == false && boss4_3.isAlive() == true){
						cout<<"\n\nShep misses!";
						cout<<"\n1. '...'\n";
						cin>>input;
									
						cin.clear();
						cin.ignore(100, '\n');
					}
								
					
								
					dagger.setDamage(4);
										
								
				}
				
				
			}
		}
							
		
	}
		
//	}
	
	
	
	
	////////////////////////////////////////////////////////////////////////

int main(){
	
	
	
//	creating all the items
	srand(time(0));
	
	coolSword.setItemName("\nCool sword");
	coolSword.setDescription("\nDid you sell all of your clothes for this?");
//	coolSword.setDurability(200);
	coolSword.setDamage(20);
	coolSword.giveItem(false);
	coolSword.setEquipped(false);
//	coolSword.setWorth(11);
	
	sword.setItemName("\nShort sword");
	sword.setDescription("\nThis sword looks like it was made by someone who could make a sword.");
//	sword.setDurability(20);
	sword.setDamage(6);
	sword.giveItem(false);
	sword.setEquipped(false);
//	sword.setWorth(4);


	dagger.setItemName("\nStubby dagger");
	dagger.setDescription("\nNot the sharpest tool in the shed, but it still can do some damage.");
//	dagger.setDurability(15);
	dagger.setDamage(4);
	dagger.giveItem(false);
	dagger.setEquipped(false);
//	dagger.setWorth(2);


//	stick.setItemName("Stick");
//	stick.setDescription("It's a stick. You're really fighting with this?");
//	stick.setDurability(10);
//	stick.setDamage(2);
//	stick.giveItem(false);
//	stick.setEquipped(false);
//	stick.setWorth(1);
	
	
	shield.setItemName("\nRound shield");
	shield.setDescription("\nA sturdy piece of wood shaped like a circle.");
//	shield.setDurability(30);
	shield.setBlock(2);
	shield.giveItem(false);
	shield.setEquipped(false);
//	shield.setWorth(2);
	
	
	helmet.setItemName("\nLeather helmet");
	helmet.setDescription("\nNot much more than a cool hat.");
//	helmet.setDurability(30);
	helmet.setBlock(2);
	helmet.giveItem(true);
	helmet.setEquipped(true);
//	helmet.setWorth(2);
	
	
	pants.setItemName("\nLeather pants");
	pants.setDescription("\nI'm glad you brought your brown pants.");
//	pants.setDurability(30);
	pants.setBlock(2);
	pants.giveItem(true);
	pants.setEquipped(true);
//	pants.setWorth(2);
	
	
	shoes.setItemName("\nLeather shoes");
	shoes.setDescription("\nA bold fashion choice in the face of danger.");
//	shoes.setDurability(30);
	shoes.setBlock(2);
	shoes.giveItem(true);
	shoes.setEquipped(true);
//	shoes.setWorth(2);
	
	
	tunic.setItemName("\nLeather tunic");
	tunic.setDescription("\nWarm and smells slightly of a cow.");
//	tunic.setDurability(30);
	tunic.setBlock(2);
	tunic.giveItem(true);
	tunic.setEquipped(true);
//	tunic.setWorth(2);
	
	
	bread.setItemName("\nBread");
	bread.setDescription("\nDelicious, room-temperature bread.");
	bread.setHealing(3);
	bread.giveItem(false);
//	bread.setWorth(1);
	
	
	redPotion.setItemName("\nRed potion");
	redPotion.setDescription("\nA mysterious bottle full of red liquid. You should drink it!");
	redPotion.setHealing(20);
	redPotion.giveItem(false);
//	redPotion.setWorth(5);
	
	
	//creating the people
	
	shopKeeper.setName("Shopkeeper");
	shopKeeper.setAbout("\nThis person has the grizzled hands of someone who has never had a day off in their life.");
	shopKeeper.setKnown(false);
	//change name once known
	//get quest
	
	
	townLady.setName("Tired woman");
	townLady.setAbout("\nShe bears the look of someone who has seen it all but still chooses to be kind.");
	townLady.setKnown(false);
	//change name once known
	//get quest
	
	townMan.setName("Grumpy man");
	townMan.setAbout("\nHe looks like a jerk.");
	townMan.setKnown(false);
	//change name once known
	
	townCat.setName("\nKing Edgar Kitteness III");
	townCat.setAbout("\nThe most regal, soft, and friendly cat you've ever seen. Wait, is he actually a king?");
	
	
	////creating you
	
	player.setName("");
	player.setAbout("");
	player.setHealth(20);
	player.setAlive(true);
	
	
	//creating bad guys and making them all the same
	
	baddie2_1.setHealth(12);
	baddie2_1.setAlive(true);
	
	baddie2_2 = baddie2_1;
	baddie3_1 = baddie2_2;
	baddie1_4_1 = baddie3_1;
	baddie2_4_1 = baddie1_4_1;
	
	boss4_3.setHealth(20);//final bossman
	boss4_3.setAlive(true);
	



	////
	//creating locations
	
	
	oneOne.setLocationName("\nVillage of Narn");
	oneOne.setDescription("\nA small but busy village west of the river. Recently, their inn was set on fire and its innkeeper went missing. Milling around the area of the rubble is a man, a woman, and a cat.");
	oneOne.searching(false);
	oneOne.setActive(true);
	
	twoOne.setLocationName("\nSnowy Woods");
	twoOne.setDescription("\nThe snow is heavy here and all sounds are muffled. There are drops of blood along the clearing heading east. \nSlight sounds can be heard in the bushes, almost as if someone is trying to be quiet.");
	twoOne.searching(false);
	twoOne.setActive(false);
	
	threeOne.setLocationName("\nDusty Woods");
	threeOne.setDescription("\nMuch looks the same here except for one older tree to the side; from the looks of it, you can guess it's the 'Dusty Tree' that the shopkeep was speaking about.\nBlood drops continue speckling the snow going south since it looks like the woods to the east are too thick to pass through.");
	threeOne.searching(false);
	threeOne.setActive(false);
	
	fourOne.setLocationName("\nHidden Caves");
	fourOne.setDescription("\nYou would've never guessed this cave was here since the entrance was so well hidden. Someone else knew about the cave though, since there are remains of a small camp in the first room.\nThe cinders in the fire still glow.");
	fourOne.searching(false);
	fourOne.setActive(false);
	
	twoTwo.setLocationName("\nThe Dry Well");
	twoTwo.setDescription("\nThe tree cover is so thick here that the snow wasn't able to reach the ground. In fact, there is a perfectly clear well sitting in the middle of the trees.\nThe dark glistening stones hint at the well being used recently.");
	twoTwo.searching(false);
	twoTwo.setActive(false);
	
	threeTwo.setLocationName("\nAbandoned Camp");
	threeTwo.setDescription("\nAn abandoned camp sits slightly off from your path. From what you can tell, it hasn't been touched in quite a while since there are no foot prints heading towards the tents. The blood drops continue south.");
	threeTwo.searching(false);
	threeTwo.setActive(false);
	
	fourTwo.setLocationName("\nFrozen Lakes");
	fourTwo.setDescription("\nOnce out of the tree line, you're able to see a wide, expansive, frozen lake that spans all the way to Castia Keep. There's no cover along the way. Once you head south, there's no going back.");
	fourTwo.searching(false);
	fourTwo.setActive(false);
	
	threeThree.setLocationName("\nBridge to Castia");
	threeThree.setDescription("\nThe bridge to Castia lies ahead. There seems to be a group of hunters ahead though, deep in conversation about something important.");
	threeThree.searching(false);
	threeThree.setActive(false);
	
	fourThree.setLocationName("\nCastia Keep");
	fourThree.setDescription("\nThe innkeeper's body bends in an unnatural position, dead by your hand. The entry to the keep is as quiet as his death; \nit's possible the space hasn't been occupied for centuries judging by the webbing, dust, and rot surrounding you.");
	fourThree.searching(false);
	fourThree.setActive(false);
	
	////
	//creating quests
	
	mainQuest.questStarted(true);
	mainQuest.questName("\nFind the Innkeeper");
	mainQuest.questInfo("\nAfter his business burned down, the innkeeper went missing. The local shopkeep asked for your help to find the innkeeper and defeat those who took him.\nYou were told to head east until you reach the Dusty Tree, head south from there to the bridge, and then east to Castia Keep.");
	
	wellGold.questStarted(false);
	wellGold.questName("\nA bit of good luck");
	wellGold.questInfo("\nYou threw a coin into a well and heard a gleeful yelp in return. Hopefully that means good luck is coming your way.");
	
	wellBread.questStarted(false);
	wellBread.questName("\nUnattended bread");
	wellBread.questInfo("\nSomeone left a loaf of bread on top of the well near Narn. You probably shouldn't eat it, but maybe it can be useful later.");
	
	rubble.questStarted(false);
	rubble.questName("\nClearing the rubble");
	rubble.questInfo("\nYou've been asked to help clear the rubble from the burned inn.");
	
	dog.questStarted(false);
	dog.questName("\nA dog in need");
	dog.questInfo("\nIn your quest to find the innkeeper, you stumbled across a dog. It looks well-fed and groomed; maybe someone in town knows about it?");
	
	cave.questStarted(false);
	
	
	
	
	
	
	
	////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
	
	////////////GAME START/////////////////
	//////////////////////////////////////
	
	
	
	
	
	string placeHold;//just so user can type whatever and progress the story
	
	cout<<"\n\nYou finally arrive at the inn for the night; a wicked snowstorm has been raging all through the evening and you're just glad you found some shelter along the way. \nThe inn is non-descript, but once you enter, the most welcoming warmth surrounds you.";
	cout<<"\n\nInnkeeper: 'Room for the night, yeah? They say the storm should blow by by the morn. Here, I'll take you up there.'";
	cout<<"\n1. '...'\n";
	cin>>placeHold;
	cin.clear();
	cin.ignore();
	
	cout<<"\n\nThe room functional and private, you free yourself from your wet outer layers and settle into the surprisingly comfortable bed.\nIt's not long until sleep takes you.";
	cout<<"\n1. '...'\n";
	cin>>placeHold;
	cin.clear();
	cin.ignore();
	cout<<"\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n";
	
	cout<<"\nThe smell of smoke wakes you.\nAt first, it's written off as just some fireplaces left to smolder too long but it's isn't too long until you find yourself coughing from the lack of breathable air.";
	cout<<"\nIn your panic for oxygen, you look towards the walls of the room for a means of escape. You're able to discern a single window that could work, although you are on the second story of the inn. Such an escape could lead to injury if you aren't careful.";
	cout<<"\nYour other option is through the door and into the inn. You think you could make it as long as you cover your face, but you risk meeting flames along the way.";
	cout<<"\n1. '...'\n";
	cin>>placeHold;
	cin.clear();
	cin.ignore();
	cout<<"\n\nWhich will you choose?\n1.Window\n2.Door\n";
	
	int numChoice;//for numeric input
	bool steal;//to determine dialog
	bool caught;//to determine dialog
	string title;//your name
	
	cin>> numChoice;
	
	while (cin.fail() || numChoice < 1 || numChoice > 2){
		cin.clear();
		cin.ignore(100,'\n');
		cout<<"\nChoose either 1 or 2.\n";
		cin>>numChoice;
	}
	
	if (numChoice == 1){//just to show that players can get hurt
		numChoice = rand() % 10 + 1;
		player.setHealth(player.getHealth() - numChoice);
		cout<<"\n\nYou exit through the window, but stumble as you pull your legs through. You hit the ground with a thump and take " << numChoice << " points of damage.\nYour health is now " << player.getHealth() << "/20.";
		
	}
	
	if (numChoice == 2){//just to show that players can get hurt
		numChoice = rand() % 5 + 1;
		player.setHealth(player.getHealth() - numChoice);
		cout<<"\n\nYou exit through the door and make your way through the smoke-filled inn. Along the way your foot pushes through a weakened floorboard and you take " << numChoice << " points of damage.\nYour health is now " << player.getHealth() << "/20.";
		
	}
	
	
	cout<<"\n\nWith nothing but your underclothes on and the baubles in their pockets, you take a shaky step into the chaotic night.";
	cout<<"\n1. '...'\n";
	cin>>placeHold;
	cin.clear();
	cin.ignore();
	
	cout<<"\n\nAs you get your bearings, you notice a little cart that seems to be where a shop stores its wares.\nSince you lost your belongings, you are now in desperate need of clothing and a weapon.";
	cout<<"\nDo you:\n1.Try to find help\n2.Steal from the cart\n";
	cin>>numChoice;
	
	while (cin.fail() || numChoice < 1 || numChoice > 2){
		cin.clear();
		cin.ignore(100,'\n');
		cout<<"\nChoose either 1 or 2.\n";
		cin>>numChoice;
	}
	
	if (numChoice == 1){//dont steal
		steal = false;
		
		cout<<"\n\nYou were able to find the owner of the cart not too long after looking around.";
		cout<<"\n1. '...'\n";
		cin>>placeHold;
		cin.clear();
		cin.ignore();
		
		cout<<"\nShopkeep: 'One of the guests of the inn? We just got the fire put out, although I guess the only things left are the rocks that place was built on and they don't burn the best anyways.'";
		cout<<"\n1. You: 'Ah, no... Would you happen to know what happened?'\n";
		cin>>placeHold;
		cin.clear();
		cin.ignore();
		
		cout<<"\n\nShopkeep: 'As far as I can tell, some bastards from the keep to the south set it ablaze. I saw three of 'em running with the innkeeper as we were trying to stop the fire spreading.'";
		cout<<"\n'Say, if I help you be a little bit.. less naked.. would you mind finding Shep for me? He's the best innkeeper we got and our town struggles enough as it is.'";
		cout<<"\n1.You: 'Of course. It shouldn't be too difficult to follow the footprints.'\n";
		
		cin>>placeHold;
		cin.clear();
		cin.ignore();
		
		cout<<"\n\nShopkeep: 'Many thanks. The name's Yan, by the way. Least that's what they call me.'";
		shopKeeper.setName("Yan");
		cout<<"\nYou: 'I am ______'";
		getline(cin, title);
		player.setName(title);
		
		cout<<"\n\nYan: '" << player.getName() << "? Nice to meet you. Wish we coulda met under better times.'";
		cout<<"\n'Take this old leather set that I used back in my youth. It's not much, but it'll at least keep you warm.\nOh! Take this sword and shield as well. You'll need it if you come across anyone you shouldn't.'";
		
		cout<<"\n1. '...'\n";
		cin>>placeHold;
		cin.clear();
		cin.ignore();
		
		cout<<"\n\nYou receive an old armor set, a round shield, and a short sword.";
		shield.giveItem(true);
		shield.setEquipped(true);
		sword.giveItem(true);
		sword.setEquipped(true);
		
	}
	
	if (numChoice == 2){//steal
		steal = true;
		dagger.giveItem(true);
		dagger.setEquipped(true);
		cout<<"\n\nYou were able to find a dagger and some old leather armor.";
		numChoice = rand() % 20 + 1;
		if (numChoice < 15){//you got caught stealing
			caught = true;
			cout<<"\n\nBut, you rolled a " << numChoice << " and were caught.";
			cout<<"\n\nVoice: 'If you needed something, you could have just asked. Keep the stuff. It's worthless anyways.'";
			cout<<"\nShopkeep: 'I see that the fire didn't leave you too kindly, though I'm not sure whether to say you deserved what you got in the end.'";
			cout<<"\n1. '...'";
			cin>>placeHold;
			cin.clear();
			cin.ignore();
			
			cout<<"\n\nShopkeep: 'What's your name?'";
			cout<<"\nYou: 'I am ______'";
			getline(cin, title);
			player.setName(title);
			
			cout<<"\n\nShopkeep: 'How about this, "<< player.getName() << "; you go find the men who started the fire and the innkeeper they took, and I won't strike you where you stand. Sounds like a deal?'";
			cout<<"\nYou: 'Sounds like a deal...'";
			cout<<"\n\nShopkeep: 'Great. If anyone asks, just let them know Yan sent you to find Shep at Castia Keep.'";
		}
		
		if (numChoice >= 15){//you didnt get caught
			cout<<"\n\nYou rolled a " << numChoice << " and got away with it.";
			cout<<"\n1. '...'\n";
			cin>>placeHold;
			cin.clear();
			cin.ignore();
			
			cout<<"\nShopkeep: 'One of the guests of the inn? We just got the fire put out, although I guess the only things left are the rocks that place was built on and they don't burn the best anyways.'";
			cout<<"\n1. 'Ah, no... Would you happen to know what happened?'";
			cin>>placeHold;
			cin.clear();
			cin.ignore();
			
			cout<<"\n\nShopkeep: 'As far as I can tell, some bastards from the keep to the south set it ablaze. I saw three of 'em running with the innkeeper as we were trying to stop the fire spreading.'";
			cout<<"\n'Say, would you mind finding Shep for me? He's the best innkeeper we got and our town struggles enough as it is. Plus, it looks like you're the best equipped person to do it.'";
			cout<<"\n1.You: 'Of course. It shouldn't be too difficult to follow the footprints.'";
			
			cin>>placeHold;
			cin.clear();
			cin.ignore();
			
			cout<<"\n\nShopkeep: 'Many thanks. The name's Yan, by the way. Least that's what they call me.'";
			shopKeeper.setName("Yan");
			cout<<"\nYou: 'I am ______'";
			getline(cin, title);
			player.setName(title);
			
			
				
		}
	
	}
	
	
	//
	
	cout<<"\n\nYan: 'As for getting there; you need to go east until you reach the Dusted Tree, from there south to the bridge, and then east to Castia Keep. There you should find those men who took Shep.'";
	
	
	//while loop to contain area interaction while player ! dead, mainquest ! finished
	
	while (player.isAlive() == true && mainQuest.isQuestFinished() == false){
		areaInteract();
	}
	
	
	//if player == dead
	if (player.isAlive() == false){
		cout<<"\n\nGame over. :(";
	}
	
	//if main quest = finished
		
	if (mainQuest.isQuestFinished() == true){
		cout<<fourThree.getLocation();
		cout<<fourThree.getDescription();
		
		cout<<"\nYou head back to the village to let Yan know what has transpired, but take your time getting there to process today's events";
		
		cout<<"\n\nAfter a while...";
		cout<<"\n1. '...'\n";
		cin>>placeHold;
		
		cin.clear();
		cin.ignore(100,'\n');
		
		cout<<"\n\nYan: 'Ah! Hello " << player.getName() << "! Did you find your journey successful?";
		
		cout<<"\nYou: 'It was so strange. I fought my way straight to the keep, but the only person there was the innkeeper; the place looked abandoned otherwise.\nHow is that possible? I thought you said he was taken by Castia's men?";
		cout<<"\nYan: 'What do you mean? Shep's pver there tending to his business. How could he have been taken or killed?";
		cout<<"\n\n1. '...'\n";
		cin>>placeHold;
		
		cin.clear();
		cin.ignore(100,'\n');
		
		cout<<"\n\nYou: 'I... I don't understand. I was in the fire. I killed him myself. And I was told to go on this quest by you!";
		cout<<"\nYan: 'Come, child, you must have bumped your head a little too hard in the forest. Let me get you a room at the inn.'";
	}
	
}