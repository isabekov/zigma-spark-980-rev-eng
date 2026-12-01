
void FUN_0003b278(float param_1,int *param_2)

{
  int iVar1;
  ostream *poVar2;
  byte *pbVar4;
  byte *pbVar3;
  uint in_fpscr;
  undefined4 auStack_6c [2];
  void *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  byte *local_58;
  byte *local_54;
  undefined4 local_50;
  void *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_28;
  float local_24;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e9e8);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  local_64 = (void *)((void *)0x0);
  local_60 = 0;
  local_5c = 0;
  local_58 = (byte *)((byte *)0x0);
  local_54 = (byte *)((byte *)0x0);
  local_50 = 0;
  local_4c = (void *)((void *)0x0);
  local_48 = 0;
  local_44 = 0;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e77c);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  iVar1 = FUN_0003aae4(param_1,(int)((int)&local_64));
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
  if (iVar1 != 0) {
    if (local_58 == local_54) {
      local_24 = 0.0;
    }
    else {
      iVar1 = 0;
      pbVar4 = (byte *)(local_58);
      do {
        pbVar3 = (byte *)(pbVar4 + 1);
        iVar1 = iVar1 + (*pbVar4 & 1);
        pbVar4 = (byte *)(pbVar3);
      } while (local_54 != pbVar3);
      local_24 = BITCAST(float, VCVT_S32_TO_F32(iVar1,(byte)(in_fpscr >> 0x16) & 3));
    }
    local_24 = local_28 * local_28 * local_24;
    ceres_24f8a8((undefined4 *)(auStack_6c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0x4e5));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_6c)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"clean area ",0xb);
    std__ostream___M_insert_double((double)local_24);
    ceres_24ff84((undefined4 *)(auStack_6c));
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 0x28))(param_2,&local_64,1);
    }
  }
  if (local_4c != (void *)0x0) {
    operator_delete(local_4c);
  }
  if (local_58 != (byte *)0x0) {
    operator_delete(local_58);
  }
  if (local_64 != (void *)0x0) {
    operator_delete(local_64);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e9e8);
  return;
}

