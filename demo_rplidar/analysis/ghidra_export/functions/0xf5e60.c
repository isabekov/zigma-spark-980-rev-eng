
uint LandmarkEvaluatorData_vf02(int param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 local_28;
  int local_24 [2];
  
  local_28 = *(undefined4 *)(param_1 + 4);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar5 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_24 + iVar5 + -4),4 - iVar5);
      iVar5 = iVar5 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar5 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,&local_28);
  }
  local_24[0] = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar5 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)local_24 + iVar5),4 - iVar5);
      iVar5 = iVar5 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar5 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,local_24);
  }
  puVar3 = (undefined4 *)((undefined4 *)*param_2);
  iVar7 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 0xc) - iVar7;
  if ((code *)puVar3[1] == FUN_000f4c64 + 1) {
    if (iVar5 < 1) {
LAB_000f5f06:
      pcVar4 = (undefined1 *)((code *)*puVar3);
      goto joined_r0x000f5f2a;
    }
    iVar6 = 0;
    do {
      sVar1 = write(param_2[1],(void *)(iVar7 + iVar6),iVar5 - iVar6);
      iVar6 = iVar6 + sVar1;
      if (sVar1 < 0) {
        puVar3 = (undefined4 *)((undefined4 *)*param_2);
        *(undefined1 *)(param_2 + 2) = 0;
        goto LAB_000f5f06;
      }
    } while (iVar6 < iVar5);
  }
  else {
    (*(code *)puVar3[1])(param_2,iVar7,iVar5);
  }
  pcVar4 = (undefined1 *)(*(code **)*param_2);
joined_r0x000f5f2a:
  if (pcVar4 == (code *)&LAB_000f4148_1) {
    return (uint)*(byte *)(param_2 + 2);
  }
  uVar2 = (*pcVar4)(param_2);
  return uVar2;
}

