# Creating an Execution-Driven Version of Olympia - Coding Challenge Submission

## Compilation Instructions

Run the following command from the repository root directory.

### Windows (PowerShell)
```powershell
g++ -std=c++14 (gci src -r *.cpp).FullName -I include -o describe_object.exe
```

### Linux (Bash)
```bash
g++ -std=c++14 $(find src -name "*.cpp") -I include -o describe_object
```

---

## Usage

```bash
describe_object <object-name> [<arguments>...]
```

- When only `<object-name>` is provided, the program prints the object description.
- When additional arguments are provided, the program performs the calculation logic for the object (e.g., area, perimeter).

---

## Adding a New Object

Follow these steps to add support for a new object (shape):

### 1. Create Source File
Create a new `.cpp` file inside:
```
src/objects/
```

### 2. Include Required Headers
```cpp
#include <memory>
#include "Object.hpp"
#include "ObjectFactory.hpp"
#include <string>
```

### 3. Use Namespace
```cpp
using namespace project;
```

### 4. Create Class
Create a new class that extends the `Object` base class.

### 5. Override Required Methods
```cpp
virtual std::string const description(char const* program_name) const noexcept;
// Returns the description for the object in string format.
// Called when the program is invoked with only <object-name>.

virtual std::string const calculation(int argc, char const* const argv[]) const;
// Returns the string displaying perimeter and area of the object (shape).
// Called when the program is invoked with additional arguments.

// Notes:
// - Only the additional arguments (excluding <object-name>) are passed to calculation().
// - argc is always > 0 when calculation() is called.
```

### 6. Add Error Handling (Recommended)
```cpp
#include <cassert>
#include <stdexcept>
```

Use assertions and exceptions where applicable for argument validation and error handling.

### 7. Register the Object
Register the object using a **global static (internal-linkage) boolean variable**:

```cpp
static bool registered = ObjectFactory::instance().register_object(
    "<object-name>",
    std::make_unique<ObjectClassName>()
);
```

### 8. Reference Implementations
You can refer to existing implementations for guidance:

- `Circle.cpp`
- `Rect.cpp`
- `Square.cpp`

---

## Project Structure

```
include/
  Object.hpp
  ObjectFactory.hpp
src/
  Object.cpp
  ObjectFactory.cpp
  main.cpp
  objects/
    Circle.cpp
    Rect.cpp
    Square.cpp
```
