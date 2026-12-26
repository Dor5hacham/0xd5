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
2. Review what changed: 
  - `git diff` - review uncommitted changes.
  - `git show` - review the latest commit and the changes it introduced
  (**Q:** Why `git diff` shows nothing? **A:** No remaining unstaged changes - Usually happens after `git commit`)
3. Stage intended files: `git add <file>`
4. Review staged changes: `git diff --staged` (Reviews changes that have been staged with `git add` but have not yet been committed)
  (**Q:** Why `git diff --staged` shows nothing? **A:** becuase `git commit` takes the staged changes and recorded them in the repo)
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

# Fetching and Pulling Changes

# Git Fetch

`git fetch` retrieves updates from a remote repository without integrating them into the current local branch.

```powershell
git fetch
```

Git fetch:
1. Contacts the remote repository.
2. Downloads new commits and Git objects.
3. Updates remote-tracking references (e.g. `origin/main`).
4. Does NOT automatically merge changes into the current local branch.

# Git Pull

`git pull` retrieves changes from a remote repository and integrates them into the current local branch.

```powershell
git pull
```

To specify the remote and branch:

```powershell
git pull origin main
```

By default, Git pull performs a fetch followed by an integration step. The integration may use a fast-forward or a merge, depending on the branch history and configuration. It can also be configured to rebase.

# Fetch vs. Pull

| Command | Purpose |
|---|---|
| `git fetch` | Retrieves remote updates without integrating them into the current branch. |
| `git pull` | Retrieves remote updates and integrates them into the current branch. |
| `git push` | Uploads local commits to a remote repository. |

# Remote-tracking branches

A remote-tracking branch represents the state of a branch on a remote repository as last retrieved by Git.

Example:

- `main` - Your local branch.
- `origin/main` - Your local reference to the remote main branch.

After running:

```powershell
git fetch
```

inspect differences between your local branch and the remote-tracking branch:

```powershell
git log main..origin/main --oneline
```

This displays commits present in `origin/main` but not in your local `main`.

# Synchronizing Local Changes with GitHub

Supposed you modify a file directly on GitHub through the web interface.

Your remote repository now contains changes that your local repository does not have.

To synchronize:

```powershell
1. Inspect the current repository state
git status

2. Retrieve remote updates
git fetch origin

3. Integrate remote changes
git pull origin main

4. Verify synchronization
git status
```

If the working tree is clean and the pull succeeds, the local branch should contain the integrated remote changes.

**Important:** If there are local uncommitted changes, inspect them before pulling. Git may refuse the operation or require you to resolve conflicts.

# Merge Conflicts

A merge conflict occurs when Git cannot automatically reconcile changes during an integration operation.

> When this happens:

1. Git identifies the conflicting files.
2. Open the affected files.
3. Review the conflicting changes.
4. Decide how to combine or resolve them.
5. Stage the resolved files.
6. Complete the merge if Git requires it.

Useful commands:

```powershell
git status
git diff
git add <file>
```

# Useful Commands

| Command | Description |
|---|---|
| `git fetch` | Retrieves updates from the default remote. |
| `git fetch origin` | Retrieves updates from `origin`. |
| `git pull` | Fetches and integrates remote changes. |
| `git pull origin main` | Integrates updates from `origin/main`. |
| `git log main..origin/main --oneline` | Displays commits on `origin/main` not present on local `main`. |
| `git status` | Displays the current repository state. |