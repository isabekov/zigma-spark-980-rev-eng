
uint EvadeVFHData_vf02(int param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 local_48;
  undefined1 local_47;
  undefined2 local_46;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [2];
  
  FUN_000f8694((int *)(param_2),(int *)((int *)(param_1 + 4)));
  local_30 = *(undefined4 *)(param_1 + 0x10);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar4 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_2c + iVar4 + -4),4 - iVar4);
      iVar4 = iVar4 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar4 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,&local_30);
  }
  local_34 = *(undefined4 *)(param_1 + 0x14);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar4 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_2c + iVar4 + -8),4 - iVar4);
      iVar4 = iVar4 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar4 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,&local_34);
  }
  local_46 = *(undefined2 *)(param_1 + 0x18);
  if (*(code **)(*param_2 + 0x10) == FUN_000f4d04 + 1) {
    iVar4 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_2c + iVar4 + -0x1a),2 - iVar4);
      iVar4 = iVar4 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar4 < 2);
  }
  else {
    (**(code **)(*param_2 + 0x10))(param_2,&local_46);
  }
  local_47 = *(undefined1 *)(param_1 + 0x1a);
  if (*(code **)(*param_2 + 4) == FUN_000f4c64 + 1) {
    do {
      sVar1 = write(param_2[1],&local_47,1);
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (sVar1 == 0);
  }
  else {
    (**(code **)(*param_2 + 4))(param_2,&local_47);
  }
  local_48 = *(undefined1 *)(param_1 + 0x1b);
  if (*(code **)(*param_2 + 4) == FUN_000f4c64 + 1) {
    do {
      sVar1 = write(param_2[1],&local_48,1);
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (sVar1 == 0);
  }
  else {
    (**(code **)(*param_2 + 4))(param_2,&local_48,1);
  }
  FUN_000f8694((int *)(param_2),(int *)((int *)(param_1 + 0x1c)));
  local_2c[0] = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) >> 1;
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar4 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_2c + iVar4),4 - iVar4);
      iVar4 = iVar4 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar4 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,local_2c);
  }
  iVar4 = *param_2;
  iVar6 = *(int *)(param_1 + 0x28);
  iVar5 = *(int *)(param_1 + 0x2c) - iVar6;
  if (*(code **)(iVar4 + 4) == FUN_000f4c64 + 1) {
    if (iVar5 < 1) {
LAB_000f88ec:
      pcVar3 = (undefined1 *)(*(code **)(iVar4 + 0xc));
      local_38 = *(undefined4 *)(param_1 + 0x34);
      goto joined_r0x000f89b4;
    }
    iVar4 = 0;
    do {
      sVar1 = write(param_2[1],(void *)(iVar6 + iVar4),iVar5 - iVar4);
      iVar4 = iVar4 + sVar1;
      if (sVar1 < 0) {
        iVar4 = *param_2;
        *(undefined1 *)(param_2 + 2) = 0;
        goto LAB_000f88ec;
      }
    } while (iVar4 < iVar5);
  }
  else {
    (**(code **)(iVar4 + 4))(param_2,iVar6,iVar5);
  }
  local_38 = *(undefined4 *)(param_1 + 0x34);
  pcVar3 = (undefined1 *)(*(code **)(*param_2 + 0xc));
joined_r0x000f89b4:
  if (pcVar3 == FUN_000f4ccc + 1) {
    iVar4 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_2c + iVar4 + -0xc),4 - iVar4);
      iVar4 = iVar4 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar4 < 4);
  }
  else {
    (*pcVar3)(param_2,&local_38);
  }
  local_3c = *(undefined4 *)(param_1 + 0x38);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar4 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_2c + iVar4 + -0x10),4 - iVar4);
      iVar4 = iVar4 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar4 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,&local_3c);
  }
  local_40 = *(undefined4 *)(param_1 + 0x3c);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar4 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_2c + iVar4 + -0x14),4 - iVar4);
      iVar4 = iVar4 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar4 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,&local_40);
  }
  local_44 = *(undefined4 *)(param_1 + 0x40);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar4 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_2c + iVar4 + -0x18),4 - iVar4);
      iVar4 = iVar4 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar4 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,&local_44);
  }
  if (*(code **)*param_2 == (code *)&LAB_000f4148_1) {
    return (uint)*(byte *)(param_2 + 2);
  }
  uVar2 = (**(code **)*param_2)(param_2);
  return uVar2;
}

