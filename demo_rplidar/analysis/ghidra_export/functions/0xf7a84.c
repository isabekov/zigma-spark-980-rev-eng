
uint StreamData_vf03(int param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  uint local_24;
  
  if (*(code **)(*param_2 + 0x10) == FUN_000f4ddc + 1) {
    iVar5 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(param_1 + 4 + iVar5),2 - iVar5);
      iVar6 = iVar5 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
      iVar5 = 1;
    } while (iVar6 == 1);
  }
  else {
    (**(code **)(*param_2 + 0x10))(param_2,param_1 + 4);
  }
  if (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
    iVar5 = 0;
    do {
      sVar1 = read(param_2[1],(void *)((int)&local_24 + iVar5),4 - iVar5);
      iVar5 = iVar5 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar5 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,&local_24);
  }
  if (*(code **)*param_2 == (code *)&LAB_000f4144_1) {
    uVar2 = (uint)*(byte *)(param_2 + 2);
  }
  else {
    uVar2 = (**(code **)*param_2)(param_2);
  }
  if (uVar2 != 0) {
    iVar5 = *(int *)(param_1 + 8);
    uVar2 = *(int *)(param_1 + 0xc) - iVar5;
    if (uVar2 < local_24) {
      FUN_0002fdbc((int *)((int *)(param_1 + 8)),(uint)(local_24 - uVar2));
      iVar5 = *(int *)(param_1 + 8);
      uVar2 = *(int *)(param_1 + 0xc) - iVar5;
    }
    else if (local_24 < uVar2) {
      *(uint *)(param_1 + 0xc) = local_24 + iVar5;
      uVar2 = local_24;
    }
    puVar3 = (undefined4 *)((undefined4 *)*param_2);
    if ((code *)puVar3[1] == FUN_000f4d3c + 1) {
      if ((int)uVar2 < 1) goto LAB_000f7af2;
      iVar6 = 0;
      do {
        sVar1 = read(param_2[1],(void *)(iVar5 + iVar6),uVar2 - iVar6);
        iVar6 = iVar6 + sVar1;
        if (sVar1 < 1) {
          *(undefined1 *)(param_2 + 2) = 0;
          pcVar4 = (undefined1 *)(*(code **)*param_2);
          goto joined_r0x000f7b5c;
        }
      } while (iVar6 < (int)uVar2);
    }
    else {
      (*(code *)puVar3[1])(param_2,iVar5,uVar2);
    }
  }
  puVar3 = (undefined4 *)((undefined4 *)*param_2);
LAB_000f7af2:
  pcVar4 = (undefined1 *)((code *)*puVar3);
joined_r0x000f7b5c:
  if (pcVar4 == (code *)&LAB_000f4144_1) {
    return (uint)*(byte *)(param_2 + 2);
  }
  uVar2 = (*pcVar4)(param_2);
  return uVar2;
}

