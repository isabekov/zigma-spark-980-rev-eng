
uint CachedGridData_vf03(int param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  int iVar4;
  
  if (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
    iVar3 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(param_1 + 4 + iVar3),4 - iVar3);
      iVar3 = iVar3 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar3 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,param_1 + 4);
  }
  iVar3 = param_1 + 0xc;
  do {
    if (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
      iVar4 = 0;
      do {
        sVar1 = read(param_2[1],(void *)(iVar3 + iVar4),4 - iVar4);
        iVar4 = iVar4 + sVar1;
        if (sVar1 < 1) {
          *(undefined1 *)(param_2 + 2) = 0;
          break;
        }
      } while (iVar4 < 4);
    }
    else {
      (**(code **)(*param_2 + 0xc))(param_2,iVar3);
    }
    iVar3 = iVar3 + 4;
  } while (iVar3 != param_1 + 0x14);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
    iVar3 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(param_1 + 0x14 + iVar3),4 - iVar3);
      iVar3 = iVar3 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        UNRECOVERED_JUMPTABLE = (undefined1 *)(*(code **)(*param_2 + 0xc));
        goto joined_r0x000fabd0;
      }
    } while (iVar3 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,iVar3);
  }
  UNRECOVERED_JUMPTABLE = (undefined1 *)(*(code **)(*param_2 + 0xc));
joined_r0x000fabd0:
  if (UNRECOVERED_JUMPTABLE == FUN_000f4da4 + 1) {
    iVar3 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(param_1 + 0x18 + iVar3),4 - iVar3);
      iVar3 = iVar3 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar3 < 4);
  }
  else {
    (*UNRECOVERED_JUMPTABLE)(param_2,param_1 + 0x18);
  }
  FUN_000fa5b4((int *)(param_2),(int *)((int *)(param_1 + 0x1c)));
  UNRECOVERED_JUMPTABLE = (undefined1 *)(*(code **)*param_2);
  *(float *)(param_1 + 8) = 1.0 / *(float *)(param_1 + 4);
  if (UNRECOVERED_JUMPTABLE == (code *)&LAB_000f4144_1) {
    return (uint)*(byte *)(param_2 + 2);
  }
                    /* WARNING: Could not recover jumptable at 0x000fabf2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)(param_2);
  return uVar2;
}

