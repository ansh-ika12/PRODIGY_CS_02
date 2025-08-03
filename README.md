# Password Complexity Checker 🔐  
The Password Complexity Checker is a C program that evaluates a password's strength based on basic rules such as length, use of uppercase and lowercase letters, digits, and special characters. It is a simple project to demonstrate fundamental string handling and conditional logic in C programming.

## ALGORITHM  
- Takes user input as a password.  
- Checks for:  
  • Minimum length of 8 characters  
  • At least one uppercase letter  
  • At least one lowercase letter  
  • At least one digit  
  • At least one special character  
- Based on the criteria met, assigns a strength level: Weak, Moderate, or Strong.

## EXAMPLE  
**Input:** `Hello123!`  
**Output:**  
Password Analysis:  
Minimum length met  
Contains uppercase letter  
Contains lowercase letter  
Contains digit  
Contains special character  
Password Strength: Strong

## HOW TO USE  
1. Clone or download the repository  
2. Open terminal in the project folder  
3. Compile the program: `gcc pcc.c -o pcc.exe`  
4. Run the program: `./pcc.exe`  
5. Enter a password when prompted to evaluate its strength

## VULNERABILITIES  
- No protection against brute force or dictionary attacks  
- Not secure for real password storage  
- Doesn't check against common/breached passwords  
- Only structural evaluation, no real-world strength estimation

## TECHNOLOGIES USED  
- C Programming Language  
- GCC Compiler  
- Visual Studio Code  
- Command Line Interface  
- Git & GitHub

## CONCLUSION  
This project is intended as a beginner-friendly tool to understand password validation logic in C. While not secure for production use, it helps users learn basic principles of secure password creation and text-based user input handling.
