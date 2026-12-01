
bool FUN_000caf5c(undefined4 *param_1,float *param_2,float *param_3)

{
  bool bVar1;
  bool bVar2;
  undefined4 *puVar3;
  uint in_fpscr;
  int iVar4;
  int iVar5;
  float fVar6;
  
  iVar4 = (int)*param_2;
  if (iVar4 < 0) {
    return false;
  }
  puVar3 = (undefined4 *)((undefined4 *)*param_1);
  iVar5 = (int)*param_3;
  bVar1 = iVar4 < **(int **)*puVar3;
  bVar2 = -1 < iVar5 && bVar1;
  if (-1 < iVar5 && bVar1) {
    if (iVar5 < *(int *)((undefined4 *)*puVar3)[1]) {
      fVar6 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)puVar3[2],(byte)(in_fpscr >> 0x16) & 3));
      fVar6 = *param_2 + fVar6 * *param_3;
      return *(byte *)(*(int *)puVar3[1] + (uint)(0.0 < fVar6) * (int)fVar6) < 0x81;
    }
    bVar2 = false;
  }
  return bVar2;
}

