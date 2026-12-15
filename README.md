# GitHub Repository Manager

A Windows desktop tool (Python + CustomTkinter) that organises a project folder and uploads it to GitHub using
the official **Git** and **GitHub CLI (`gh`)**. It works with VS Code: open this folder in VS Code and run `main.py`.

## Installation (Windows)
1. Install Python 3.10+ from python.org (tick **Add Python to PATH**).
2. Install Git and GitHub CLI (PowerShell):
   ```powershell
   winget install Git.Git
   winget install GitHub.cli
   ```
   Restart VS Code / the terminal afterwards.
3. Set your Git identity once:
   ```powershell
   git config --global user.name "Your Name"
   git config --global user.email "you@example.com"
   ```
4. Run the app: double-click `run.bat`, **or** in the VS Code terminal:
   ```powershell
   py -3 -m venv .venv
   .venv\Scripts\activate
   pip install -r requirements.txt
   python main.py
   ```

## Authenticate GitHub
Click **GitHub Login (gh)**. A console opens running the official `gh auth login --web`; finish the browser flow,
then click **Check Login**. Tokens are stored by `gh` itself - this app never sees or saves passwords/tokens.

## Upload your first repository (DSA-Programs-in-C)
1. **Create New Repository** -> **Select Project Folder** (the folder containing your `.c` files).
2. Repo name `DSA-Programs-in-C`, set your username, choose **private** first.
3. Organise as **DSA in C**, then **Preview Plan**. Your real files are matched to
   Linked-List / Stack / Queue / Trees / Searching / Sorting / Graphs / Recursion by file name.
   - Files that don't match are listed and *not* copied. Map them with a `rename_map.json` in your folder:
     ```json
     { "prog5.c": "Stack/stack_array.c", "prog9.c": "Graphs/prim.c" }
     ```
   - Layout files you don't have are only reported - nothing is invented.
4. Click **Create & Upload**. You approve the folder, visibility, and the final push in dialogs. Public repos need an extra confirmation.

Originals are **copied** into a new folder next to yours (`<parent>/DSA-Programs-in-C`), never moved or deleted.

## Update an existing repository
Choose **Update Existing Repository**, select the local repo folder, enter username/repo, write a commit message,
click **Commit & Push Update**. Other options: Status, Open on GitHub, Commit History.
If a push is rejected, pull in a terminal (`git pull --rebase`); the app never force-pushes.

## Safety
- Commands are shown in the log before they run; no shell is used.
- `.env`, keys, certificates and files containing likely API keys/tokens are skipped and git-ignored.
- `.exe`, `.o`, temp files and build folders are ignored.
- Existing files are never overwritten without asking; nothing is pushed without confirmation.

## Tests
`python -m unittest discover -s tests` (offline; uses temporary files only).
