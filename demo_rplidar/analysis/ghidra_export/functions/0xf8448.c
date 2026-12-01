
uint EvadeVFHData_vf03(int param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  
  FUN_000f825c((int *)(param_2),(int *)((int *)(param_1 + 4)));
  if (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
    iVar4 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(param_1 + 0x10 + iVar4),4 - iVar4);
      iVar4 = iVar4 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        pcVar3 = (undefined1 *)(*(code **)(*param_2 + 0xc));
        if (pcVar3 == FUN_000f4da4 + 1) goto LAB_000f849a;
        goto LAB_000f85f4;
      }
    } while (iVar4 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,param_1 + 0x10);
  }
  pcVar3 = (undefined1 *)(*(code **)(*param_2 + 0xc));
  if (pcVar3 == FUN_000f4da4 + 1) {
LAB_000f849a:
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
LAB_000f85f4:
    (*pcVar3)(param_2,param_1 + 0x14);
  }
  if (*(code **)(*param_2 + 0x10) == FUN_000f4ddc + 1) {
    iVar4 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(param_1 + 0x18 + iVar4),2 - iVar4);
      iVar5 = iVar4 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
      iVar4 = 1;
    } while (iVar5 == 1);
  }
  else {
    (**(code **)(*param_2 + 0x10))(param_2,param_1 + 0x18);
  }
  if (*(code **)(*param_2 + 4) == FUN_000f4d3c + 1) {
    sVar1 = read(param_2[1],(void *)(param_1 + 0x1a),1);
    if (sVar1 < 1) {
      *(undefined1 *)(param_2 + 2) = 0;
    }
  }
  else {
    (**(code **)(*param_2 + 4))(param_2);
  }
  if (*(code **)(*param_2 + 4) == FUN_000f4d3c + 1) {
    sVar1 = read(param_2[1],(void *)(param_1 + 0x1b),1);
    if (sVar1 < 1) {
      *(undefined1 *)(param_2 + 2) = 0;
    }
  }
  else {
    (**(code **)(*param_2 + 4))(param_2);
  }
  FUN_000f825c((int *)(param_2),(int *)((int *)(param_1 + 0x1c)));
  FUN_000f78dc((int *)(param_2),(undefined4 *)((undefined4 *)(param_1 + 0x28)));
  if (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
    iVar4 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(param_1 + 0x34 + iVar4),4 - iVar4);
      iVar4 = iVar4 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        pcVar3 = (undefined1 *)(*(code **)(*param_2 + 0xc));
        if (pcVar3 == FUN_000f4da4 + 1) goto LAB_000f856e;
        goto LAB_000f8640;
      }
    } while (iVar4 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,param_1 + 0x34);
  }
  pcVar3 = (undefined1 *)(*(code **)(*param_2 + 0xc));
  if (pcVar3 == FUN_000f4da4 + 1) {
LAB_000f856e:
    iVar4 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(param_1 + 0x38 + iVar4),4 - iVar4);
      iVar4 = iVar4 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        pcVar3 = (undefined1 *)(*(code **)(*param_2 + 0xc));
        if (pcVar3 == FUN_000f4da4 + 1) goto LAB_000f8594;
        goto LAB_000f8628;
      }
    } while (iVar4 < 4);
  }
  else {
LAB_000f8640:
    (*pcVar3)(param_2,param_1 + 0x38);
  }
  pcVar3 = (undefined1 *)(*(code **)(*param_2 + 0xc));
  if (pcVar3 == FUN_000f4da4 + 1) {
LAB_000f8594:
    iVar4 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(param_1 + 0x3c + iVar4),4 - iVar4);
      iVar4 = iVar4 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        pcVar3 = (undefined1 *)(*(code **)(*param_2 + 0xc));
        if (pcVar3 == FUN_000f4da4 + 1) goto LAB_000f85b8;
        goto LAB_000f8610;
      }
    } while (iVar4 < 4);
  }
  else {
LAB_000f8628:
    (*pcVar3)(param_2,param_1 + 0x3c);
  }
  pcVar3 = (undefined1 *)(*(code **)(*param_2 + 0xc));
  if (pcVar3 == FUN_000f4da4 + 1) {
LAB_000f85b8:
    iVar4 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(param_1 + 0x40 + iVar4),4 - iVar4);
      iVar4 = iVar4 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar4 < 4);
  }
  else {
LAB_000f8610:
    (*pcVar3)(param_2,param_1 + 0x40);
  }
  if (*(code **)*param_2 == (code *)&LAB_000f4144_1) {
    return (uint)*(byte *)(param_2 + 2);
  }
                    /* WARNING: Could not recover jumptable at 0x000f866a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)*param_2)(param_2);
  return uVar2;
}

