# Version-Control:

Version control is a asystem that records changes to a file or set of files over time.
Many people's version-control method of choice is to copy files into another directory [perfeably timestamped].
Its easy to forget which dir you're in and accidentally write to the wrong file or copy over files you don't mean to.
To deal with this issue ,programmers developed local VCSs that has a simple database that kept all the changes to files under revision control.
[One of the most poplar VCS tools was a system called RCS (Revision Control System)(RCS automates the storing, retrieval, logging, identification, and merging of revisions. RCS is useful for text that is revised frequently, including source code, programs, documentation, graphics, papers, and form letters.)] 

# Centralized Version Control Systems:
The next major issue that people encounter is that they need to collaborate with developers on other systems. To deal with this problem, Centralized Version Control Systems (CVCSs) were developed.

CVCSs have a single server that contains all the versioned files, and a number of clients that check out files from that central place. For many years, this has been the standard for version control.

# Distributed Version Control Systems: 
Distributed Version Control Systems (DVCSs) - In a DVCS (such as Git, Mercurial or Darcs), clients don’t just check out the latest snapshot of the files; rather, they fully mirror the repository, including its full history. Thus, if any server dies, and these systems were collaborating via that server, any of the client repositories can be copied back up to the server to restore it. Every clone is really a full backup of all the data.

# The Three States:
Git has three main states that your files can reside in: modified, staged, and commited.

- Modified means that you've changed the file but have NOT COMMITTED it to your database yet.
- Staged means that you have MARKED A MODIFIED FILE IN ITS CURRENT VERSIONS TO GO INTO YOUR NEXT COMMIT SNAPSHOT.
- Committed means that THE DATA IS SAFELY STORED IN YOUR LOCAL DATABASE

- Three main sections of a Git project: 
	1. the working tree
	2. the staging area
	3. git dir

(Working dir -> Stage fixes to the Staging Area -> Committing to git dir) (git dir -> Checkout the project). 

- The basic Git workflow goes like this:

	1. modify files in your working tree.
	2. selectively stage just those changes you want to be part of your next commit, which adds only those changes to the staging area.
	3. do a commit, which takes the files as they are in the staging area and stores that snapshot permanently to your Git directory.

# Getting help: 
$ git help <verb>
$ git <verb> --help
$ man git-<verb>

(i.e. $ git help config)
[$ git add -h
usage: git add [<options>] [--] <pathspec>...
    -n, --dry-run               dry run
    -v, --verbose               be verbose
    -i, --interactive           interactive picking
    -p, --patch                 select hunks interactively
    -e, --edit                  edit current diff and apply
    -f, --force                 allow adding otherwise ignored files
    -u, --update                update tracked files
    --renormalize               renormalize EOL of tracked files (implies -u)
    -N, --intent-to-add         record only the fact that the path will be added later
    -A, --all                   add changes from all tracked and untracked files
    --ignore-removal            ignore paths removed in the working tree (same as --no-all)
    --refresh                   don't add, only refresh the index
    --ignore-errors             just skip files which cannot be added because of errors
    --ignore-missing            check if - even missing - files are ignored in dry run
    --sparse                    allow updating entries outside of the sparse-checkout cone
    --chmod (+|-)x              override the executable bit of the listed files
    --pathspec-from-file <file> read pathspec from file
    --pathspec-file-nul         with --pathspec-from-file, pathspec elements are separated with NUL character]