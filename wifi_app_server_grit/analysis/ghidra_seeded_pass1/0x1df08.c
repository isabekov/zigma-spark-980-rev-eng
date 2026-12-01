
int cJSON_Duplicate(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_0001cede(DAT_0003f610);
  if (iVar1 == 0) {
    return 0;
  }
  *(uint *)(iVar1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffeff;
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  uVar4 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(iVar1 + 0x1c) = uVar4;
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar2 = FUN_0001d2ec();
    *(int *)(iVar1 + 0x10) = iVar2;
    if (iVar2 == 0) goto LAB_0001df4e;
  }
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 != 0) {
    if (-1 < *(int *)(param_1 + 0xc) << 0x16) {
      iVar2 = FUN_0001d2ec();
    }
    *(int *)(iVar1 + 0x20) = iVar2;
    if (iVar2 == 0) goto LAB_0001df4e;
  }
  if (param_2 == 0) {
    return iVar1;
  }
  piVar5 = *(int **)(param_1 + 8);
  piVar6 = (int *)0x0;
  while( true ) {
    if (piVar5 == (int *)0x0) {
      return iVar1;
    }
    piVar3 = (int *)cJSON_Duplicate(piVar5,1);
    if (piVar3 == (int *)0x0) break;
    if (piVar6 == (int *)0x0) {
      *(int **)(iVar1 + 8) = piVar3;
    }
    else {
      *piVar6 = (int)piVar3;
      piVar3[1] = (int)piVar6;
    }
    piVar5 = (int *)*piVar5;
    piVar6 = piVar3;
  }
LAB_0001df4e:
  cJSON_Delete(iVar1);
  return 0;
}

