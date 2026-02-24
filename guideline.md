# Git Workshop: Command Reference and Concepts

## 1. Basic Git Operations
* Check the status of your repository using `git status`.
* Stage your changes using `git add`.
* Save your staged changes using `git commit`.
* Upload local changes to the remote repository using `git push`.
* Fetch and merge remote changes into your local repository using `git pull`.
* View the repository's commit history using `git log`.
* Check the specific code differences using `git diff`.

## 2. Git Configuration
* View your currently configured username: `git config get user.name`.
* View your currently configured email: `git config get user.email`.
* Set your global GitHub username: `git config set --global user.name "github_username_here"`.
* Set your global GitHub email: `git config set --global user.email "email@example.com"`.
* Set the default branch name for new repositories to master: `git config set --global init.defaultBranch master`.

## 3. Understanding Commit Hashes
* Even if you have the exact same content in your repositories, you can have different commit hashes.
* While commit hashes are derived from content changes, other factors also affect the end hash 
  These include:
  * The commit message
  * The author's name and email
  * The date and time of the commit
  * Parent (previous) commit hashes

## 4. Advanced Commands and Compilation
* Inspect the contents and metadata of a specific Git object: `git cat-file -p <hash>`
* Create a new branch and switch to it immediately: `git switch -c my_new_branch`
* View a concise, visual representation of the commit history: `git log --oneline --decorate --graph –parents`
* Perform a hard reset to a specific commit (discards subsequent changes): `git reset --hard commit-hash`
* Perform a soft reset to a specific commit (keeps subsequent changes staged): `git reset --soft commit-hash`

* Compile the main C++ program:   `g++ main.cpp -o main.exe`