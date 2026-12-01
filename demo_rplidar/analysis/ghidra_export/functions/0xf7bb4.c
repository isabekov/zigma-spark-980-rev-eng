
uint SerializableCostMap_vf03(int param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint local_2c [2];
  
  if (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
    iVar5 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(param_1 + 4 + iVar5),4 - iVar5);
      iVar5 = iVar5 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar5 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,param_1 + 4);
  }
  iVar5 = param_1 + 0xc;
  iVar7 = param_1 + 0x14;
  do {
    if (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
      iVar6 = 0;
      do {
        sVar1 = read(param_2[1],(void *)(iVar5 + iVar6),4 - iVar6);
        iVar6 = iVar6 + sVar1;
        if (sVar1 < 1) {
          *(undefined1 *)(param_2 + 2) = 0;
          break;
        }
      } while (iVar6 < 4);
    }
    else {
      (**(code **)(*param_2 + 0xc))(param_2,iVar5);
    }
    iVar5 = iVar5 + 4;
  } while (iVar7 != iVar5);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
    iVar5 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(iVar7 + iVar5),4 - iVar5);
      iVar5 = iVar5 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        pcVar3 = (undefined1 *)(*(code **)(*param_2 + 0xc));
        if (pcVar3 == FUN_000f4da4 + 1) goto LAB_000f7c56;
        goto LAB_000f7d54;
      }
    } while (iVar5 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,iVar7);
  }
  pcVar3 = (undefined1 *)(*(code **)(*param_2 + 0xc));
  if (pcVar3 == FUN_000f4da4 + 1) {
LAB_000f7c56:
    iVar5 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(param_1 + 0x18 + iVar5),4 - iVar5);
      iVar5 = iVar5 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        pcVar3 = (undefined1 *)(*(code **)(*param_2 + 0xc));
        if (pcVar3 == FUN_000f4da4 + 1) goto LAB_000f7c78;
        goto LAB_000f7d3c;
      }
    } while (iVar5 < 4);
  }
  else {
LAB_000f7d54:
    (*pcVar3)(param_2,param_1 + 0x18);
  }
  pcVar3 = (undefined1 *)(*(code **)(*param_2 + 0xc));
  if (pcVar3 == FUN_000f4da4 + 1) {
LAB_000f7c78:
    iVar5 = 0;
    do {
      sVar1 = read(param_2[1],(void *)((int)local_2c + iVar5),4 - iVar5);
      iVar5 = iVar5 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar5 < 4);
  }
  else {
LAB_000f7d3c:
    (*pcVar3)(param_2,local_2c);
  }
  if (*(code **)*param_2 == (code *)&LAB_000f4144_1) {
    uVar2 = (uint)*(byte *)(param_2 + 2);
  }
  else {
    uVar2 = (**(code **)*param_2)(param_2);
  }
  if (uVar2 != 0) {
    iVar5 = *(int *)(param_1 + 0x1c);
    uVar2 = *(int *)(param_1 + 0x20) - iVar5;
    if (uVar2 < local_2c[0]) {
      FUN_0002fdbc((int *)((int *)(param_1 + 0x1c)),(uint)(local_2c[0] - uVar2));
      iVar5 = *(int *)(param_1 + 0x1c);
      uVar2 = *(int *)(param_1 + 0x20) - iVar5;
    }
    else if (local_2c[0] < uVar2) {
      *(uint *)(param_1 + 0x20) = local_2c[0] + iVar5;
      uVar2 = local_2c[0];
    }
    puVar4 = (undefined4 *)((undefined4 *)*param_2);
    if ((code *)puVar4[1] == FUN_000f4d3c + 1) {
      if ((int)uVar2 < 1) goto LAB_000f7caa;
      iVar7 = 0;
      do {
        sVar1 = read(param_2[1],(void *)(iVar5 + iVar7),uVar2 - iVar7);
        iVar7 = iVar7 + sVar1;
        if (sVar1 < 1) {
          puVar4 = (undefined4 *)((undefined4 *)*param_2);
          *(undefined1 *)(param_2 + 2) = 0;
          goto LAB_000f7caa;
        }
      } while (iVar7 < (int)uVar2);
    }
    else {
      (*(code *)puVar4[1])(param_2,iVar5,uVar2);
    }
  }
  puVar4 = (undefined4 *)((undefined4 *)*param_2);
LAB_000f7caa:
  pcVar3 = (undefined1 *)((code *)*puVar4);
  *(float *)(param_1 + 8) = 1.0 / *(float *)(param_1 + 4);
  if (pcVar3 == (code *)&LAB_000f4144_1) {
    return (uint)*(byte *)(param_2 + 2);
  }
  uVar2 = (*pcVar3)(param_2);
  return uVar2;
}

