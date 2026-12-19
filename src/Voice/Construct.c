/* Voice__Construct @ 0x8019CA30 (size: 0xB0, .text, ProDG 3.9.3 -O2) - MATCHED */
extern char lbl_80340388[];
extern const float lbl_8033FBCC __attribute__((section(".data")));
extern const float lbl_8033FBD0 __attribute__((section(".data")));
extern int Voice__IsLooping(void *self);

void *Voice__Construct(void *self, void *arg1, void *arg2) {
    *(int *)((char *)self + 0x20) = 0;
    *(int *)((char *)self + 0x08) = 0;
    *(int *)((char *)self + 0x44) = 0;
    *(void **)((char *)self + 0x00) = arg1;
    *(void **)((char *)self + 0x04) = arg2;
    *(void **)((char *)self + 0x54) = lbl_80340388;
    *(float *)((char *)self + 0x2C) = lbl_8033FBCC;
    *(float *)((char *)self + 0x30) = lbl_8033FBD0;
    *(float *)((char *)self + 0x34) = lbl_8033FBCC;
    *(float *)((char *)self + 0x38) = lbl_8033FBD0;
    *(float *)((char *)self + 0x3C) = lbl_8033FBCC;
    *(float *)((char *)self + 0x40) = lbl_8033FBD0;
    *(int *)((char *)self + 0x0C) = Voice__IsLooping(self) ^ 1;
    *(int *)((char *)self + 0x10) = Voice__IsLooping(self);
    *(int *)((char *)self + 0x14) = 1000;
    *(int *)((char *)self + 0x1C) = 0;
    *(int *)((char *)self + 0x18) = 0;
    *(int *)((char *)self + 0x48) = 0;
    *(int *)((char *)self + 0x24) = 0;
    *(int *)((char *)self + 0x50) = 0;
    *(int *)((char *)self + 0x4C) = 0;
    return self;
}
