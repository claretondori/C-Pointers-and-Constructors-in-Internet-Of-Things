# Task 05: Const References

##  Demo introduction
This task demonstrates how to protect data using `const` references. By passing a large dataset or variable through a constant reference, we gain the performance benefit of passing by reference while ensuring the function cannot modify the original data.

## Build and Execution Command
```bash
# Ensure build_src_filter = +<05_const_references/> is active in platformio.ini
pio run
```

## Output before change (Compiler Catching Intentional Error)
```text
src/const_references/main.cpp: In function 'void displayReport(const int&)':
src/const_references/main.cpp:14:16: error: assignment of read-only reference 'reportId'
   14 |     reportId = 999; 
      |                ^~~
*** [.pio/build/esp32dev/src/const_references/main.cpp.o] Error 1
```

## Output after change (After removing the illegal code)
```text
Clare Runyararo - Task 05
[Const Reference Verification]
Reading target report safely...
Report Value: 404 | Monitored Address: 0x3ffcbdac
Process completed with zero memory mutations.
```

## Output Assessment
This log shows how the compiler enforces code safety. When we attempted to force an illegal change (`reportId = 999`), the compiler caught the mutation attempt and blocked execution with an explicit read-only reference error.

Once that problematic line was commented out, the application compiled successfully:
1. The data variable stays securely at `0x3ffcbdac`.
2. The function accesses the live data value `404` directly without copying it to a new address.

This design approach is highly valuable when managing sensitive configurations or complex system variables ensuring they can be read quickly without risk of accidental alteration.

## Debugging & Surprises
It was interesting to see that protection happens entirely at compile-time. The generated machine code doesn't waste clock cycles processing permissions on the chip; the compiler simply verifies safety rules up front before building the binary.
