
void FUN_000c3d1c(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  ostream *poVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined4 auStack_28 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_28),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0xf87));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  std__operator(poVar1," wrong_map_save, begin");
  ceres_24ff84((undefined4 *)(auStack_28));
  iVar2 = FUN_000c3450((int)(param_1),(int *)(param_2),(int)(param_3),(void *)((void *)(param_1 + 0x5e0)),(int)(param_1 + 0x670),
                       (undefined4 *)((undefined4 *)(param_1 + 0x688)),(undefined4 *)((undefined4 *)(param_1 + 0xb34)),
                       (undefined4 *)((undefined4 *)(param_1 + 0xb78)),(undefined4 *)((undefined4 *)(param_1 + 0xb98)),
                       (undefined4 *)((undefined4 *)(param_1 + 0xba8)),(undefined4 *)((undefined4 *)(param_1 + 3000)),(char)('\x01'),(char)('\x01'))
  ;
  uVar3 = *param_4;
  uVar4 = param_4[1];
  *(char *)(param_1 + 0xbe0) = (char)iVar2;
  *(undefined4 *)(param_1 + 0xbe8) = uVar3;
  *(undefined4 *)(param_1 + 0xbec) = uVar4;
  lVar5 = FUN_0004be44();
  *(longlong *)(param_1 + 0xbf0) = lVar5;
  ceres_24f8a8((undefined4 *)(auStack_28),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0xf8c));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  std__operator(poVar1," wrong_map_save, end");
  ceres_24ff84((undefined4 *)(auStack_28));
  return;
}

