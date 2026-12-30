s32 func_80168A88_code_8015C000(s32, s32);
void func_8016DB90_code_8015C000(s32);
extern void (*D_802473D4)(void);
extern void (*D_802473DC)(void);
extern s32 cameraActor;
extern u16 playerInvulnTimer;
extern u16 playerMode;
extern u16 prevPlayerMode;

void func_80240B58_code_80240000_E1400(s32 arg0) {
    if ((playerMode != 8) && ((playerMode != 5) || (playerMode != 6)) && (playerInvulnTimer == 0)) {
        func_8016DB90_code_8015C000(arg0);
        if (func_80168A88_code_8015C000(cameraActor, arg0) != 0) {
            prevPlayerMode = playerMode;
            playerMode = 5;
            D_802473D4();
        } else {
            prevPlayerMode = playerMode;
            playerMode = 6;
            D_802473DC();
        }
    }
}
