
void FUN_00100ce4(int *param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)((undefined4 *)*param_1);
  iVar3 = puVar1[4] - *param_3;
  if (-1 < iVar3 && iVar3 < (int)puVar1[2]) {
    uVar2 = (uint)~(*param_2 + puVar1[3]) >> 0x1f;
    if (iVar3 <= *param_2 + puVar1[3]) {
      uVar2 = 0;
    }
    if (uVar2 != 0) {
      *(int *)*puVar1 = *(int *)*puVar1 + 1;
    }
  }
  return;
}

