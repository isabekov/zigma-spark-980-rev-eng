
int FUN_0006aec8(float param_1,int param_2,float *param_3,undefined1 *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar12 = *(float *)(param_2 + 4);
  fVar5 = fVar12 * param_1;
  fVar8 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(param_2 + 0x10),(byte)(in_fpscr >> 0x16) & 3));
  fVar13 = BITCAST(float, VCVT_S32_TO_F32((int)(*(float *)(param_2 + 8) + fVar12 * *param_3),
                                      (byte)(in_fpscr >> 0x16) & 3));
  uVar1 = in_fpscr & 0xfffffff;
  if (NAN(fVar13 - fVar5) || NAN(fVar8)) {
    if (0.0 <= fVar5 + fVar13) {
      fVar8 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(param_2 + 0x14),(byte)(uVar1 >> 0x16) & 3));
      fVar12 = BITCAST(float, VCVT_S32_TO_F32((int)(*(float *)(param_2 + 0xc) + fVar12 * param_3[1]),
                                          (byte)(uVar1 >> 0x16) & 3));
      if (NAN(fVar12 - fVar5) || NAN(fVar8)) {
        if (0.0 <= fVar5 + fVar12) {
          uVar6 = (uint)(fVar12 - fVar5);
          iVar2 = *(int *)(param_2 + 0x14) + -1;
          uVar10 = (uint)(fVar13 - fVar5);
          iVar4 = *(int *)(param_2 + 0x10) + -1;
          iVar9 = (int)(fVar5 + fVar13);
          uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
          iVar11 = (int)(fVar5 + fVar12);
          uVar10 = uVar10 & ~((int)uVar10 >> 0x1f);
          if (iVar2 <= iVar11) {
            iVar11 = iVar2;
          }
          fVar8 = BITCAST(float, VCVT_S32_TO_F32((int)(short)uVar6,(byte)(uVar1 >> 0x16) & 3));
          if (iVar4 <= iVar9) {
            iVar9 = iVar4;
          }
          fVar7 = BITCAST(float, VCVT_S32_TO_F32((int)(short)uVar10,(byte)(uVar1 >> 0x16) & 3));
          fVar12 = (fVar8 + 0.5) - fVar12;
          if ((int)uVar6 <= iVar11) {
            iVar2 = 0;
            do {
              if ((int)uVar10 <= iVar9) {
                uVar3 = uVar10;
                fVar8 = (fVar7 + 0.5) - fVar13;
                do {
                  fVar14 = fVar8 * fVar8;
                  fVar8 = fVar8 + 1.0;
                  fVar14 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar12 * fVar12 + fVar14),
                                                      (byte)(uVar1 >> 0x16) & 3));
                  if (fVar14 <= fVar5 * fVar5) {
                    iVar2 = iVar2 + 1;
                    *(undefined1 *)
                     (*(int *)(param_2 + 0x10) * uVar6 + *(int *)(param_2 + 0x18) + uVar3) =
                         *param_4;
                  }
                  uVar3 = uVar3 + 1;
                } while (iVar9 + 1U != uVar3);
              }
              uVar6 = uVar6 + 1;
              fVar12 = fVar12 + 1.0;
            } while (iVar11 + 1U != uVar6);
            return iVar2;
          }
        }
      }
    }
  }
  return 0;
}

