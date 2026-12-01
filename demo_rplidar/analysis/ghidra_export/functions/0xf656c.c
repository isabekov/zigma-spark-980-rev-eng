
undefined8 MallinfoData_vf02(int param_1,int *param_2)

{
  ssize_t sVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [2];
  
  local_24[0] = *(undefined4 *)(param_1 + 4);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar2 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_24 + iVar2),4 - iVar2);
      iVar2 = iVar2 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar2 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,local_24);
  }
  local_28 = *(undefined4 *)(param_1 + 8);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar2 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_24 + iVar2 + -4),4 - iVar2);
      iVar2 = iVar2 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar2 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,&local_28);
  }
  local_2c = *(undefined4 *)(param_1 + 0xc);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar2 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_24 + iVar2 + -8),4 - iVar2);
      iVar2 = iVar2 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar2 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,&local_2c);
  }
  local_30 = *(undefined4 *)(param_1 + 0x10);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar2 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_24 + iVar2 + -0xc),4 - iVar2);
      iVar2 = iVar2 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar2 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,&local_30);
  }
  local_34 = *(undefined4 *)(param_1 + 0x14);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar2 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_24 + iVar2 + -0x10),4 - iVar2);
      iVar2 = iVar2 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar2 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,&local_34);
  }
  if (*(code **)*param_2 == (code *)&LAB_000f4148_1) {
    return CONCAT44(local_34,uStack_38);
  }
  uVar3 = (**(code **)*param_2)(param_2);
  return uVar3;
}

