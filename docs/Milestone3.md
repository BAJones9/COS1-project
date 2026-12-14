Features added: I have filled out the enemy class including constructor, getter, setter, and the loottable member variable (vector of Items object pointers). I added the rule of 3 methods and the print inventory method to the Character class and the Enemy class (having trouble handling the inventory member variable for the assignment operator). Filled the Items class with the constructor, member variables, getters, and setters. I also corrected the TurnOrder method so it alters the combat member variable itself rather than a copy.


Updates to your system Design: I made the inventory member variable of the character class the and lootTable member variable of the Enemy class vectors of Item object pointers to allow flexibility later in development. Inventory could have objects with the base class of Items. things like weapons, armor, and potions.


Refactoring improvements: I took the section of the TurnOrder method and that determined the player's turn and made it its own method and ran it inside the larger TurnOrder method that determines the order of the enemy. I also took sections of the start combat method and made the CombatMenu method, PrintEnemiesandPlayer method, and the EndGameMessage method. 


Input validation Improvements: I used the example in the day 5 lecture to alter the GetMenuchoice method to make sure that the input after any integers typed in would raise an alarm and asked for input again.


What you changed and why: I split the TurnOrder method because it had two seperate purposes inside it before that could be separated. Which would help it be more readable, but I kept the player turn method in the turn order method because player's turn can only be properly be determined after the enemies' turnorder has been determined. I split sections of StartCombat into multiple methods because it was particularly long. I added the playerQuit bool to the combat class to help create some of the methods 


