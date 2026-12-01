
void FUN_001b3574(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  
  if (param_1[1] == 0) {
    return;
  }
  piVar5 = (int *)((int *)*param_1);
  piVar3 = (int *)((int *)param_1[9]);
  iVar6 = *piVar3;
  if (iVar6 == *piVar5 + -1) {
    iVar8 = param_1[0x16];
    iVar4 = 0;
    uVar2 = 0;
    pcVar7 = (char *)((char *)(iVar8 + -1));
    do {
      pcVar7 = (char *)(pcVar7 + 1);
      cVar1 = *pcVar7;
      uVar2 = uVar2 + 1;
      *piVar3 = 0;
      if (cVar1 != '\0') {
        *(undefined4 *)(param_1[0x11] + *(int *)(param_1[0x1e] + iVar4) * 4) = 0;
      }
      iVar4 = iVar4 + 4;
      if ((uint)param_1[1] <= uVar2) {
        return;
      }
      piVar5 = (int *)(piVar5 + 1);
      piVar3 = (int *)(piVar3 + 1);
      iVar6 = *piVar3;
    } while (iVar6 == *piVar5 + -1);
  }
  else {
    iVar8 = param_1[0x16];
    iVar4 = 0;
    uVar2 = 0;
  }
  cVar1 = *(char *)(iVar8 + uVar2);
  *piVar3 = iVar6 + 1;
  if (cVar1 == '\0') {
    return;
  }
  *(int *)(param_1[0x11] + *(int *)(param_1[0x1e] + iVar4) * 4) =
       *(int *)(param_1[0x11] + *(int *)(param_1[0x1e] + iVar4) * 4) + 1;
  return;
}

