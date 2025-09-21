#include <assert.h>
#include <stdio.h>
#include <sys/types.h>

const u_int16_t window_width = 512;
const u_int16_t window_height = 512;

int main(int argc, char *argv[]) {
  FILE *file;
  file = fopen("tiny.ppm", "w");
  assert(file);

  u_int8_t *buffer[window_width * window_height];

  fprintf(file, "P6\n%d %d\n255\n", window_width, window_height);
  for (u_int16_t y = 0; y < window_height; y++) {
    for (u_int16_t x = 0; x < window_width; x++) {
      u_int8_t r = 255 * y / (float)window_width;
      u_int8_t g = 255 * x / (float)window_width;
      u_int8_t b = 0;

      fprintf(file, "%i %i %i\n", r, g, b);
    }
  }

  return 0;
}
