/* MenuLoop__UpdateCopyrightSplashFade @ 0x8004CC38 (size: 0xB4, .text, ProDG 3.9.3 -O2) - MATCHED */
extern const float lbl_8031998C __attribute__((section(".data")));
extern const float lbl_80319990 __attribute__((section(".data")));
extern void Sphere__SetColor(void *sphere, float r, float g, float b, float a);
extern void Sphere__Render(void *sphere);
extern void SphereText__ClearText(void *text);
extern void MenuLoop__ResetSplashDisplay(void *self);

int MenuLoop__UpdateCopyrightSplashFade(void *self, float dt) {
    if (!(*(float *)((char *)self + 0xBD4) <= lbl_8031998C)) {
        *(float *)((char *)self + 0xBD4) -= dt;
        if (!(*(float *)((char *)self + 0xBD4) > lbl_80319990)) {
            float alpha = *(float *)((char *)self + 0xBD4);
            void *sphere;
            if (!(alpha >= lbl_8031998C)) {
                alpha = lbl_8031998C;
            }
            sphere = (char *)self + 0x1C;
            Sphere__SetColor(sphere, lbl_80319990, lbl_80319990, lbl_80319990, alpha);
            Sphere__Render(sphere);
        }
        if (*(float *)((char *)self + 0xBD4) > lbl_8031998C) {
            return 1;
        }
    }
    *(int *)((char *)self + 0xBD0) = 0;
    SphereText__ClearText((char *)self + 0x1C);
    MenuLoop__ResetSplashDisplay(self);
    return 1;
}
