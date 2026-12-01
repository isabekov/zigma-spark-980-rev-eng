
void FUN_00063384(undefined4 param_1,int *param_2,float *param_3)

{
  uint uVar1;
  byte bVar2;
  int *__s;
  float *pfVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  
  __s = (int *)(operator_new(0x5a0));
  memset(__s,0,0x5a0);
  memset(param_3,0,0x5a0);
  iVar9 = 0;
  iVar7 = *param_2 + 100;
  iVar8 = (param_2[1] - *param_2 >> 2) * -0x55555555;
  if (iVar8 != 0) {
    do {
      pfVar6 = (float *)(*(float **)(iVar7 + -0x60));
      pfVar3 = (float *)(*(float **)(iVar7 + -100));
      HintPreloadData(iVar7);
      pfVar5 = (float *)(param_3);
      piVar4 = (int *)(__s);
      if ((uint)((int)pfVar6 - (int)pfVar3) >> 2 != 0) {
        do {
          fVar10 = *pfVar3;
          pfVar3 = (float *)(pfVar3 + 1);
          uVar1 = in_fpscr & 0xfffffff | (uint)(fVar10 < 0.0) << 0x1f |
                  (uint)(fVar10 == 0.0) << 0x1e;
          in_fpscr = uVar1 | (uint)NAN(fVar10) << 0x1c;
          bVar2 = (byte)(uVar1 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            fVar11 = *pfVar5;
            *piVar4 = *piVar4 + 1;
            *pfVar5 = fVar11 + fVar10;
          }
          pfVar5 = (float *)(pfVar5 + 1);
          piVar4 = (int *)(piVar4 + 1);
        } while (pfVar6 != pfVar3);
      }
      iVar9 = iVar9 + 1;
      iVar7 = iVar7 + 0xc;
    } while (iVar9 != iVar8);
  }
  piVar4 = (int *)(__s + -1);
  do {
    piVar4 = (int *)(piVar4 + 1);
    if (0 < *piVar4) {
      fVar10 = BITCAST(float, VCVT_S32_TO_F32(*piVar4,(byte)(in_fpscr >> 0x16) & 3));
      *param_3 = *param_3 / fVar10;
    }
    param_3 = (float *)(param_3 + 1);
  } while (__s + 0x167 != piVar4);
  operator_delete(__s);
  return;
}

