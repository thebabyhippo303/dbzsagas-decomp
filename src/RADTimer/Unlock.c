/* RADTimer__Unlock @ 0x802F8078 (size: 0xB8, .text, ProDG 3.9.3 -O2) - MATCHED */
typedef unsigned long long u64;
typedef unsigned int u32;
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int level);
extern u64 OSGetTime(void);
extern void OSSetPeriodicAlarm(void *alarm, u64 start, u64 period, void *handler);
extern void RADTimer__AlarmHandler(void);

typedef struct {
    int active;
    volatile int lock_count;
    char alarm[0x34];
    u32 freq;
} RADTimer;

void RADTimer__Unlock(RADTimer *timer) {
    if (timer != 0) {
        int level = OSDisableInterrupts();
        timer->lock_count--;
        if (timer->lock_count == 0) {
            if (timer->active == 0) {
                void *alarm = &timer->alarm;
                u64 now = OSGetTime();
                u32 *bus_base = (u32 *)0x80000000U;
                u32 period = (1000U / timer->freq) * (bus_base[0x3E] / 4000U);
                OSSetPeriodicAlarm(alarm, now, (u64)period, (void *)RADTimer__AlarmHandler);
            }
            timer->active = 1;
        }
        OSRestoreInterrupts(level);
    }
}
