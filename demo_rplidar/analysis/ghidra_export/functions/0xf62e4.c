
uint MallinfoData_vf03(int param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  
  if (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
    iVar4 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(param_1 + 4 + iVar4),4 - iVar4);
      iVar4 = iVar4 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        pcVar3 = (undefined1 *)(*(code **)(*param_2 + 0xc));
        goto joined_r0x000f63d2;
      }
    } while (iVar4 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,param_1 + 4);
  }
  pcVar3 = (undefined1 *)(*(code **)(*param_2 + 0xc));
joined_r0x000f63d2:
  if (pcVar3 == FUN_000f4da4 + 1) {
    iVar4 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(param_1 + 8 + iVar4),4 - iVar4);
      iVar4 = iVar4 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar4 < 4);
    pcVar3 = (undefined1 *)(*(code **)(*param_2 + 0xc));
  }
  else {
    (*pcVar3)(param_2,param_1 + 8);
    pcVar3 = (undefined1 *)(*(code **)(*param_2 + 0xc));
  }
  if (pcVar3 == FUN_000f4da4 + 1) {
    iVar4 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(param_1 + 0xc + iVar4),4 - iVar4);
      iVar4 = iVar4 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar4 < 4);
    pcVar3 = (undefined1 *)(*(code **)(*param_2 + 0xc));
  }
  else {
    (*pcVar3)(param_2,param_1 + 0xc);
    pcVar3 = (undefined1 *)(*(code **)(*param_2 + 0xc));
  }
  if (pcVar3 == FUN_000f4da4 + 1) {
    iVar4 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(param_1 + 0x10 + iVar4),4 - iVar4);
      iVar4 = iVar4 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar4 < 4);
    pcVar3 = (undefined1 *)(*(code **)(*param_2 + 0xc));
  }
  else {
    (*pcVar3)(param_2,param_1 + 0x10);
    pcVar3 = (undefined1 *)(*(code **)(*param_2 + 0xc));
  }
  if (pcVar3 == FUN_000f4da4 + 1) {
    iVar4 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(param_1 + 0x14 + iVar4),4 - iVar4);
      iVar4 = iVar4 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar4 < 4);
  }
  else {
    (*pcVar3)(param_2,param_1 + 0x14);
  }
  if (*(code **)*param_2 == (code *)&LAB_000f4144_1) {
    return (uint)*(byte *)(param_2 + 2);
  }
                    /* WARNING: Could not recover jumptable at 0x000f6436. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)*param_2)(param_2);
  return uVar2;
}

