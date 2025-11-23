

# 🗺️ City Map Navigation System  

A **C-based command-line application** that helps users find the shortest routes between cities using **Dijkstra's Algorithm**. The system reads map data from a file, visualizes the adjacency matrix, and provides an interactive menu for route planning with **color-coded terminal output**.  

---

## 🚀 Features  

- **🔎 Dijkstra’s Algorithm Engine** – Efficiently calculates the shortest path and distance between cities.  
- **📂 File Handling** – Dynamically reads graph data (adjacency matrix) from `map.txt`.  
- **🖥️ Interactive Menu** – Choose between finding a specific route or viewing all shortest paths.  
- **🎨 Visual Enhancements** – ANSI escape codes for colored text (Red, Green, Yellow, Blue) improve readability.  
- **⚙️ Modular Design** – Code is split into header (`graph.h`), source (`graph.c`), and driver (`main.c`) files for maintainability.  

---

## 📂 Project Structure  

| File       | Description                                                                 |
|------------|-----------------------------------------------------------------------------|
| `main.c`   | Contains the `main` function and user interface logic.                      |
| `graph.c`  | Implements graph functions (file reading, Dijkstra’s algorithm, display).   |
| `graph.h`  | Header file with constants, color codes, and function declarations.         |
| `map.txt`  | Input data file containing the number of cities and the adjacency matrix.   |

---

## 🛠️ Prerequisites  

- A **C Compiler** (GCC recommended).  
- A **terminal or command prompt** with ANSI color support.  

---

## ⚙️ Compilation & Execution  

### 1. Compile the code  
Run the following command in your terminal inside the project directory:  

```bash
gcc main.c graph.c -o citymap
```

### 2. Run the program  
```bash
./citymap
```

---

## 📑 Example `map.txt` Format  

```
5
0 10 0 30 100
10 0 50 0 0
0 50 0 20 10
30 0 20 0 60
100 0 10 60 0
```

- The first line (`5`) → number of cities.  
- The matrix → adjacency representation of distances (0 = no direct path).  

---

## 🎨 Sample Output  

```
City Map Navigation System
--------------------------
Choose an option:
1. Find shortest path between two cities
2. Display all shortest paths
3. Exit
```

✨ With **color-coded paths** for better readability.  

---

## 📌 Future Enhancements  

- Add **graph visualization** using ASCII art.  
- Support for **weighted directed graphs**.  
- Option to export shortest paths to a file.  

---

## 🤝 Contributing  

Contributions are welcome! Fork the repo, make your changes, and submit a pull request.  

---

## 📜 License  

This project is licensed under the **MIT License** – feel free to use and modify.  


