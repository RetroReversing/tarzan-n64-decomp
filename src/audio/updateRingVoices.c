#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to func_80093410 in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u8 active; u8 pad[7]; void *arg; s32 id; u8 tail[8]; } Record93410;
extern Record93410 ringVoices[];
extern u8 ringVoiceCount;
void copyRingVoiceEntry(void *, s32);
/* Runs the per-voice update for every active ring voice, passing each voice's arg and id. */ void updateRingVoices(void) {
    s32 i;
    for (i = 0; i < ringVoiceCount; i++) {
        if (ringVoices[i].active == 1)
            copyRingVoiceEntry(ringVoices[i].arg, ringVoices[i].id);
    }
}

void func_80011938(s32, s16);
void func_80081758(s32);
extern s16 D_800E1A80[];
extern s8 D_8010D434[], D_8010D436[], D_80115108[], D_8011510C[];
void func_800820BC(void) ;
              
                           
                
                
        
                  
                                 
                         
                                                                
                                           
            
                 
                                           
                    
                    
                    
 

u64 osGetTime(void);
extern u64 D_80102CC8;
extern u64 D_80109DD8;
extern u64 D_80115320;

void func_800070A4(void) ;
                   
                             
                   
 

typedef struct { u16 id; u8 rest[0x26]; } Record26314;
typedef struct { Record26314 *records; u8 pad; u8 count; } List26314;
Record26314 *func_80026314(List26314 *list, u16 id, u8 occurrence) ;
                
             
                              

             
                     
                    
                        
          
                
                             
            
                             
                
                                                        
                             
                            
     
                
 

