/* Controller__Construct @ 0x801D4C5C (size: 0x70, .text, ProDG 3.9.3 -O2) - MATCHED */
extern char lbl_80343310[];
extern const float lbl_80342504 __attribute__((section(".data")));

void *Controller__Construct(void *arg0) {
    int i;
    float *fp;
    unsigned int p0;
    unsigned int p4;
    *(void **)((char *)arg0 + 0x1F8) = lbl_80343310;
    fp = (float *)((char *)arg0 + 0x98);
    for (i = 0; i < 17; i++) {
        *fp++ = lbl_80342504;
    }
    *(int *)((char *)arg0 + 0xDC) = 1;
    *(int *)((char *)arg0 + 0xE0) = 0;
    p0 = (unsigned int)arg0;
    p4 = (unsigned int)((char *)arg0 + 4);
    for (i = 0; i < 19 * 8; i += 8) {
        *(int *)((char *)i + p0) = 0;
        *(int *)((char *)i + p4) = 0;
    }
    *(int *)((char *)arg0 + 0x1F4) = 1;
    return arg0;
}
