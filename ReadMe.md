# Friend Class in C++ (OOP Concept)

## What is a Friend Class?

A **friend class** is a class that can access the **private and protected members** of another class. It breaks the encapsulation but is used when needed.

### Key Points:
- Friend relationship is **one-way** (A friend of B doesn't mean B is friend of A)
- **Not inherited** - if C is friend of B and B is friend of A, C is NOT automatically friend of A
- Can access **private and protected members**
- Declared using `friend class ClassName;`

## Example Explanation:

### BankAccount Class:
- **Private Members**: `accountHolder`, `balance`, `accountNumber`
- **Public Methods**: `deposit()`, `withdraw()`
- Declares `Auditor` as **friend class**

### Auditor Class (Friend):
- Can directly access private members of `BankAccount`
- Has methods like `auditAccount()` and `checkBalance()`
- Can read private data without using public methods

## Syntax:
```cpp
class BankAccount {
private:
    double balance;
public:
    friend class Auditor;  // Auditor is friend class
};

class Auditor {
public:
    void auditAccount(BankAccount &account) {
        cout << account.balance;  // Can access private member!
    }
};
```

## Output:
When you run the program, the Auditor (friend class) successfully accesses and displays the private data.

## Use Cases:
- Database Access Layers (accessing private data)
- Testing classes (unit tests accessing private methods)
- Auditing/Logging systems
- Specialized accessors

---

# Friend Function in C++ (OOP Concept)

## What is a Friend Function?

A **friend function** is a **function (not a class member)** that can access the **private and protected members** of a class. It's declared inside the class but defined outside.

### Key Points:
- **Not a member function** - it's a global function that has special access
- **One-way relationship** - only the declared class grants access
- Can access **private and protected members**
- Declared using `friend ReturnType functionName(parameters);`
- Defined outside the class like normal functions

## Example Explanation:

### Student Class:
- **Private Members**: `name`, `rollNumber`, `gpa`
- **Public Methods**: `setData()`, `displayInfo()`
- Declares two **friend functions**: `displayGPA()` and `compareStudents()`

### Friend Functions:
- **`displayGPA()`** - Accesses private members to display GPA details
- **`compareStudents()`** - Compares two students using private data

## Syntax:
```cpp
class Student {
private:
    double gpa;
public:
    friend void displayGPA(Student &student);  // Friend function declaration
};

// Definition outside the class
void displayGPA(Student &student) {
    cout << student.gpa;  // Can access private member!
}
```

## Differences: Friend Class vs Friend Function

| Aspect | Friend Class | Friend Function |
|--------|-------------|-----------------|
| **Declaration** | `friend class ClassName;` | `friend void functionName();` |
| **Type** | A class | A global function |
| **Access** | All methods can access | Only the function has access |
| **Inheritance** | Not inherited | Not applicable |
| **Usage** | Complex operations | Simple operations |

## Use Cases:
- Comparison functions (comparing private data)
- Display/Print functions (showing private information)
- Utility functions (processing private data)
- Mathematical operations on class data
- Serialization/Deserialization
---

## 👨‍💻 Author
> devByAnas
