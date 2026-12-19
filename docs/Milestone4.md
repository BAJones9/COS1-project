Final Features added
I haven't added any additional features this time around because I wanted to focus more on refining this project during this final week. I believe adding a new feature at this time would make the programming less efficient this close to the deadline. 


Refactoring improvements
I used the character class assignment operator to assign the inventory member variable to each enemy object instead of copying similar code in the character class assignment operator. I made an enum to control the designated number for the menu options in main menu to make it more adaptable to changes

Bug fixes
I fixed the memory leaks created by the lootTable and inventory member variables and deleted unneeded pointers from setters for those variables. I also altered the assignment operator for both by using push_back() to add to the vector the items in the setting variable instead of using resize to change the size of the vector

Usability updates
I took out the SavePlayer and Loadplayer methods for until I have actually added those features. Right now they are only comments. I made it so EndMessage() features the users custome made player name. I made a lot of the output more readable and appealing to the eye.