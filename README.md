# Game-Library-Management-via-Linked-List
A simple console application for managing a collection of video games using a linked list. This project was developed for the Programming Language I discipline.

Author: Douglas Bomfim de Sousa

📝 About The Project
The goal of this program is to implement a linked list to store and manage information about video games. The application allows users to perform complete CRUD (Create, Read, Update, Delete) operations on the game list.

Users can add new games, remove existing ones, and modify the details of any game already saved. It also features search functionality, allowing users to find a specific game by name or filter a group of games based on selected criteria, such as publication year or publisher. Finally, the entire library can be exported to a .txt file.

The implementation makes use of fundamental C programming concepts, including structs, strings, integer and float data types, pointers, double pointers, and dynamic memory allocation.

✨ Features
-Add Games: Add new games with their respective details to the list.
-Remove Games: Delete any game from the list.
-Modify Games: Update the information of an existing game.
-Search: Perform searches to find games by:
        -Name
        -Publication Year
        -Publisher
        -Game Size
-Export: Save the current game list to a .txt file.

Data Structure
Each game in the list is stored in a struct with the following fields:
-NAME: The title of the game.
-PUBLICATION_YEAR: The year the game was released.
-PUBLISHER: The company that published the game.
-METACRITIC_SCORE: The game's score on Metacritic.
-GAME_SIZE: The file size of the game (e.g., in GB).
-LAUNCH_PRICE: The original price of the game at launch.

🛠️ Build & Test Environment
The code was successfully compiled and executed on a machine with the following specifications:
-Processor: Intel Core i5-10300H @ 2.50 GHz
-RAM: 8GB
-Storage: 256GB PCIe SSD
-Graphics Card: NVIDIA GeForce GTX 1650 4GB
-Operating System: Windows 11 Home Single Language (64-bit, x64-based processor), version 23H2

⚙️ Project Analysis & Results
The program successfully achieved its main objective of creating a functional linked list for managing a game library. All core features—adding, modifying, searching, and deleting items—were implemented correctly.

During testing, a list of games ("A", "B", "C", "D", "E", "F") was created. The search functions were able to correctly filter games by year and publisher and retrieve a specific game ("A") when searched by its name. Subsequently, items "A", "F", and "D" were removed, and the program correctly generated a text file containing only the remaining games: "B", "C", and "E".

The main development challenge was implementing the removal function, particularly when deleting the last node in the list. Initial versions of the code led to crashes or infinite loops that printed memory garbage. These issues were successfully debugged and resolved.

🛑 Constraints & Input Validation
The program operates under the following constraints:
-Integer Values: Min: -32,768; Max: 32,767.
-Float Values: Min: 3.4E-38; Max: 3.4E+38.
-String Length: Maximum of 50 characters.
-Metacritic Score: Must be between 0 and 100 (inclusive).
-Game Size & Launch Price: Cannot be negative values.

🚀 Future Improvements
The following features could be added to enhance the program:
-Duplicate Prevention: Prevent the user from adding a game with the same NAME and PUBLISHER combination.
-Sorted Export: Allow the user to generate the .txt file with the games sorted by a chosen criterion (e.g., by Publication Year, Name, etc.).
-Robust Input Handling: Improve input validation to prevent crashes or bugs when a user enters a character into a field expecting a number (int or float).
