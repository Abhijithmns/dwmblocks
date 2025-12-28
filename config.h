#ifndef CONFIG_H
#define CONFIG_H

// String used to delimit block outputs in the status.
#define DELIMITER "  "

// Maximum number of Unicode characters that a block can output.
#define MAX_BLOCK_OUTPUT_LENGTH 45

// Control whether blocks are clickable.
#define CLICKABLE_BLOCKS 1

// Control whether a leading delimiter should be prepended to the status.
#define LEADING_DELIMITER 0

// Control whether a trailing delimiter should be appended to the status.
#define TRAILING_DELIMITER 0

// Define blocks for the status feed as X(icon, cmd, interval, signal).
#define BLOCKS(X)                     \
    X("\x08", "sb-volume",     5,  8)  \
    X("\x09", "sb-bluetooth", 10,  9)  \
    X("\x0C", "sb-battery",   30, 12)  \
    X("\x0D", "sb-memory",    10, 13)  \
    X("\x0A", "sb-date",     300, 10)  \
    X("\x0B", "sb-time",      60, 11)

#endif  // CONFIG_H

