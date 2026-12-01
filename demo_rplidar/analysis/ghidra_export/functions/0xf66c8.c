
uint TextData_vf02(int param_1,int *param_2)

{
  ssize_t sVar1;
  uint uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 local_24;
  
  local_24 = *(undefined4 *)(param_1 + 8);
  if (*(code **)(*param_2 + 0xc) == FUN_000f4ccc + 1) {
    iVar5 = 0;
    do {
      sVar1 = write(param_2[1],(void *)((int)&local_24 + iVar5),4 - iVar5);
      iVar5 = iVar5 + sVar1;
      if (sVar1 < 0) {
        *(undefined1 *)(param_2 + 2) = 0;
        break;
      }
    } while (iVar5 < 4);
  }
  else {
    (**(code **)(*param_2 + 0xc))(param_2,&local_24);
  }
  puVar3 = (undefined4 *)((undefined4 *)*param_2);
  if ((code *)*puVar3 == (code *)&LAB_000f4148_1) {
    uVar2 = (uint)*(byte *)(param_2 + 2);
  }
  else {
    uVar2 = (*(code *)*puVar3)(param_2);
    puVar3 = (undefined4 *)((undefined4 *)*param_2);
  }
  if (uVar2 != 0) {
    iVar7 = *(int *)(param_1 + 4);
    iVar5 = *(int *)(param_1 + 8);
    if ((code *)puVar3[1] == FUN_000f4c64 + 1) {
      if (iVar5 < 1) goto LAB_000f6712;
      iVar6 = 0;
      do {
        sVar1 = write(param_2[1],(void *)(iVar7 + iVar6),iVar5 - iVar6);
        iVar6 = iVar6 + sVar1;
        if (sVar1 < 0) {
          *(undefined1 *)(param_2 + 2) = 0;
          pcVar4 = (undefined1 *)(*(code **)*param_2);
          goto joined_r0x000f6764;
        }
      } while (iVar6 < iVar5);
    }
    else {
      (*(code *)puVar3[1])(param_2,iVar7,iVar5);
    }
    puVar3 = (undefined4 *)((undefined4 *)*param_2);
  }
LAB_000f6712:
  pcVar4 = (undefined1 *)((code *)*puVar3);
joined_r0x000f6764:
  if (pcVar4 == (code *)&LAB_000f4148_1) {
    pcVar4 = (undefined1 *)((code *)&LAB_000f4148_1);
  }
  else {
    (*pcVar4)(param_2);
    pcVar4 = (undefined1 *)(*(code **)*param_2);
  }
  if (pcVar4 == (code *)&LAB_000f4148_1) {
    return (uint)*(byte *)(param_2 + 2);
  }
  uVar2 = (*pcVar4)(param_2);
  return uVar2;
}

