# Instructions


Update this document where indicated [X]. Replace text inside the brackets with your own information. For example: Course Name should be the name of this course, and not the generic words "Course Name".

<br>

## [Project and Portfolio I: Computer Science]

- **[Breven Jones]**
- **[11-30-2026 ]**

This paper addresses some of the topic matter covered in research and activity this week. Be sure to include reference links below to the research and information you used to complete this assignment.

## Topic: Terminal

Professional developers use Terminal daily. It's essential to understand some fundamental commands to use the application.

Update the information below to demonstrate your knowledge on this topic.

**1. Using Terminal, there are essential commands to know.**

List the correct Terminal commands to do the actions listed below. Replace **CMD** with the correct command sequence. You can keep or enhance the brief description.

**The last bullet provides an example**.

- [ clear ]: Clear the Screen (https://nickjanetakis.com/blog/clear-vs-ctrl-l-in-your-shell)
- [ pwd]: Print the "Working Directory" (https://builtin.com/software-engineering-perspectives/terminal-commands)
- [ ls ]: List files and folders (https://builtin.com/software-engineering-perspectives/terminal-commands)
- [ ls -a]: List files and folders, including invisible files (https://builtin.com/software-engineering-perspectives/terminal-commands)
- [ CMD ]: List all files and folders, in human readable form
- [ cd filepath]: Change directory (https://www.ibm.com/docs/en/aix/7.1.0?topic=directories-changing-another-directory-cd-command) (# Changing to another directory (cd command), change version 7.1.0, last updated 2023-03-24)
- [ cd / ]: Change directory, go to root directory (https://www.ibm.com/docs/en/aix/7.1.0?topic=directories-changing-another-directory-cd-command) (# Changing to another directory (cd command), change version 7.1.0, last updated 2023-03-24)
- [ cd]: Change directory and go to user home directory (https://builtin.com/software-engineering-perspectives/terminal-commands)
- [ cd .. ]: Change directory, go up one folder level (https://www.ibm.com/docs/en/aix/7.1.0?topic=directories-changing-another-directory-cd-command) (# Changing to another directory (cd command), change version 7.1.0, last updated 2023-03-24)
- [ cd .../]: Change directory, go up two folder levels (https://www.ibm.com/docs/en/aix/7.1.0?topic=directories-changing-another-directory-cd-command) (# Changing to another directory (cd command), change version 7.1.0, last updated 2023-03-24)
- [ cd C:\Users\Breven\Desktop ]: Change directory to my desktop!

**2. Using Terminal...**

**Folder Drop:** Try typing "cd" followed by a space, and then drag a folder into terminal and press return. Test this out and describe your results below.

[ after dragging the folder into the terminal, the file path for the folder appeared in quotes and after hitting return it took me to the directory for the folder]

## Topic: Version Control & Git

Version control, also known as revision control, records changes to a file or set of files over time so that you can recall specific versions later. In this class, we are learning Git. Update the information below where indicated.

**1. There are three types of version control.**

[ Local: stores files in a local system or computer, good for use by only one developer, doesn't rely on internet or servers running. Centralized: stores changes in a single server, multiple users make copies of the same repo and commit changes to the central repo, relies on the server running to make changes. Distributed: involves cloning the git repository, users can access the repo from multiple locations, good for teams that need to interact remotely.]

**2. Using Terminal, there are also essential Git commands to know.**

List the correct Git commands to do the actions listed below in Terminal. Replace CMD with the correct command and keep or enhance the brief description.

- [ `git clone <url>`]: Clone a repository
- [ $ git config --global user.name  <"name"> ]: Set-up a global user name
- [`$  git config --global user.email`]: Set-up a global email address (to match my GitHub account email)
- [ git status ]: Shows the current state of your directory and staging area
- [ git stash ]: Add modified files to the next commit
- [ `git commit -m 'message'` ]: Make a commit with a new message
- [ git log ]: Show my commit history
- [ git help ]: Show Git's help screen

**3. Connecting to GitHub using Terminal.**
HTTPS is the the correct way to connect to GitHub in this course. Describe how you connect to GitHub from Terminal using this protocol. What steps do you take?

[ clone a GitHub project using (git clone https://github.com/your-username/your-repo.git), configure git identity which includes name the username and email using (git config --global user.name "Your Name") and (git config --global user.email "you@example.com"), create a personal access token, save the token, and push code using the token ]

**4. Using .gitignore and Why it's Important**  
Most repositories contain a .gitignore file.

- What is the purpose of this file?
  <br>
  [.gitignore designates files for Git operations to ignore. This makes git operations quicker, reduces repository size , and can prevent sensitvie data isn't copied to the repo]

- What is the "**.DS_Store**" file and why would you want to ignore it?
  <br>
  [contains the folder's viewing settings and the file is recreated anytime the folder is viewed again]

- What other file or folder would you want to add to a .gitignore file and why?
  <br>
  [any file containing sensitive data to prevent that data from being shared with those that shouldn't have it, ]

<br>

# Reference Links

Replace the example references below with your own links and recommended resources. It is acceptable to provide multiple links for a single topic and to use material provided to you in this class. You are encouraged to link to your own independent research as well.

[ Research Summary: What resource(s) did you find most helpful this past week and why? ]

**Terminal Commands**  
[Site Address](https://nickjanetakis.com/blog/clear-vs-ctrl-l-in-your-shell)
[Site Address](https://www.ibm.com/docs/en/aix/7.1.0?topic=directories-changing-another-directory-cd-command)
[Site Address](https://builtin.com/software-engineering-perspectives/terminal-commands)

**Three Types of Version Control**  
[Site Address](https://about.gitlab.com/topics/version-control/)
[Site Address](https://www.geeksforgeeks.org/git/version-control-systems/))

**Git Commands**  
[Site Address](https://git-scm.com/cheat-sheet)
[Site Address](https://git-scm.com/book/ms/v2/Getting-Started-First-Time-Git-Setup)
[Site Address](https://github.com/git-guides/git-status)
[Site Address](https://git-scm.com/book/en/v2/Git-Basics-Viewing-the-Commit-History)


**Connecting to GitHub using Terminal**  
[Site Address](https://medium.com/@R000/guide-to-connect-git-and-github-using-https-and-ssh-6c908cf31c34)

**Using .gitignore and Why it's Important**  
[Site Address](https://www.publicspace.net/blog/ds-store-file-mac/)
[Site Address]([https://www.someaddress.com/full/url/](https://dev.to/just_ritik/why-a-gitignore-file-is-essential-for-your-projects-4odm))