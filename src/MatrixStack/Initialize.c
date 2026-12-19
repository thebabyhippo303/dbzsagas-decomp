/* MatrixStack__Initialize @ 0x80248CD8 (size: 0xC0, .text, ProDG 3.9.3 -O2) - MATCHED */
extern int lbl_803744C4[];
typedef struct {
    char *base;
    char *top;
    void *f08;
    void *f0c;
    int depth;
    int f14;
} MatrixStackEntry;
extern MatrixStackEntry lbl_803B1D5C[];
extern char *MemHeap__Alloc(int size, int align);

void MatrixStack__Initialize(void) {
    int i;
    int total = 0;
    char *mem;
    void *flags;
    for (i = 0; i < 3; i++) {
        total += lbl_803744C4[i];
    }
    mem = MemHeap__Alloc(total * 64, 8);
    {
        MatrixStackEntry *s = lbl_803B1D5C;
        int *sz = lbl_803744C4;
        for (i = 0; i < 3; i++, s++, sz++) {
            int d = *sz;
            s->base = mem;
            mem += d * 64;
            s->top = s->base;
            s->depth = d;
            s->f14 = 0;
            s->f08 = 0;
            s->f0c = 0;
        }
    }
    flags = MemHeap__Alloc(lbl_803744C4[0] * 4, 8);
    {
        volatile MatrixStackEntry *e = &lbl_803B1D5C[0];
        e->f0c = flags;
        e->f08 = flags;
    }
}
