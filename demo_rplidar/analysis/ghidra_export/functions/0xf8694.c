
void FUN_000f8694(int *param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int local_30;
  undefined4 local_2c [2];
  
  local_30 = param_2[1] - *param_2 >> 2;
  if (*(code **)(*param_1 + 0xc) == FUN_000f4ccc + 1) {
    iVar4 = 0;
    do {
      sVar1 = write(param_1[1],(void *)((int)local_2c + iVar4 + -4),4 - iVar4);
      iVar4 = iVar4 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_1 + 2) = 0;
        uVar3 = param_2[1] - *param_2;
        goto joined_r0x000f86f0;
      }
    } while (iVar4 < 4);
  }
  else {
    (**(code **)(*param_1 + 0xc))(param_1,&local_30);
  }
  uVar3 = param_2[1] - *param_2;
joined_r0x000f86f0:
  if (uVar3 >> 2 != 0) {
    uVar3 = 0;
    while( true ) {
      if (*(code **)*param_1 == (code *)&LAB_000f4148_1) {
        uVar2 = (uint)*(byte *)(param_1 + 2);
      }
      else {
        uVar2 = (**(code **)*param_1)(param_1);
      }
      if (uVar2 == 0) break;
      local_2c[0] = *(undefined4 *)(*param_2 + uVar3 * 4);
      if (*(code **)(*param_1 + 0xc) == FUN_000f4ccc + 1) {
        iVar4 = 0;
        do {
          sVar1 = write(param_1[1],(void *)((int)local_2c + iVar4),4 - iVar4);
          iVar4 = iVar4 + sVar1;
          if (sVar1 < 0) {
            *(undefined1 *)(param_1 + 2) = 0;
            break;
          }
        } while (iVar4 < 4);
      }
      else {
        (**(code **)(*param_1 + 0xc))(param_1,local_2c);
      }
      uVar3 = uVar3 + 1;
      if ((uint)(param_2[1] - *param_2 >> 2) <= uVar3) {
        return;
      }
    }
  }
  return;
}

