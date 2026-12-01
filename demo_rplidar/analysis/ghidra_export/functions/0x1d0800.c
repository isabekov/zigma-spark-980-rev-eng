
void FUN_001d0800(undefined4 param_1)

{
  int iVar1;
  ulonglong uVar2;
  undefined4 local_14 [2];
  int local_c;
  
  local_14[0] = param_1;
  FUN_000f38a0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_004d1a74));
  FUN_001ea1ba((undefined4)(0x33),(undefined4)(local_14),(undefined4)(4));
  uVar2 = FUN_001e9c92();
  local_c = (int)uVar2;
  do {
    iVar1 = FUN_001d0870();
    if (iVar1 == 0) {
LAB_001d0850:
      FUN_000f38d8((pthread_mutex_t *)((pthread_mutex_t *)&DAT_004d1a74));
      return;
    }
    uVar2 = FUN_001e9c92();
    if (100 < (uint)((int)uVar2 - local_c)) {
      mod_19a98c_gpc_opengm_room_segmentation_log_1d0710((char *)("wf stop err\r\n"));
      goto LAB_001d0850;
    }
    FUN_000f3958((int)(1));
  } while( true );
}

