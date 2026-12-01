
void FUN_0003b4a0(undefined4 *param_1)

{
  ostream *poVar1;
  int iVar2;
  bool bVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 auStack_30 [3];
  
  lVar4 = FUN_0004be44();
  iVar2 = *(int *)param_1[1];
  while (iVar2 == 0) {
    lVar5 = FUN_0004be44();
    iVar2 = (int)((ulonglong)(lVar5 - lVar4) >> 0x20);
    bVar3 = iVar2 == 0;
    if (iVar2 == 0) {
      bVar3 = (uint)(lVar5 - lVar4) < 1000000;
    }
    if (!bVar3) break;
    FUN_0004be64((int)(200));
    ceres_24f8a8((undefined4 *)(auStack_30),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0x14a2));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
    std____ostream_insert_char_std__char_traits_char(poVar1,"wait first laser",0x10);
    ceres_24ff84((undefined4 *)(auStack_30));
    iVar2 = *(int *)param_1[1];
  }
  FUN_0003b278((*(float *)&DAT_0048e8b4),(int *)(*(int **)*param_1));
  return;
}

