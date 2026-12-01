
int FUN_0006b6b4(float param_1,int param_2,float *param_3,byte *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  bool bVar6;
  uint in_fpscr;
  float fVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar14 = *(float *)(param_2 + 4);
  fVar7 = fVar14 * param_1;
  fVar10 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(param_2 + 0x10),(byte)(in_fpscr >> 0x16) & 3));
  fVar15 = BITCAST(float, VCVT_S32_TO_F32((int)(*(float *)(param_2 + 8) + fVar14 * *param_3),
                                      (byte)(in_fpscr >> 0x16) & 3));
  uVar1 = in_fpscr & 0xfffffff;
  if (NAN(fVar15 - fVar7) || NAN(fVar10)) {
    if (0.0 <= fVar7 + fVar15) {
      fVar10 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(param_2 + 0x14),(byte)(uVar1 >> 0x16) & 3));
      fVar14 = BITCAST(float, VCVT_S32_TO_F32((int)(*(float *)(param_2 + 0xc) + fVar14 * param_3[1]),
                                          (byte)(uVar1 >> 0x16) & 3));
      if (NAN(fVar14 - fVar7) || NAN(fVar10)) {
        if (0.0 <= fVar7 + fVar14) {
          uVar8 = (uint)(fVar14 - fVar7);
          iVar4 = *(int *)(param_2 + 0x14) + -1;
          uVar12 = (uint)(fVar15 - fVar7);
          iVar2 = *(int *)(param_2 + 0x10) + -1;
          iVar11 = (int)(fVar7 + fVar15);
          uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
          iVar13 = (int)(fVar7 + fVar14);
          uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
          if (iVar4 <= iVar13) {
            iVar13 = iVar4;
          }
          fVar10 = BITCAST(float, VCVT_S32_TO_F32((int)(short)uVar8,(byte)(uVar1 >> 0x16) & 3));
          if (iVar2 <= iVar11) {
            iVar11 = iVar2;
          }
          fVar9 = BITCAST(float, VCVT_S32_TO_F32((int)(short)uVar12,(byte)(uVar1 >> 0x16) & 3));
          fVar14 = (fVar10 + 0.5) - fVar14;
          if ((int)uVar8 <= iVar13) {
            iVar2 = 0;
            do {
              if ((int)uVar12 <= iVar11) {
                uVar3 = uVar12;
                fVar10 = (fVar9 + 0.5) - fVar15;
                do {
                  fVar16 = fVar10 * fVar10;
                  fVar10 = fVar10 + 1.0;
                  fVar16 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar14 * fVar14 + fVar16),
                                                      (byte)(uVar1 >> 0x16) & 3));
                  if (fVar16 <= fVar7 * fVar7) {
                    iVar2 = iVar2 + 1;
                    bVar5 = *param_4;
                    iVar4 = *(int *)(param_2 + 0x10) * uVar8 + uVar3;
                    bVar6 = (*(byte *)(*(int *)(param_2 + 0x18) + iVar4) & bVar5) == 0;
                    if (bVar6) {
                      bVar5 = param_4[1];
                    }
                    if (bVar6) {
                      *(byte *)(*(int *)(param_2 + 0x18) + iVar4) = bVar5;
                    }
                  }
                  uVar3 = uVar3 + 1;
                } while (iVar11 + 1U != uVar3);
              }
              uVar8 = uVar8 + 1;
              fVar14 = fVar14 + 1.0;
            } while (iVar13 + 1U != uVar8);
            return iVar2;
          }
        }
      }
    }
  }
  return 0;
}

