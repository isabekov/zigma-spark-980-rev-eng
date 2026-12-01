
void FUN_001d075c(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  ulonglong uVar2;
  undefined1 local_14;
  undefined1 local_13;
  byte local_12;
  undefined4 local_10;
  int local_c;
  
  FUN_000f38a0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_004d1a74));
  local_14 = (undefined1)*param_1;
  local_13 = (undefined1)param_1[1];
  local_12 = local_12 & 0xfc | *(byte *)(param_1 + 2) & 1 | (*(byte *)((int)param_1 + 9) & 1) << 1;
  local_10 = param_2;
  FUN_001ea1ba((undefined4)(0x32),(undefined4)(&local_14),(undefined4)(8));
  uVar2 = FUN_001e9c92();
  local_c = (int)uVar2;
  do {
    uVar1 = FUN_001d0870();
    if (((uVar1 ^ 1) & 0xff) == 0) {
LAB_001d07e2:
      FUN_000f38d8((pthread_mutex_t *)((pthread_mutex_t *)&DAT_004d1a74));
      return;
    }
    uVar2 = FUN_001e9c92();
    if (100 < (uint)((int)uVar2 - local_c)) {
      mod_19a98c_gpc_opengm_room_segmentation_log_1d0710((char *)("wf run err\r\n"));
      goto LAB_001d07e2;
    }
    FUN_000f3958((int)(1));
  } while( true );
}

