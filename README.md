# C++ Learning Project

A simple C++ project designed for learning fundamental programming concepts. This project demonstrates various basic C++ features through commented examples and working functions.

## 📚 Learning Topics Covered

This project includes examples and demonstrations of:

### Basic Concepts
- **Input/Output**: Using `cin` and `cout` for user interaction
- **Variables & Data Types**: Working with integers, strings, and other types
- **Arithmetic Operations**: Addition, subtraction, multiplication, division, and modulus
- **Operators**: Increment (`++`), decrement (`--`), and comparison operators

### Control Structures
- **Conditional Statements**: `if-else` statements
- **Loops**: 
  - `while` loops (counting, digit sum, password retry)
  - `for` loops (array traversal, finding maximum)

### Data Structures
- **Arrays**: One-dimensional arrays and array manipulation
- **2D Arrays/Matrices**: Working with multi-dimensional data

### Functions
- **Function Basics**: Creating and calling functions
- **Function Levels**:
  - Level 1: Simple addition function
  - Level 2: Array reversal function
  - Level 3: Matrix maximum finding function
- **Parameter Passing**:
  - Pass by Value: Function receives a copy
  - Pass by Reference: Function modifies original variable

## 🚀 Getting Started

### Prerequisites
- C++ compiler (supports C++20)
- CMake (version 3.31 or higher)

### Building the Project

1. **Using CMake** (recommended):
   ```bash
   mkdir build
   cd build
   cmake ..
   cmake --build .
   ```

2. **Or compile directly**:
   ```bash
   g++ -std=c++20 main.cpp -o Project_1
   ```

### Running the Program

```bash
./Project_1
# or on Windows
Project_1.exe
```

## 📖 How to Use This Project

1. **Explore the Code**: Open `main.cpp` to see all the examples
2. **Uncomment Examples**: Most examples are commented out. Uncomment the ones you want to test:
   - Remove the `//` comments from the code blocks you want to run
   - Make sure to comment out other examples if they conflict
3. **Experiment**: Modify the code to see how changes affect the output
4. **Learn**: Read the detailed comments explaining each concept

## 📝 Code Structure

```
Project_1/
│
├── main.cpp          # Main source file with all examples
├── CMakeLists.txt    # CMake configuration file
└── README.md         # This file
```

## 🎯 Example Usage

### Example 1: Using Functions
Uncomment the function calling section in `main()`:
```cpp
int sum = add(5, 7);
cout << "Sum: " << sum << endl;
```

### Example 2: Pass by Reference
Uncomment the pass by reference example:
```cpp
int num = 5;
incrementByReference(num);
cout << "After: " << num << endl;  // Output: 15
```

### Example 3: Array Manipulation
Uncomment the array reversal example:
```cpp
int arr[] = {1, 2, 3, 4, 5};
reverseArray(arr, 5);
// Array is now: {5, 4, 3, 2, 1}
```

## 💡 Learning Tips

1. **Start Simple**: Begin with basic input/output examples
2. **One at a Time**: Uncomment and test one example at a time
3. **Modify Values**: Change numbers, arrays, and strings to see different results
4. **Read Comments**: Each section has detailed comments explaining the concept
5. **Experiment**: Don't be afraid to modify the code and see what happens!

## 🔍 Key Functions Explained

### `add(int a, int b)`
Simple function that adds two integers. Demonstrates basic function structure.

### `reverseArray(int arr[], int size)`
Reverses an array in-place using a two-pointer approach. Shows array manipulation.

### `findMaxInMatrix(int matrix[][3], int rows)`
Finds the maximum value in a 2D matrix. Demonstrates nested loops and 2D arrays.

### `incrementByValue(int x)` vs `incrementByReference(int &x)`
Demonstrates the crucial difference between pass-by-value and pass-by-reference.

## 📚 Additional Resources

- [C++ Reference](https://en.cppreference.com/)
- [Learn C++](https://www.learncpp.com/)
- [C++ Tutorial](https://www.cplusplus.com/doc/tutorial/)

## 🤝 Contributing

This is a learning project. Feel free to:
- Add more examples
- Improve documentation
- Fix any issues you find
- Share your learning journey!

## 📄 License

This project is for educational purposes. Feel free to use and modify as needed for learning.

---

**Happy Learning! 🎓**

