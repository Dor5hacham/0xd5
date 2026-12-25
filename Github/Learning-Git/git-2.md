# Basic git workflow

The basic git workflow consists of three main operations:
1. `git add` - Adds changes to the *Staging area*
2. `git commit` - Records *Staged* changes in the local repository.
3. `git push` - Uploads local commits to a remote repository.

# Checking the repository status

`git status` to inspect the current state of the working tree and *staging area*.

```powershell
git status
```

Git reports:
- Modified files: Tracked files that have been *changed*.
- Untracked files: New files that git is *not tracking yet*.
- Changes to be committed: Files that have been *staged*

# Staging changes

**BEFORE** committing, changes must be *staged*
In order to stage a specific file:
```powershell
git add <file>
```

In order to stage all changes in the current dir and its sub-dirs:
```powershell
git add .
```

In order to stage all changes throughout the repo:
```powershell
git add -A
```

# Committing changes:

A commit records the *staged* changes in the local repository.
```powershell
git commit -m "Commit message"
```

# The `-a` option

The `-a` option automatically stages modifications and deletions of tracked files before committing.

```powershell
git commit -a -m "Commit message"
```

**The `-a` option does not include untracked files.**
**New files must first be staged using `git add`.**

Running:

```powershell
git commit
```

opens the configured text editor, allowing you to write a commit message.

This still requires staged changes.

# Pushing Changes

After committing, `git push` to upload local commits to the remote repository.

```powershell
git push origin main
```

- `origin` - The conventional name of the remote repository.
- `main` - The branch being pushed.

# Useful Commands

| Command | Description |
|---|---|
| `git status` | Displays the current repository status. |
| `git add <file>` | Stages a specific file. |
| `git add .` | Stages changes in the current directory and below. |
| `git add -A` | Stages all changes throughout the repository. |
| `git commit -m "message"` | Creates a commit with a message. |
| `git commit -am "message"` | Stages tracked modifications and deletions, then commits. |
| `git log --oneline` | Displays the commit history in a compact format. |
| `git push origin main` | Pushes local commits to the remote main branch. |
| `git pull` | Fetches and integrates remote changes. |

# Common conventions

1. Imperative mood: Add, Fix, Update, Remove.
2. Consice subject
3. Explain the reason for the change in the body when needed.

# Before commiting

1. Inspect changes: `git status`
2. Review what changed: `git diff`
3. Stage intended files: `git add <file>`
4. Review staged changes: `git diff --staged`
5. Commit: `git commit -m "desc of changes"
6. Verification: `git log -1 --oneline`

# Useful commit conventions

```<type>: <desc>```

| Type       | Purpose                                           |
| ---------- | ------------------------------------------------- |
| `feat`     | Introduces a new feature                          |
| `fix`      | Fixes a bug                                       |
| `docs`     | Documentation changes                             |
| `style`    | Formatting changes without changing functionality |
| `refactor` | Code restructuring without changing behavior      |
| `test`     | Adds or modifies tests                            |
| `chore`    | Maintenance tasks                                 |

# Rules worth remembering

- A commit records changes in your **local repository**.
- A push sends your commits to a remote repository.
- You can make multiple commits before pushing.
- You can amend your latest commit, but be careful if it has already been shared.
- Never rewrite shared history without understanding the consequences.
- Git does not require a commit for every individual file.
