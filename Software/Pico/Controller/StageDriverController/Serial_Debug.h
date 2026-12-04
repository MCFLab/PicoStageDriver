// SPDX-FileCopyrightText: 2026 Martin Fischer
// SPDX-License-Identifier: GPL-3.0-only

// set #define SERIAL_DEBUG to 1 to display traces 

#if SERIAL_DEBUG

#define D_SerialBegin(...) Serial.begin(__VA_ARGS__);
#define D_print(...)    Serial.print(__VA_ARGS__)
#define D_write(...)    Serial.write(__VA_ARGS__)
#define D_println(...)  Serial.println(__VA_ARGS__)

#else

#define D_SerialBegin(...)
#define D_print(...)
#define D_write(...)
#define D_println(...)

#endif