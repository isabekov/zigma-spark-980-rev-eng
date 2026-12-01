
/* WARNING: Removing unreachable block (ram,0x00060358) */

void CommVSLAM_vf60(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (*(char *)(param_2 + 0x1094) != '\0') {
    local_24 = 0x4093;
    local_20 = 4;
    local_1c = param_1;
    cVar2 = FUN_000e0208();
    uVar1 = DAT_0048f50c;
    if (cVar2 != '\0') {
      iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3f4);
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar3);
      }
      FUN_000e0214((undefined4)(0),(undefined4)(0),(uint)(0x4093),(int)((int)&local_24),(uint)(0xc),(undefined4)(uVar1));
      DAT_004a58ec = DAT_004a58ec + 1;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3f4);
    }
  }
  return;
}

