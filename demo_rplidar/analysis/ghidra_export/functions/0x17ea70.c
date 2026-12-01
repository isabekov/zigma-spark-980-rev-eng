
void FUN_0017ea70(int param_1,undefined4 *******param_2,undefined4 *******param_3,
                 undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  int aiStack_74 [5];
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_60 = 0x42ff0000;
  local_2c = 0;
  local_30 = 0;
  local_54 = 0;
  local_58 = 0;
  local_5c = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  local_4c = (int *)((int *)0x0);
  local_3c = 0;
  local_38 = (undefined4 *)(&local_58);
  local_34 = (undefined4 *)(&local_30);
  opencv_2829f4((undefined4 *)(aiStack_74),(undefined4)(&local_60));
  opencv_29c588((undefined4)(extraout_s0),(undefined4)(extraout_s1),(undefined4 *******)(param_2),(int *)(aiStack_74));
  FUN_0012aa90((undefined4 *)(&DAT_004c70e0),(undefined4 *)(&local_60));
  if (local_4c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_4c);
      iVar2 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      opencv_28289c((int)((int)&local_60));
    }
  }
  iVar2 = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  if (0 < local_5c) {
    puVar3 = (undefined4 *)(local_38 + -1);
    do {
      puVar3 = (undefined4 *)(puVar3 + 1);
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_5c);
  }
  local_4c = (int *)((int *)0x0);
  if (local_34 != &local_30) {
    opencv_27f94c((int)((int)local_34));
  }
  local_60 = 0x42ff0000;
  local_2c = 0;
  local_30 = 0;
  local_54 = 0;
  local_58 = 0;
  local_5c = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  local_4c = (int *)((int *)0x0);
  local_3c = 0;
  local_38 = (undefined4 *)(&local_58);
  local_34 = (undefined4 *)(&local_30);
  opencv_2829f4((undefined4 *)(aiStack_74),(undefined4)(&local_60));
  opencv_29c588((undefined4)(extraout_s0_00),(undefined4)(extraout_s1_00),(undefined4 *******)(param_3),(int *)(aiStack_74));
  FUN_0012aa90((undefined4 *)(&DAT_004c7118),(undefined4 *)(&local_60));
  if (local_4c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_4c);
      iVar2 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      opencv_28289c((int)((int)&local_60));
    }
  }
  iVar2 = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  if (0 < local_5c) {
    puVar3 = (undefined4 *)(local_38 + -1);
    do {
      puVar3 = (undefined4 *)(puVar3 + 1);
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_5c);
  }
  local_4c = (int *)((int *)0x0);
  if (local_34 != &local_30) {
    opencv_27f94c((int)((int)local_34));
  }
  DAT_004c70d8 = *param_4;
  DAT_004c70dc = param_4[1];
  *(undefined1 *)(param_1 + 0x106) = 0;
  return;
}

