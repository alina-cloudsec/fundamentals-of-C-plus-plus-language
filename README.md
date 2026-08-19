# Fundamentals of C++ Language

This repo has the C++ programs I wrote in college and on my own time.
C++ was my first real look at how memory and programs work close to
the hardware. I still practice it sometimes alongside Go.

---

## What is inside

- **ascending descending using array** > Sorts a list of numbers, up
  or down, based on what the user picks.
- **banking application setup** > A simple banking system. It lets
  users pick an account type and figures out the fee.
- **greaterthan lessthan** > Compares two numbers and says which one
  is bigger.
- **hello github** > My first file in this repo. A simple greeting.
- **multiplication table by using loop** — Prints a multiplication
  table using loops.
- **pointer basics** > Practicing how pointers work in C++.
- **vowel count using strings** — Counts the vowels in a sentence.

---

## Why this matters to me

C++ is also used a lot in real cybersecurity products. Many antivirus
programs, firewalls, and even parts of web browsers are written in
C++. It gives the same close control as C, but adds extra tools on
top that make it easier to organize bigger programs.

### Advantages of C++ in cybersecurity

- C++ is still very fast and still gives close control over memory,
  just like C. This is why big security software companies still
  build their core tools in C++.
- C++ lets you organize code using classes and objects. This makes it
  easier to build large security tools that stay organized, instead
  of turning into one huge messy file.
- C++ has extra tools, like smart pointers, that can help manage
  memory a bit more safely than plain C, if the programmer uses them
  correctly.
- Because it is so widely used in real security software, learning
  C++ makes it easier to read and understand the code of real tools
  later on.

### Disadvantages of C++ in cybersecurity

- Even with extra tools, C++ still lets the programmer manage memory
  by hand in most cases. That means the same buffer overflow risk
  from C is still possible in C++ if the programmer is not careful.
- C++ has a lot of extra features, like classes, templates, and
  inheritance. These features make big programs easier to organize,
  but they also make the code more complex. More complex code means
  more places for small bugs to hide.
- Because C++ programs can get large and complex, it can be harder to
  spot a security mistake just by reading the code, compared to a
  smaller, simpler program.

Writing C++ by hand taught me to think carefully about the exact size
of my data and where it lives in memory, the same as C did. That habit
carries directly into my Go security programs now, like the buffer
size guard, where I check the size of input first, before accepting
it, so nothing can overflow.

---

## Where Go is used

Go is used a lot in cloud and cybersecurity tools today. Here is where
it shows up the most:

- **Cloud infrastructure tools** — Kubernetes, Docker, and Meshery are
  all built using Go. Most tools that manage cloud servers and
  containers are written in Go.
- **Command line tools** — Go is a common choice for building CLI
  tools, because it compiles into one single file that runs fast and
  does not need extra software installed to work.
- **Network and security tools** — Many modern security scanners and
  network tools are written in Go, because it handles many tasks at
  once well, which matters when checking lots of servers or
  connections quickly.
- **Backend servers** — Go is also used to build the backend of many
  websites and apps, because it is fast and simple to read.

Mostly, Go is used for building tools, not for writing malware or
attacking systems. It is the language of the people who build and
protect cloud systems, which is exactly why I am learning it.

---

## Status

I do not add new files here often anymore. But this stays as my base,
and in the future I would like to build a few bigger C or C++ projects
too.
