
uint TaskData_vf02(int param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_24 [2];
  
  local_24[0] = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 0x38e38e39;
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar5 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_24 + iVar5),4 - iVar5);
      iVar5 = iVar5 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar5 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,local_24);
  }
  if ((*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 0x38e38e39 != 0) {
    iVar5 = 0;
    uVar3 = 0;
    do {
      if (*(code **)*param_2 == (code *)&LAB_000f4148_1) {
        uVar2 = (uint)*(byte *)(param_2 + 2);
      }
      else {
        uVar2 = (**(code **)*param_2)(param_2);
      }
      uVar3 = uVar3 + 1;
      if (uVar2 == 0) break;
      puVar4 = (undefined4 *)((undefined4 *)(*(int *)(param_1 + 4) + iVar5));
      iVar5 = iVar5 + 0x24;
      FUN_000f73d8((int *)(param_2),(undefined4 *)(puVar4));
    } while (uVar3 < (uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 0x38e38e39));
  }
  if (*(code **)*param_2 == (code *)&LAB_000f4148_1) {
    return (uint)*(byte *)(param_2 + 2);
  }
  uVar3 = (**(code **)*param_2)(param_2);
  return uVar3;
}

