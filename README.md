

<br>

# Project & Portfolio 1

### Student First & Last Name

Hello my name is [Breven Jones]. I am a student from [Missouri]. The purpose of this repository is to practice development using version control. This work will help me begin to build a portfolio of skills and accomplishment that can be shared in the future.

<br>

## 📢 Weekly Stand Up

Each week I will summarize my milestone activity and progress by writing a stand-up. A stand-up is meant to be a succinct update on how things are going. Use these prompts as a guide on what to write about:

⚙️ Overview - What I worked on this past week
<br>
🌵 Challenges - What problems did I have & how I'm addressing them
<br>
🏆 Accomplishments - What is something I "leveled up" on this week
<br>
🔮 Next Steps - What I plan to prioritize and do next

<br>

### Week 1

o    reflect on progress: I haven’t made as much progress since the mid-week check in as I hoped. I have implemented a few more methods into the character class like the attack method and constructor. I've also created the combat class to facilitate the combat loop that will be central to the game.
o    stay accountable to your goals: I did not work on my project on Thursday, Friday, or Saturday of last week. So my track for working an hour each day on this project has not been fulfilled. I have implemented the attack method into the character class, but it has not been three days since doing it, so I cannot reflect on the progress yet. I have made sure to not spend more than 1 hour at a time on a single issue. That goal I have succeeded in.
o    identify challenges early: I’ve had trouble organizing my days to accommodate the workload I have planned. I haven’t been sleeping well lately or have a consistent sleep schedule. This has made time management more difficult
o    practice communicating your development process: I’ve started with the menu in main, I have largely finished the character class and will be starting on the combat class tomorrow

### Week 2

Overview: This past week I changed the combat class member variable to vector of characters instead of a vector of character pointers. I created a playable battle in the console. I created a method to create enemies and add them to the combat object. I also created a method to print the stats for character objects in different formats. I also implemented input validation for the main menu, combat menu, and targeting to make it so the user can type in any input without errors occurring. There is also a different message based on what how invalid the input was. Entering too large a number, entering a number outside the range, Challenges: I’m still having trouble scheduling time for this project. I did succeed in working on the project for an hour each day, but I believe this isn’t nearly enough time to be working on it since I feel I have been making far less progress than I need to. I’ve also had a lot of trouble understanding exception handling with try, catch, and throw. I plan to message the instructor asking for helpful resources to learn more about exception handling. Accomplishments: I have managed to set aside an hour this week to work on this project. I was able to learn some more about exception handling, and I was able to create a battle within my game and implement attacking, targeting, enemy generation, and multiple enemies in one battle. Next Steps for Week 3: I plan to prioritize the creation of the items class to add to the enemies and character class. I also want to implement randomization into attack and initiative methods. My biggest priority would be managing enough time to get ahead of class work so I can spend more time working on this project

### Week 3

o Overview: I changed the check for dead method to adjust the player turn after removing an enemy from the combat object. Corrected TurnOrder method to actually alter the combat object instead of a copy. I also created a print inventory method and the rule of 3 method for the character class o Improvements: I split the start combat method into four different methods to split responsibilities. The turnOrder method actually alters the combatants member of the combat object, and I split the method into tow methods, one determines combatant order and the other determines the player’s turn. I created a print inventory method and made the rule of 3 methods for the character class. I also added the playerquit (bool) member variable to the combat class that can trigger the game loop ends. o Challenges: I had trouble working with a vector of pointers. I had to refer back to SPR materials to understand how to make the rule of three methods with a member variable that was a vector of pointers. o Feedback: I was encouraged to make the gauntlet class to facilitate multiple combats and to only split the print methods for character and items classes if they differ significantly. I also received confirmation from multiple people that making the inventory member variable of character class a vector of item pointer was an option that would help me later. o Next Steps : My next steps are to make method to use items and create the gauntlet class to host multiple combats in order.

### Week 4

o   Overview: I was able to fix many memory leaks created by the inventory and lootTable member variables. I also corrected the assignment operator for the Character and enemy class

o   Project Wrap-up: I commented out the save and load players options because the methods were not created. I corrected the enemy class assignment operator to use the character class assignment operator instead of using similar code inside the assignment operator. I made an enum for the main menu to make it more adaptable to changes. I cleaned up more of the console output to make it more readable.

o   Challenges: I had a lot of trouble figuring out how to fix the memory leaks created throughout my program. I was able to fix these issues by asking for help from the instructor and asking her for helpful resources that could help me figure out how to fix memory leaks.

o   Biggest Takeaway: I think I learned a lot about my own workflow and how much I can get done at a time. I think this project also made me realize how the amount of sleep affects my workflow. I might have more time to work if I don’t sleep as much but I work much slower when I’m exhausted. I also learned more about how to handle pointers and dynamic memory

o   Future development: I do plan to continue with this project and there are multiple features I would like to add. This includes saving the current instance of combat, saving player stats, loading player stats and instances of combat, spells and mana, more items, item usage in combat, leveling up, implementing randomization into damage calculations and turn order, consecutive battles with varying enemies, and rests between battles to restore some of the player’s stats.
