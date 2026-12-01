
/* WARNING: Removing unreachable block (ram,0x00064770) */

void FUN_00064704(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6,undefined4 param_7)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_2c = *param_4;
  local_24 = *param_6;
  local_28 = *param_5;
  local_1c = param_7;
  local_38 = 0x400a;
  local_34 = 0x18;
  local_30 = param_2;
  local_20 = param_3;
  cVar2 = FUN_000e0208();
  uVar1 = DAT_0048f50c;
  if (cVar2 != '\0') {
    iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3f4);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar3);
    }
    FUN_000e0214((undefined4)(0),(undefined4)(0),(uint)(0x400a),(int)((int)&local_38),(uint)(0x20),(undefined4)(uVar1));
    DAT_004a58ec = DAT_004a58ec + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3f4);
  }
  return;
}

