// ============================================================================
// Student: Abdurauf Qarshiboyev   ID: 230039
// Lab Time: Tuesday 14:00 
// ============================================================================

#include <algorithm>
#include <future>
#include <iostream>
#include <memory>
#include <numeric>
#include <stdexcept>
#include <string>
#include <vector>

namespace lab2 {

// ---------------------------------------------------------------------------
// 1) MAIN FUNCTION
// ---------------------------------------------------------------------------
// Q1: Write a program that prints the number of command-line arguments it
//     receives and then lists each argument on a new line.
// Answer: Implemented in section1_demo(), called from main().
//
void section1_demo(int argc, char* argv[]) {
  std::cout << "[Section 1: Main Function]\\n";
  std::cout << "Number of arguments received: " << argc << "\\n";
  std::cout << "Arguments are:\\n";
  for (int i = 0; i < argc; ++i) {
    std::cout << "  Argument " << i << ": " << argv[i] << "\\n";
  }
  std::cout << "\\n";
}

// Q2: What is the primary purpose of the ‘main’ function? Why is it typically
//     declared as ‘static’ in Java?
// Answer:
// - In C++, main() is the program's entry point where execution begins; it
//   returns an int exit status to the OS.
// - In Java, main is declared as `public static void main(String[] args)` so it
//   can be invoked by the JVM *without instantiating an object*. `static` lets
//   the JVM call it on the class itself.
//
// Q3: How does the ‘main’ signature differ between C++ and Java?
// Answer:
// - C++: `int main()` or `int main(int argc, char* argv[])` (no access modifiers).
// - Java: `public static void main(String[] args)` (void return type, access
//   modifier `public`, and `static` so the JVM can call it).
//
// Q4: What does the integer return value from ‘main’ signify? How is a non-zero
//     exit achieved in Java?
// Answer:
// - In C++, the int return value is a process exit status (0 = success,
//   non-zero = error).
// - In Java, `main` returns void; to exit with a status, call
//   `System.exit(code)` with non-zero code for failure.


// ---------------------------------------------------------------------------
// 2) VARIABLES
// ---------------------------------------------------------------------------
// Q1: Swap two integers without a temp variable.
void swap_without_temp_demo() {
  std::cout << "[Section 2: Variables]\\n";
  int a = 10;
  int b = 20;
  std::cout << "Before swap: a=" << a << ", b=" << b << "\\n";
  // Arithmetic method (works if no overflow):
  a = a + b;
  b = a - b;
  a = a - b;
  std::cout << "After swap:  a=" << a << ", b=" << b << "\\n\\n";
}

// Q2: Difference between primitive and reference types (objects/pointers).
// Answer:
// - Primitive (e.g., int/double): store the value directly; typically allocated
//   on the stack or in registers. Cheap to copy.
// - Reference/Object: variables hold references/pointers to data stored on the
//   heap; copying the variable copies the reference, not the object data.
//
// Q3: What is 'scope'?
// Answer:
// - Scope is the region of code where a name (variable) is visible/usable.
//   * Local scope: within a block/function; variable exists only inside it.
//   * Class/static scope: members belong to a class; `static` members are
//     shared across all instances (one per class).
//
// Q4: Static typing vs dynamic typing.
// Answer:
// - Statically typed (C++/Java): type checks/variable types are known at
//   compile-time; prevents many type errors early and enables optimizations.
// - Dynamically typed: types are associated with values at runtime (e.g. Python).


// ---------------------------------------------------------------------------
// 3) CONTROL FLOW
// ---------------------------------------------------------------------------
// Q1: Print first 10 Fibonacci numbers.
void print_first10_fib() {
  std::cout << "[Section 3: Control Flow]\\n";
  int n1 = 0, n2 = 1;
  std::cout << "First 10 Fibonacci numbers: ";
  for (int i = 1; i <= 10; ++i) {
    if (i == 1) {
      std::cout << n1 << " ";
      continue;
    }
    if (i == 2) {
      std::cout << n2 << " ";
      continue;
    }
    int nextTerm = n1 + n2;
    n1 = n2;
    n2 = nextTerm;
    std::cout << nextTerm << " ";
  }
  std::cout << "\\n\\n";
}

// Q2: while vs do-while.
// Answer:
// - while: checks the condition first; body may run zero times.
// - do-while: executes body once before checking the condition; body runs at
//   least once.
//
// Q3: What is a switch statement?
// Answer:
// - A multi-branch selection based on an integral/enum-like expression.
//   `case` labels match values; `break` prevents fall-through; `default`
//   handles unmatched cases.
//
// Q4: Short-circuit evaluation for && and ||.
// Answer:
// - `A && B`: if A is false, B is not evaluated.
// - `A || B`: if A is true, B is not evaluated.
//   Useful to prevent null/invalid access, e.g. `ptr && ptr->valid()`.


// ---------------------------------------------------------------------------
// 4) FUNCTIONS / METHODS
// ---------------------------------------------------------------------------
// Q1: isPalindrome
bool isPalindrome(const std::string& s) {
  return std::equal(s.begin(), s.begin() + (s.size() / 2), s.rbegin());
}

void isPalindrome_demo() {
  std::cout << "[Section 4: Functions / Methods]\\n";
  std::cout << "madam -> " << (isPalindrome("madam") ? "true" : "false") << "\\n";
  std::cout << "hello -> " << (isPalindrome("hello") ? "true" : "false") << "\\n\\n";
}

// Q2: How are arguments passed in C++ vs Java?
// Answer:
// - C++ supports pass-by-value, pass-by-pointer, and pass-by-reference (`T&`).
// - Java passes everything by value; for objects, the *reference* is passed
//   by value (so methods receive a copy of the reference).
//
// Q3: Overloading basics.
// Answer:
// - Overloading: multiple functions with same name but different parameter
//   lists. Return type alone cannot differentiate overloads in both C++/Java.
//   Parameter number/types/order must differ.
// 
// Q4: What is recursion and a base case?
// Answer:
// - Recursion: a function calling itself to solve subproblems.
// - Base case: the stopping condition that does not recurse; essential to avoid
//   infinite recursion.


// ---------------------------------------------------------------------------
// 5) COMMENTS
// ---------------------------------------------------------------------------
/**
 * @brief Example of a documentation-style comment (Doxygen).
 * Explains purpose/behavior for tools and readers.
 */
void comments_demo() {
  // This is a single-line comment.
  /*
    This is a multi-line comment.
    Use for longer notes/explanations.
  */
  std::cout << "[Section 5: Comments]\\n"
               "Comments provide context.\\n\\n";
}

// Q2: Why are comments important?
// Answer: Improve readability and maintainability, explain *why* decisions were
// made, aid onboarding and collaboration.
//
// Q3: Purpose of Javadoc/Doxygen?
// Answer: Generate API docs directly from annotated source; keep docs and code
// in sync, improve discoverability of APIs.
//
// Q4: "Good code is self-documenting." When add comments?
// Answer: Even with clear names/structures, comments are vital for non-obvious
// reasoning, invariants, performance trade-offs, workarounds, and linking to
// external specs/bugs.


// ---------------------------------------------------------------------------
// 6) CLASSES
// ---------------------------------------------------------------------------
class BankAccount {
 private:
  double balance;

 public:
  explicit BankAccount(double initialBalance) : balance(initialBalance >= 0 ? initialBalance : 0) {}
  void deposit(double amount) {
    if (amount > 0) balance += amount;
  }
  double getBalance() const { return balance; }
};

void bank_account_demo() {
  std::cout << "[Section 6: Classes]\\n";
  BankAccount acc(100.50);
  std::cout << "Initial balance: " << acc.getBalance() << "\\n";
  acc.deposit(50.25);
  std::cout << "After deposit:   " << acc.getBalance() << "\\n\\n";
}

// Q2: class vs object.
// Answer:
// - Class: blueprint/type definition.
// - Object (instance): a concrete realization of the class at runtime.
//
// Q3: Access specifiers.
// Answer:
// - public: accessible from anywhere.
// - private: accessible only within the class.
// - protected: accessible in class and its subclasses (and friends in C++).
//
// Q4: Constructor & default constructor.
// Answer:
// - Constructor: special function to initialize objects.
// - Default constructor: zero-arg constructor; generated automatically in C++
//   if no other constructors are declared (with caveats).


// ---------------------------------------------------------------------------
// 7) ENUMS
// ---------------------------------------------------------------------------
enum class Season { SPRING, SUMMER, AUTUMN, WINTER };

std::string recommendActivity(Season s) {
  switch (s) {
    case Season::SPRING: return "Plant flowers";
    case Season::SUMMER: return "Go to the beach";
    case Season::AUTUMN: return "Rake leaves";
    case Season::WINTER: return "Build a snowman";
    default: return "Rest";
  }
}

void enums_demo() {
  std::cout << "[Section 7: Enums]\\n";
  Season now = Season::AUTUMN;
  std::cout << "It's autumn! Let's: " << recommendActivity(now) << "\\n\\n";
}

// Q2: Advantages of enums.
// Answer: Replace magic numbers/strings with named, type-safe values; improve
// readability and prevent invalid states.
//
// Q3: How enums improve type safety and self-doc.
// Answer: Restrict values to a closed set; names convey meaning; compilers can
// check completeness (e.g., switch over enum).
//
// Q4: Java vs C++ enums.
// Answer: Java enums are full classes (can have fields/methods); C++ scoped
// enums (`enum class`) are strongly typed but lightweight. Old C-style enums
// in C/C++ are less type-safe.


// ---------------------------------------------------------------------------
// 8) INHERITANCE
// ---------------------------------------------------------------------------
class Vehicle {
 public:
  void startEngine() const { std::cout << "Engine has started.\\n"; }
};
class Car : public Vehicle {
 public:
  void drive() const { std::cout << "The car is moving.\\n"; }
};
void inheritance_demo() {
  std::cout << "[Section 8: Inheritance]\\n";
  Car c;
  c.startEngine();
  c.drive();
  std::cout << "\\n";
}

// Q2: "is-a" vs "has-a".
// Answer:
// - is-a: subclassing (Car is-a Vehicle).
// - has-a: composition/aggregation (Car has-a Engine).
//
// Q3: Method overriding keywords.
// Answer:
// - C++: mark base method `virtual` and derived with `override`; enables dynamic
//   dispatch and compile-time checks.
// - Java: use `@Override` annotation for compile-time verification.
// 
// Q4: Diamond problem & solutions.
// Answer:
// - Multiple inheritance can cause ambiguity when two base paths share a common
//   ancestor. C++ supports *virtual inheritance* to share a single base subobject.
//   Java avoids it by not supporting multiple class inheritance (uses interfaces).


// ---------------------------------------------------------------------------
// 9) MIXINS (C++ multiple inheritance) & INTERFACES
// ---------------------------------------------------------------------------
class IStringable {
 public:
  virtual std::string toString() const = 0;
  virtual ~IStringable() = default;
};
class Printable {
 public:
  void print(const IStringable& obj) const {
    std::cout << obj.toString() << "\\n";
  }
};
class Book : public IStringable {
  std::string title;
  std::string author;
 public:
  Book(std::string t, std::string a) : title(std::move(t)), author(std::move(a)) {}
  std::string toString() const override { return "'" + title + "' by " + author; }
};
void mixins_demo() {
  std::cout << "[Section 9: Mixins & Interfaces]\\n";
  Book b("The Hobbit", "J.R.R. Tolkien");
  Printable p;
  p.print(b);
  std::cout << "\\n";
}

// Q2: Goal of mixins/interfaces with defaults.
// Answer: Provide reusable behavior without enforcing a strict inheritance chain;
// promote composition-style reuse.
//
// Q3: Java `default` methods.
// Answer: Interfaces can include `default` method bodies, allowing behavior reuse
// while classes remain free to implement multiple interfaces.
//
// Q4: Trade-offs (inheritance vs composition vs mixin).
// Answer:
// - Inheritance: simple reuse but tighter coupling; fragile base class issues.
// - Composition: flexible, favors delegation; slightly more boilerplate.
// - Mixins/interfaces with defaults: reuse without deep hierarchies; risk of
//   conflicting defaults needing disambiguation.


// ---------------------------------------------------------------------------
// 10) POLYMORPHISM
// ---------------------------------------------------------------------------
class Shape {
 public:
  virtual double getArea() const = 0;
  virtual ~Shape() = default;
};
class Rectangle : public Shape {
  double w, h;
 public:
  Rectangle(double width, double height) : w(width), h(height) {}
  double getArea() const override { return w * h; }
};
class Circle : public Shape {
  double r;
 public:
  explicit Circle(double radius) : r(radius) {}
  double getArea() const override { return 3.14159 * r * r; }
};
void polymorphism_demo() {
  std::cout << "[Section 10: Polymorphism]\\n";
  std::vector<std::unique_ptr<Shape>> shapes;
  shapes.push_back(std::make_unique<Rectangle>(10, 5));
  shapes.push_back(std::make_unique<Circle>(3));
  for (const auto& s : shapes) {
    std::cout << "Area: " << s->getArea() << "\\n";
  }
  std::cout << "\\n";
}

// Q2: Compile-time vs runtime polymorphism.
// Answer:
// - Compile-time (static): resolved by compiler, e.g., function overloading,
//   templates, operator overloading.
// - Runtime (dynamic): resolved via vtables/virtual dispatch, e.g., overriding
//   virtual methods called through base pointers/references.
// 
// Q3: Abstract class vs interface.
// Answer:
// - Abstract class: may have state + some implemented methods + pure virtuals.
// - Interface (Java)/fully abstract class (C++): only abstract operations,
//   typically no state. Use when you want a pure contract multiple types can
//   implement.
// 
// Q4: How they achieve polymorphism.
// Answer:
// - Java interfaces and C++ abstract classes define a contract; concrete classes
//   implement/override, enabling code to work with the abstract type.


// ---------------------------------------------------------------------------
// 11) ASYNC OPERATIONS
// ---------------------------------------------------------------------------
long long calculateSum_upto(long long n) {
  long long sum = 0;
  for (long long i = 1; i <= n; ++i) sum += i;
  return sum;
}
void async_demo() {
  std::cout << "[Section 11: Async Operations]\\n";
  std::cout << "Main thread: Starting calculation...\\n";
  // For demonstration we use a smaller N to avoid long runtimes.
  // For the lab's exact spec, use 1'000'000'000 instead of 100'000'00.
  long long N = 10000000; // demo
  auto fut = std::async(std::launch::async, calculateSum_upto, N);
  std::cout << "Main thread: Waiting for result...\\n";
  long long result = fut.get();
  std::cout << "Main thread: Result (1.."<< N <<") = " << result << "\\n\\n";
}

// Q2: Primary problem async solves (esp. I/O).
// Answer: Keeps apps responsive by not blocking the main thread during long
// I/O or compute; overlap waiting with other work.
//
// Q3: Parallel vs concurrent.
// Answer:
// - Parallel: tasks literally run at the same time (multi-core).
// - Concurrent: tasks make progress over the same time period (interleaving).
//
// Q4: Future/Promise role.
// Answer:
// - Represents the eventual result of an async computation; allows waiting,
//   polling, or attaching continuations (e.g., Java CompletableFuture).


// ---------------------------------------------------------------------------
// 12) EXCEPTIONS
// ---------------------------------------------------------------------------
void processAge(int age) {
  if (age < 0) throw std::invalid_argument("Age cannot be negative.");
  std::cout << "Age processed successfully: " << age << "\\n";
}
void exceptions_demo() {
  std::cout << "[Section 12: Exceptions]\\n";
  try {
    std::cout << "Processing age: -5\\n";
    processAge(-5);
  } catch (const std::invalid_argument& e) {
    std::cerr << "Error: " << e.what() << "\\n";
  }
  std::cout << "Program continues.\\n\\n";
}

// Q2: try, catch, finally; RAII in C++.
// Answer:
// - try: wrap code that may throw.
// - catch: handle specific exceptions.
// - finally: always-run cleanup block (Java). C++ uses RAII instead: acquire
//   resources in objects whose destructors free them automatically on scope exit.
//
// Q3: Checked vs unchecked (Java); C++?
// Answer:
// - Java: checked exceptions must be declared/handled; unchecked (RuntimeException)
//   need not be declared.
// - C++: no checked/unchecked distinction in the type system; all exceptions are
//   unchecked from the compiler's perspective.
//
// Q4: Pros/cons of exceptions.
// Answer:
// + Clear separation of normal/exceptional paths; stack unwinding ensures cleanup.
// - Overuse can obscure control flow; throwing across boundaries requires ABI/contract
//   care; performance overhead if used in hot paths.


}

int main(int argc, char* argv[]) {
  using namespace lab2;
  section1_demo(argc, argv);
  swap_without_temp_demo();
  print_first10_fib();
  isPalindrome_demo();
  comments_demo();
  bank_account_demo();
  enums_demo();
  inheritance_demo();
  mixins_demo();
  polymorphism_demo();
  async_demo();
  exceptions_demo();

  std::cout << "All demos complete.\\n";
  return 0;
}
