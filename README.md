# 🎮 Game-Library-Management-via-Linked-List

A simple console application for managing a collection of video games using a linked list.  
This project was developed for the **Programming Language I** discipline.

**Author:** Douglas Bomfim de Sousa  

---

## 📝 About The Project
The goal of this program is to implement a linked list to store and manage information about video games.  
The application allows users to perform complete **CRUD (Create, Read, Update, Delete)** operations on the game list.

Users can:
- Add new games
- Remove existing ones
- Modify the details of any game already saved
- Search for a specific game by name
- Filter games by selected criteria (e.g., year or publisher)  
- Export the entire library to a `.txt` file

The implementation makes use of fundamental **C programming concepts**, including:
- Structs  
- Strings  
- Integer and float data types  
- Pointers and double pointers  
- Dynamic memory allocation  

---

## ✨ Features
- **Add Games**: Add new games with their respective details to the list.  
- **Remove Games**: Delete any game from the list.  
- **Modify Games**: Update the information of an existing game.  
- **Search**: Perform searches to find games by:
  - Name  
  - Publication Year  
  - Publisher  
  - Game Size  
- **Export**: Save the current game list to a `.txt` file.  

---

## 📂 Data Structure
Each game in the list is stored in a `struct` with the following fields:

- **NAME**: The title of the game  
- **PUBLICATION_YEAR**: The year the game was released  
- **PUBLISHER**: The company that published the game  
- **METACRITIC_SCORE**: The game's score on Metacritic  
- **GAME_SIZE**: The file size of the game (e.g., in GB)  
- **LAUNCH_PRICE**: The original price of the game at launch  

---

## 🛠️ Build & Test Environment
The code was successfully compiled and executed on a machine with the following specifications:

- **Processor**: Intel Core i5-10300H @ 2.50 GHz  
- **RAM**: 8GB  
- **Storage**: 256GB PCIe SSD  
- **Graphics Card**: NVIDIA GeForce GTX 1650 4GB  
- **Operating System**: Windows 11 Home Single Language (64-bit, x64-based processor), version 23H2  

---

## ⚙️ Project Analysis & Results
The program successfully achieved its main objective of creating a functional linked list for managing a game library.  
All core features—adding, modifying, searching, and deleting items—were implemented correctly.

### Test Example:
- A list of games ("A", "B", "C", "D", "E", "F") was created  
- Search functions correctly filtered games by **year** and **publisher**  
- Specific game ("A") was retrieved when searched by name  
- Items "A", "F", and "D" were removed  
- Export generated a text file containing only the remaining games: **"B", "C", and "E"**

**Main Development Challenge:** Implementing the removal function, particularly when deleting the last node in the list.  
Initial versions caused **crashes** or **infinite loops** printing memory garbage.  
These issues were successfully debugged and resolved. ✅  

---

## 🛑 Constraints & Input Validation
The program operates under the following constraints:

- **Integer Values**: Min `-32,768`; Max `32,767`  
- **Float Values**: Min `3.4E-38`; Max `3.4E+38`  
- **String Length**: Maximum of 50 characters  
- **Metacritic Score**: Must be between `0` and `100` (inclusive)  
- **Game Size & Launch Price**: Cannot be negative values  

---

## 🚀 Future Improvements
The following features could be added to enhance the program:

- **Duplicate Prevention**: Prevent adding a game with the same **NAME** and **PUBLISHER** combination  
- **Sorted Export**: Allow export of the `.txt` file sorted by chosen criteria (e.g., Publication Year, Name)  
- **Robust Input Handling**: Improve validation to prevent crashes when entering characters into numeric fields (`int` or `float`) 
