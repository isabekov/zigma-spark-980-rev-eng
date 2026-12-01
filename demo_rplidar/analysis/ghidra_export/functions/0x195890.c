
void FUN_00195890(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined4 auStack_28 [3];
  
  lVar4 = FUN_0004be44();
  while (iVar2 = FUN_0004b548((char *)((char *)*param_1)), iVar2 == 0) {
    lVar5 = FUN_0004be44();
    iVar2 = (int)((ulonglong)(lVar5 - lVar4) >> 0x20);
    bVar1 = iVar2 == 0;
    if (iVar2 == 0) {
      bVar1 = (uint)(lVar5 - lVar4) < 30000000;
    }
    if (!bVar1) break;
    FUN_0004be64((int)(200));
  }
  iVar2 = FUN_0004b548((char *)((char *)*param_1));
  lVar5 = FUN_0004be44();
  uVar6 = __aeabi_uldivmod(lVar5 - lVar4,1000);
  printf("check_mount_point(ms=%d,ret=%d)\n",(int)uVar6,iVar2);
  if (iVar2 == 0) {
    return;
  }
  bVar1 = FUN_0004cf20((char *)((*(char **)&DAT_004cfdb0)));
  if (bVar1) {
    FUN_001955c8();
    ceres_24f8a8((undefined4 *)(auStack_28),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"),
                 (undefined4)(0x2c5));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
    std____ostream_insert_char_std__char_traits_char(poVar3,"check_mount_point(ms=",0x15);
    lVar5 = FUN_0004be44();
    uVar6 = __aeabi_uldivmod(lVar5 - lVar4,1000);
    poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,(int)uVar6));
    std____ostream_insert_char_std__char_traits_char(poVar3,")",1);
    ceres_24ff84((undefined4 *)(auStack_28));
    return;
  }
  printf("create %s fail",(*(char **)&DAT_004cfdb0));
  return;
}

