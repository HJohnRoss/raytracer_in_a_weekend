#include <stdio.h>

int main() {
    char buffer[256];
    setvbuf(stderr, buffer, _IOFBF, 256);

    // Image settings
	int img_width = 256;
    int img_height = 256;

    // Rendering Image


    printf("P3\n%d %d \n255\n", img_width, img_height);

    for (int i = 0; i < img_height; i++) {
        fprintf(stderr, "\rScanlines remaining: %d ", img_height - i - 1);
        for (int j = 0; j < img_width; j++) {
            double r = (double)i / (img_width - 1);
            double g = (double)j / (img_height - 1);
            double b = 0.0;

            int ir = (int)(255.999 * r);
            int ig = (int)(255.999 * g);
            int ib = (int)(255.999 * b);

            printf("%d %d %d\n", ir, ig, ib);
        }
    }

    fprintf(stderr, "done\n");

    fflush(stderr);
    return 0;
}
