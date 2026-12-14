> Use this worksheet to plan the next phase of your project **before you begin coding**
> Be clear, specific, and intentional—this will guide your development this week.

---
## 📌 Project Overview

**Project Name:**
→   The Forbidden Gauntlet
  
**What does your program currently do? (1–3 sentences)**   
→ The player creates a character they will control to fight in turn-based, RPG style combat.

---
## 🔍 Current Progress Check  
  
**What is working right now?**   
→   The combat class that will facilitate the methods that organizes and runs combat.
  
**What is NOT working or incomplete?**   
→   Combat class, items class, player class, and enemy class.
  
**What feels confusing or messy in your code?**   
→I'm having trouble visualizing how to achieve my goals through the code. I'm constantly hung up on the structure I need and often have to backstep because I realize I'm going about the issue incorrectly. For example, when organizing the turn order between enemies and the player I was trying to compare the initiative count of each character pointer and I realized it would be I didn't know a way to determine if it was the player's turn, so I modified the Combat class to have a character object be the player and have the be player be separated from the enemies in a combat object.
 
---
## 🚀 Feature Planning  
  
List the features you plan to add or improve this week.  
  
### Feature 1  
**Name:**   
→   Combat
  
**What does this feature do?**   
→   The player fight against enemies that they face by selecting an option in combat (attack) then targeting the foe of their selection.
  
**Why is this feature important?**   
→   Battling against enemies is the core feature of the game. Without it, the game can't be a combat sim.
  
---
### Feature 2  
**Name:**   
→   Inventory/Items
  
**What does this feature do?**   
→   Holds items that will be have it's own set of methods. That run based on the type of item it is. 
  
**Why is this feature important?**   
→   Will give the player access to a wider set of tools to help them in battles.
  
---
  
### Feature 3 (optional)  
**Name:**   
→   Generate enemies
  
**What does this feature do?**   
→   adds enemies to combat for the player to fight
  
**Why is this feature important?**   
→  the main feature of the game is combat and there can't be combat if the player doesn't have anyone to fight. 
  
---
## 🧩 System Design Updates  
  
**Will you need to create any new classes? If so, which ones?**   
→   I will not have to create any new classes but I will need to fill out the item's class in order to implement it into the character classes and for player to use items in battle. 
  
**Will you modify any existing classes? How?**   
→   I will modify the combat class to take in character objects instead of character pointers. It will make the code simpler to handle and read.
  
**What data structures will you use (vectors, 2D vectors, etc.)?**   
→   I will use vectors in the combat class. I will use a vector to make the inventory of the character class once the items class is done.
  
---
## 🔄 Program Flow  
  
**Describe how a user interacts with your program:**  
  
1. Program starts →   Player is presented with a menu that gives them the options of creating a player, loading a player, starting combat, or exiting. Each option has a number next to it.
2. User chooses →   the user types in the number of the option they want to select.
3. Program responds →   Create player lets them name their character; Loading player does nothing yet since I/O files haven't been covered in class yet; exiting exits the program; 
4. Loop/next step →   if combat starts the user is prompted to type in a number designating the option in combat they would like to take.
  
---
## 🎯 Usability Improvements  
  
How will you make your program easier to use this week?  
  
- Clearer prompts:   
→   Combat will start working so the player can start combat. After each prompt to type in a menu option there will be the integer range of option in parenthesis. For example, "Please type in the number of the option you would like to select (1-4)".
  
- Better error handling:   
→   There will be different feedback messages depending on whether the user typed a number too big, outside the range of options, or if they didn't type in a number at all. The user will be prompted to type in an option again.
  
- Improved menu/navigation:   
→   I will have new lines print after each option and there will be additional new lines after every user prompt to make it clearer that a new menu has popped up.
  
---
## ⚠️ Potential Challenges  
  
**What do you think will be the hardest part this week?**   
→   I do not know much about exception handling.
  
**What is your plan if you get stuck?**   
→   Look up youtube tutorials, lookup online articles, or call my father who has lots of experience with coding.
  
---
  
## 📈 Level Up Goal  
  
**What skill are you focusing on improving this week?**   
→   Exception handling
  
**What will you do to improve it?**   
(e.g., tutorial, practice, debugging, office hours)   
→   Look up youtube tutorials, lookup online articles, or call my father who has lots of experience with coding.
  
---
## 🗓️ Task Breakdown (GitHub Issues Planning)  
  
List the tasks you plan to create as GitHub Issues:  
  
- [ ]   help method to further explain menu navigation and input to menus
- [x]   put error handling in the combat menu, main menu, and targeting menu
- [x]   create the items class
- [x]   create the print stats method
  
---
  
## 🔥 Final Check  
  
Before you start coding, ask yourself:  
  
- [x] Do I know what I’m building this week?   
- [x] Do I know where to start?   
- [x] Did I break my work into small tasks?   
  
If yes → start coding 🚀   
If no → refine your plan first   
  
---
## 😈 Final Thought  
  
>I think I'm already starting to improve in terms of planning out aspects of my code. I have started to reflect on design changes and the reflections should me improve my plans as I move further into the week and the month.