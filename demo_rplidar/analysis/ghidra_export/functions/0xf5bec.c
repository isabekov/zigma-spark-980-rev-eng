
uint RobotCmd_vf02(int param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_1c [2];
  
  local_1c[0] = *(undefined4 *)(param_1 + 4);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar3 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_1c + iVar3),4 - iVar3);
      iVar3 = iVar3 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar3 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,local_1c);
  }
  if (*(code **)*param_2 == (code *)&LAB_000f4148_1) {
    return (uint)*(byte *)(param_2 + 2);
  }
  uVar2 = (**(code **)*param_2)(param_2);
  return uVar2;
}

