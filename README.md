# Bearing Angle Normalizer

Enter a whole-number angle between -1,000,000,000 and 1,000,000,000 degrees. Modulo arithmetic wraps the value into the range 0–359. This is a math exercise with simulated input.

## Build and run

```sh
gcc -std=c11 -Wall -Wextra -Werror -pedantic bearing.c -o bearing
printf '%s\n' '-450' | ./bearing
```

Expected output:

```text
Bearing: 270 degrees
```
