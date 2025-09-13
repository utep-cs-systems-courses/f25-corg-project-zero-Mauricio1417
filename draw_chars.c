#include "draw.h"		/* for font */
#include "stdio.h"		/* for putchar */

void print_char_5x7(char c)
{
  c -= 0x20;
  for (char col = 0; col < 5; col++) {
    for (char row = 0; row < 7; row++) {
      unsigned short rowBits = font_5x7[c][col];
      unsigned short colMask = 1 << (6-row); /* mask to select bit associated with bit */
      putchar( (rowBits & colMask) ? '*' : ' ');
    }
    putchar('\n');
  }
  putchar('\n');
}

// Draws font vertically
void print_char_8x12(char c)
{
  c -= 0x20;
  for (int i = 0; i < 8; i++) {
    for (int j = 12; j > 0; j--) {
      unsigned short byte = font_8x12[c][j];
      unsigned short mask = 1 << (7-i);
      putchar((byte & mask) ? '*' : ' ');
    }
    putchar('\n');
  }
  putchar('\n');
}


// Draws dont horizontally
/*
void print_char_8x12(char c)
{
  c -= 0x20;
  for (int i = 0; i < 12; i++) {
    for (char j = 0; j < 8; j++) {
      unsigned short byte = font_8x12[c][i];
      unsigned short mask = 1 << (7-j);
      putchar((byte & mask) ? '*' : ' ');
    }
    putchar('\n');
  }
  putchar('\n');
}
*/
