
uint OccupancyParamsData_vf02(int param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  local_2c = *(undefined4 *)(param_1 + 4);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar3 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)&local_2c + iVar3),4 - iVar3);
      iVar3 = iVar3 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar3 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,&local_2c);
  }
  local_30 = *(undefined4 *)(param_1 + 8);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar3 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)&local_30 + iVar3),4 - iVar3);
      iVar3 = iVar3 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar3 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,&local_30);
  }
  local_34 = *(undefined4 *)(param_1 + 0xc);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar3 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)&local_34 + iVar3),4 - iVar3);
      iVar3 = iVar3 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar3 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,&local_34);
  }
  local_28 = *(undefined4 *)(param_1 + 0x10);
  uStack_24 = *(undefined4 *)(param_1 + 0x14);
  if (*(code **)(*param_2 + 8) == FUN_000f4c94 + 1) {
    iVar3 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)&local_28 + iVar3),8 - iVar3);
      iVar3 = iVar3 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar3 < 8);
  }
  else {
    (**(code **)(*param_2 + 8))(param_2,&local_28);
  }
  if (*(code **)*param_2 == (code *)&LAB_000f4148_1) {
    return (uint)*(byte *)(param_2 + 2);
  }
  uVar2 = (**(code **)*param_2)(param_2);
  return uVar2;
}

