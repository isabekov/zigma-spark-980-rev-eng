
uint ActuatorCmd_vf02(int param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_25;
  undefined2 local_24;
  undefined2 local_22 [3];
  
  local_22[0] = *(undefined2 *)(param_1 + 4);
  if (*(code **)(*param_2 + 0x10) == FUN_000f4d04 + 1) {
    iVar3 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_22 + iVar3),2 - iVar3);
      iVar3 = iVar3 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar3 < 2);
  }
  else {
    (**(code **)(*param_2 + 0x10))(param_2,local_22);
  }
  local_24 = *(undefined2 *)(param_1 + 6);
  if (*(code **)(*param_2 + 0x10) == FUN_000f4d04 + 1) {
    iVar3 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_22 + iVar3 + -2),2 - iVar3);
      iVar3 = iVar3 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar3 < 2);
  }
  else {
    (**(code **)(*param_2 + 0x10))(param_2,&local_24);
  }
  local_25 = *(undefined1 *)(param_1 + 8);
  if (*(code **)(*param_2 + 4) == FUN_000f4c64 + 1) {
    do {
      sVar1 = write(param_2[1],&local_25,1);
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (sVar1 == 0);
  }
  else {
    (**(code **)(*param_2 + 4))(param_2,&local_25,1);
  }
  if (*(code **)*param_2 == (code *)&LAB_000f4148_1) {
    return (uint)*(byte *)(param_2 + 2);
  }
  uVar2 = (**(code **)*param_2)(param_2);
  return uVar2;
}

