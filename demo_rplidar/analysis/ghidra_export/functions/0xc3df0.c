
bool FUN_000c3df0(int param_1,int *param_2,int param_3,int param_4,uint *param_5)

{
  undefined1 uVar1;
  int extraout_r0;
  uint uVar2;
  ostream *poVar3;
  uint uVar4;
  bool bVar5;
  undefined4 auStack_28 [3];
  
  FUN_000aebd0((undefined4)(param_1),(int *)((int *)(param_4 + 0xc)));
  uVar2 = FUN_000b6324((int *)((int *)(extraout_r0 + 0xbc8)),
                       (uint)((*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0xc) >> 2) * -0x55555555),
                       (uint *)(param_5));
  *(uint *)(param_1 + 0xbfc) = uVar2;
  if ((int)(uVar2 << 0x1e) < 0) {
    ceres_24f8a8((undefined4 *)(auStack_28),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0xf33));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
    std__operator(poVar3,"CheckWrongMap: save map aggressively");
    ceres_24ff84((undefined4 *)(auStack_28));
    FUN_000c3d1c((int)(param_1),(int *)(param_2),(int)(param_3),(undefined4 *)(param_5));
    uVar2 = *(uint *)(param_1 + 0xbfc);
  }
  uVar2 = uVar2 & 4;
  if (uVar2 != 0) {
    uVar4 = param_5[1];
    *(uint *)(param_1 + 0xc00) = *param_5;
    *(uint *)(param_1 + 0xc04) = uVar4;
    *(undefined4 *)(param_1 + 0xc08) = 1;
  }
  if (*(char *)(param_1 + 0xbe0) != '\0') {
    uVar4 = *(int *)(param_1 + 0xbec) + (uint)(0xffb3b4bf < *(uint *)(param_1 + 0xbe8));
    bVar5 = param_5[1] <= uVar4;
    if (uVar4 == param_5[1]) {
      bVar5 = (undefined1 *)*param_5 <= &DAT_004c4b40 + *(uint *)(param_1 + 0xbe8);
    }
    if (!bVar5) {
      ceres_24f8a8((undefined4 *)(auStack_28),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0xf3d));
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
      std__operator(poVar3,"CheckWrongMap: reset after warning timeout");
      ceres_24ff84((undefined4 *)(auStack_28));
      FUN_000b8aec((int)(param_1));
      uVar2 = *(uint *)(param_1 + 0xbfc) & 4;
    }
  }
  uVar1 = (undefined1)uVar2;
  if (uVar2 != 0) {
    uVar1 = 1;
  }
  return (bool)uVar1;
}

