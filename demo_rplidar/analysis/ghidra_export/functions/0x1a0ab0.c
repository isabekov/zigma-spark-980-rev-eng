
void FUN_001a0ab0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = *(int *)(param_2 + 0x78);
  iVar6 = *(int *)(param_3 + 0x78);
  iVar4 = *(int *)(param_2 + 0x74);
  iVar5 = iVar4;
  iVar3 = param_3;
  if (*(int *)(param_2 + 100) == 1) {
    while (iVar4 = *(int *)(iVar5 + 0x74), iVar4 != 0) {
      if (*(int *)(iVar4 + 100) != 2) {
        iVar2 = *(int *)(param_3 + 0x74);
        if (*(int *)(param_3 + 100) != 1) goto LAB_001a0ad2;
        goto LAB_001a0b96;
      }
      iVar5 = iVar4;
    }
    iVar2 = *(int *)(param_3 + 0x74);
    if (*(int *)(param_3 + 100) == 1) {
LAB_001a0b96:
      iVar3 = iVar2;
      goto LAB_001a0b3a;
    }
LAB_001a0b1a:
    if (param_2 != iVar2) {
LAB_001a0b22:
      *(int *)(iVar2 + 0x78) = iVar5;
      *(int *)(iVar5 + 0x74) = iVar2;
    }
    *param_1 = iVar3;
    *(undefined4 *)(iVar3 + 0x74) = 0;
LAB_001a0af0:
    *(int *)(param_2 + 0x78) = iVar6;
    if (iVar6 != 0) {
LAB_001a0af4:
      *(int *)(iVar6 + 0x74) = param_2;
    }
  }
  else {
    iVar2 = *(int *)(param_3 + 0x74);
    iVar5 = param_2;
    if (*(int *)(param_3 + 100) != 1) {
      if (iVar4 == 0) goto LAB_001a0b1a;
LAB_001a0ad2:
      if (iVar2 == 0) goto LAB_001a0b42;
LAB_001a0ad8:
      if (param_3 == iVar4) {
        if (param_2 != iVar2) goto LAB_001a0ae4;
        goto LAB_001a0b74;
      }
      *(int *)(iVar4 + 0x78) = iVar3;
      *(int *)(iVar3 + 0x74) = iVar4;
      if (param_2 != iVar2) {
LAB_001a0ae4:
        *(int *)(iVar2 + 0x78) = iVar5;
        *(int *)(iVar5 + 0x74) = iVar2;
        goto LAB_001a0aec;
      }
      *(int *)(param_2 + 0x78) = iVar6;
      if (iVar6 == 0) goto LAB_001a0b66;
      goto LAB_001a0af4;
    }
    iVar3 = iVar2;
LAB_001a0b3a:
    while (iVar2 = *(int *)(iVar3 + 0x74), iVar2 != 0) {
      if (*(int *)(iVar2 + 100) != 2) {
        if (iVar4 == 0) goto LAB_001a0b1a;
        goto LAB_001a0ad8;
      }
      iVar3 = iVar2;
    }
    if (iVar4 == 0) {
      iVar2 = 0;
      goto LAB_001a0b22;
    }
LAB_001a0b42:
    if (param_3 != iVar4) {
      *(int *)(iVar4 + 0x78) = iVar3;
      *(int *)(iVar3 + 0x74) = iVar4;
    }
    iVar2 = 0;
    *param_1 = iVar5;
    *(undefined4 *)(iVar5 + 0x74) = 0;
LAB_001a0aec:
    if (param_3 != iVar4) goto LAB_001a0af0;
LAB_001a0b74:
    *(int *)(param_2 + 0x78) = iVar3;
    *(int *)(iVar3 + 0x74) = param_2;
  }
  if (param_2 != iVar2) {
    *(int *)(param_3 + 0x78) = iVar1;
    if (iVar1 == 0) {
      return;
    }
    *(int *)(iVar1 + 0x74) = param_3;
    return;
  }
LAB_001a0b66:
  *(int *)(param_3 + 0x78) = iVar5;
  *(int *)(iVar5 + 0x74) = param_3;
  return;
}

