
uint ActuatorCmd_vf03(int param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  
  if (*(code **)(*param_2 + 0x10) == FUN_000f4ddc + 1) {
    iVar4 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(param_1 + 4 + iVar4),2 - iVar4);
      iVar5 = iVar4 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        pcVar3 = (undefined1 *)(*(code **)(*param_2 + 0x10));
        if (pcVar3 == FUN_000f4ddc + 1) goto LAB_000f51d8;
        goto LAB_000f5234;
      }
      iVar4 = 1;
    } while (iVar5 == 1);
  }
  else {
    (**(code **)(*param_2 + 0x10))(param_2,param_1 + 4);
  }
  pcVar3 = (undefined1 *)(*(code **)(*param_2 + 0x10));
  if (pcVar3 == FUN_000f4ddc + 1) {
LAB_000f51d8:
    iVar4 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(param_1 + 6 + iVar4),2 - iVar4);
      iVar5 = iVar4 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
      iVar4 = 1;
    } while (iVar5 == 1);
  }
  else {
LAB_000f5234:
    (*pcVar3)(param_2,param_1 + 6);
  }
  if (*(code **)(*param_2 + 4) == FUN_000f4d3c + 1) {
    sVar1 = read(param_2[1],(void *)(param_1 + 8),1);
    if (sVar1 < 1) {
      *(undefined1 *)(param_2 + 2) = 0;
    }
  }
  else {
    (**(code **)(*param_2 + 4))(param_2);
  }
  if (*(code **)*param_2 == (code *)&LAB_000f4144_1) {
    return (uint)*(byte *)(param_2 + 2);
  }
                    /* WARNING: Could not recover jumptable at 0x000f5250. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)*param_2)(param_2);
  return uVar2;
}

