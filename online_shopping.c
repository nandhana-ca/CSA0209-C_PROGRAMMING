#include <stdio.h>

int main()
{
    int fp, fd, fs;
    int sp, sd, ss;
    int ap, ad, as;
    int flipkart, snapdeal, amazon;

    scanf("%d %d %d", &fp, &fd, &fs);
    scanf("%d %d %d", &sp, &sd, &ss);
    scanf("%d %d %d", &ap, &ad, &as);

    flipkart = fp - (fp * fd / 100) + fs;
    snapdeal = sp - (sp * sd / 100) + ss;
    amazon = ap - (ap * ad / 100) + as;

    printf("%d\n", flipkart);
    printf("%d\n", snapdeal);
    printf("%d\n", amazon);

    if (flipkart <= snapdeal && flipkart <= amazon)
        printf("Flipkart");
    else if (snapdeal <= amazon)
        printf("Snapdeal");
    else
        printf("Amazon");

    return 0;
}
