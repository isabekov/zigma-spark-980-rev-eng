
void FUN_001e7d74(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined4 auStack_14 [2];
  
  FUN_001e7b34((undefined4 *)(auStack_14),(undefined4)(param_1));
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *(undefined4 *)(param_1 + 0x18) = *param_2;
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  *(undefined4 *)(param_1 + 0x3c) = 1;
  uVar1 = param_5[1];
  *(undefined4 *)(param_1 + 0x30) = *param_5;
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  *(undefined4 *)(param_1 + 0x24) = *param_3;
  *(undefined4 *)(param_1 + 0x28) = param_4;
  lVar5 = FUN_001e7fd2();
  lVar5 = lVar5 - *(longlong *)(param_1 + 0x40);
  iVar3 = (int)((ulonglong)lVar5 >> 0x20);
  bVar4 = iVar3 == 0;
  if (iVar3 == 0) {
    bVar4 = (uint)lVar5 < 0x3e9;
  }
  if (!bVar4) {
    mod_1e6c0c_mini_eslam_control_log_1e7bf8((char *)("pose server unstable\n"));
  }
  uVar6 = FUN_001e7fd2();
  *(undefined8 *)(param_1 + 0x40) = uVar6;
  FUN_001e7b58((undefined4 *)(auStack_14));
  return;
}

