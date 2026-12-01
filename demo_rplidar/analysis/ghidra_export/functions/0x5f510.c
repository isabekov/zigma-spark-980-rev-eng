
/* WARNING: Removing unreachable block (ram,0x0005f59c) */

undefined4
CommVSLAM_vf46(undefined4 param_1,int param_2,undefined4 param_3,void *param_4,int param_5)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_5c;
  int local_58;
  undefined1 auStack_54 [60];
  
  FUN_001ea608((int)(param_2),(undefined4)(param_3),(float *)(param_4));
  if (0xe < param_5) {
    param_5 = 0xf;
  }
  local_64 = 0x48;
  local_68 = 0x4059;
  local_60 = param_2;
  local_5c = param_3;
  local_58 = param_5;
  memcpy(auStack_54,param_4,param_5 << 2);
  cVar2 = FUN_000e0208();
  uVar1 = DAT_0048f50c;
  if (cVar2 != '\0') {
    iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3f4);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar3);
    }
    FUN_000e0214((undefined4)(0),(undefined4)(0),(uint)(0x4059),(int)((int)&local_68),(uint)(0x50),(undefined4)(uVar1));
    DAT_004a58ec = DAT_004a58ec + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3f4);
  }
  return 0;
}

