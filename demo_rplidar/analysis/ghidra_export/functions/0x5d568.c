
void FUN_0005d568(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  piVar1 = (int *)((int *)*param_1);
  uVar4 = *param_2 + piVar1[2];
  uVar2 = ~uVar4 >> 0x1f;
  if (*piVar1 <= (int)uVar4) {
    uVar2 = 0;
  }
  if ((uVar2 != 0) && (iVar3 = piVar1[3] - *param_3, -1 < iVar3 && iVar3 < piVar1[1])) {
    *(undefined1 *)(*piVar1 * iVar3 + *(int *)piVar1[4] + uVar4) = 0x7a;
  }
  return;
}

