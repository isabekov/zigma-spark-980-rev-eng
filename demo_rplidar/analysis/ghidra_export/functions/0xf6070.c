
uint ComponentRemovedData_vf03(int param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int iVar5;
  undefined4 local_24 [2];
  
  if (*(code **)(*param_2 + 0xc) == FUN_000f4da4 + 1) {
    iVar5 = 0;
    do {
      sVar1 = read(param_2[1],(void *)(param_1 + 4 + iVar5),4 - iVar5);
      iVar5 = iVar5 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        pcVar4 = (undefined1 *)(*(code **)(*param_2 + 0xc));
        goto joined_r0x000f60ec;
      }
    } while (iVar5 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,param_1 + 4);
  }
  pcVar4 = (undefined1 *)(*(code **)(*param_2 + 0xc));
joined_r0x000f60ec:
  if (pcVar4 == FUN_000f4da4 + 1) {
    iVar5 = 0;
    do {
      sVar1 = read(param_2[1],(void *)((int)local_24 + iVar5),4 - iVar5);
      iVar5 = iVar5 + sVar1;
      if (sVar1 < 1) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar5 < 4);
  }
  else {
    (*pcVar4)(param_2,local_24);
  }
  puVar3 = (undefined4 *)((undefined4 *)*param_2);
  *(undefined4 *)(param_1 + 8) = local_24[0];
  if ((code *)*puVar3 == (code *)&LAB_000f4144_1) {
    return (uint)*(byte *)(param_2 + 2);
  }
  uVar2 = (*(code *)*puVar3)(param_2);
  return uVar2;
}

