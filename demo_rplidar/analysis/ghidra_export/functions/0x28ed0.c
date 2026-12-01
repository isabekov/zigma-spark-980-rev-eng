
void FUN_00028ed0(undefined4 param_1,char *param_2)

{
  int iVar1;
  ostream *poVar2;
  bool bVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined4 auStack_20 [2];
  
  if ((*param_2 == '\0') || (DAT_0048eaa8 != '\0')) {
    return;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048eb38);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  lVar4 = FUN_0004be44();
  if (DAT_0048eb34 != (int *)0x0) {
    (**(code **)(*DAT_0048eb34 + 0x34))();
  }
  lVar5 = FUN_0004be44();
  uVar6 = lVar5 - lVar4;
  iVar1 = (int)(uVar6 >> 0x20);
  bVar3 = iVar1 == 0;
  if (iVar1 == 0) {
    bVar3 = (uint)uVar6 < 0xf4241;
  }
  if (!bVar3) {
    ceres_24f8a8((undefined4 *)(auStack_20),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0x152d));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"Preload, t=",0xb);
    uVar6 = __aeabi_uldivmod(uVar6,1000);
    std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar6 >> 0x20),poVar2));
    ceres_24ff84((undefined4 *)(auStack_20));
  }
  DAT_0048eaa8 = 1;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048eb38);
  return;
}

