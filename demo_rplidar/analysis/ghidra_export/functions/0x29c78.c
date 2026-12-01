/* REVIEW(float-cast): pcode has 11 int->float and 1 float->int reinterpret casts; rewrote 11 and 0 */

void FUN_00029c78(float param_1,int param_2,float *param_3)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  uint uVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  short local_44;
  
  fVar21 = *(float *)(param_2 + 0x34);
  fVar19 = BITCAST(float, VCVT_S32_TO_F32((int)(*(float *)(param_2 + 0x38) + fVar21 * *param_3),
                                      (byte)(in_fpscr >> 0x16) & 3));
  uVar9 = in_fpscr & 0xfffffff;
  if ((0.0 <= fVar19) &&
     (fVar16 = BITCAST(float, VCVT_S32_TO_F32((int)(*(float *)(param_2 + 0x3c) + fVar21 * param_3[1]),
                                          (byte)(uVar9 >> 0x16) & 3)), 0.0 <= fVar16)) {
    uVar4 = *(uint *)(param_2 + 0x40);
    fVar14 = BITCAST(float, VCVT_S32_TO_F32(uVar4,(byte)(uVar9 >> 0x16) & 3));
    uVar5 = uVar9 | (uint)(fVar19 < fVar14) << 0x1f;
    uVar8 = uVar5 | (uint)(NAN(fVar19) || NAN(fVar14)) << 0x1c;
    if ((byte)(uVar5 >> 0x1f) != ((byte)(uVar8 >> 0x1c) & 1)) {
      uVar5 = *(uint *)(param_2 + 0x44);
      fVar14 = BITCAST(float, VCVT_S32_TO_F32(uVar5,(byte)(uVar8 >> 0x16) & 3));
      if ((NAN(fVar16) || NAN(fVar14)) &&
         (uVar8 = uVar9 | (uint)(param_1 < 0.0) << 0x1f | (uint)(param_1 == 0.0) << 0x1e,
         uVar9 = uVar8 | (uint)NAN(param_1) << 0x1c, bVar3 = (byte)(uVar8 >> 0x18),
         !(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar9 >> 0x1c) & 1))) {
        fVar14 = 0.0;
        while (uVar5 = FUN_00097248((uint)((uint)(param_1 * fVar21)),(int)(*(int *)(param_2 + 0x48)),(uint)(uVar4),(uint)(uVar5),
                                    (uint)((int)fVar19),(uint)((int)fVar16),(char)(*(char *)(param_2 + 0x2a))), uVar5 == 0)
        {
          fVar17 = *(float *)(param_2 + 0x34);
          fVar15 = fVar17 * fVar14;
          cVar1 = *(char *)(param_2 + 0x2a);
          fVar10 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(param_2 + 0x40),(byte)(uVar9 >> 0x16) & 3));
          uVar2 = *(undefined1 *)(param_2 + 0x2b);
          fVar20 = BITCAST(float, VCVT_S32_TO_F32((int)(*(float *)(param_2 + 0x38) + fVar17 * *param_3),
                                              (byte)(uVar9 >> 0x16) & 3));
          fVar11 = fVar20 - fVar15;
          uVar9 = uVar9 & 0xfffffff;
          uVar5 = uVar9 | (uint)(fVar11 < fVar10) << 0x1f;
          if ((SUB41(uVar5 >> 0x1f,0) != (NAN(fVar11) || NAN(fVar10))) &&
             (uVar5 = uVar9, 0.0 <= fVar20 + fVar15)) {
            fVar10 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(param_2 + 0x44),(byte)(uVar9 >> 0x16) & 3));
            fVar18 = BITCAST(float, VCVT_S32_TO_F32((int)(*(float *)(param_2 + 0x3c) +
                                                     fVar17 * param_3[1]),(byte)(uVar9 >> 0x16) & 3))
            ;
            fVar17 = fVar18 - fVar15;
            uVar5 = uVar9 | (uint)(fVar17 < fVar10) << 0x1f;
            if ((SUB41(uVar5 >> 0x1f,0) != (NAN(fVar17) || NAN(fVar10))) &&
               (uVar5 = uVar9, 0.0 <= fVar18 + fVar15)) {
              iVar7 = *(int *)(param_2 + 0x44) + -1;
              iVar6 = *(int *)(param_2 + 0x40) + -1;
              uVar4 = (int)fVar17 & ~((int)fVar17 >> 0x1f);
              iVar12 = (int)(fVar18 + fVar15);
              uVar8 = (int)fVar11 & ~((int)fVar11 >> 0x1f);
              local_44 = (short)uVar8;
              fVar10 = BITCAST(float, VCVT_S32_TO_F32((int)(short)uVar4,(byte)(uVar9 >> 0x16) & 3));
              iVar13 = (int)(fVar20 + fVar15);
              if (iVar7 <= iVar12) {
                iVar12 = iVar7;
              }
              fVar11 = BITCAST(float, VCVT_S32_TO_F32((int)local_44,(byte)(uVar9 >> 0x16) & 3));
              if (iVar6 <= iVar13) {
                iVar13 = iVar6;
              }
              fVar18 = (fVar10 + 0.5) - fVar18;
              if (((int)uVar4 <= iVar12) && ((int)uVar8 <= iVar13)) {
                do {
                  uVar5 = uVar8;
                  fVar10 = (fVar11 + 0.5) - fVar20;
                  do {
                    fVar17 = fVar10 * fVar10;
                    fVar10 = fVar10 + 1.0;
                    fVar17 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar18 * fVar18 + fVar17),
                                                        (byte)(uVar9 >> 0x16) & 3));
                    if (fVar17 <= fVar15 * fVar15) {
                      iVar6 = *(int *)(param_2 + 0x40) * uVar4 + uVar5;
                      if (*(char *)(*(int *)(param_2 + 0x48) + iVar6) == cVar1) {
                        *(undefined1 *)(*(int *)(param_2 + 0x48) + iVar6) = uVar2;
                      }
                    }
                    uVar5 = uVar5 + 1;
                  } while (iVar13 + 1U != uVar5);
                  uVar4 = uVar4 + 1;
                  fVar18 = fVar18 + 1.0;
                  uVar5 = uVar9;
                } while (uVar4 != iVar12 + 1U);
              }
            }
          }
          fVar14 = fVar14 + *(float *)(param_2 + 0x30);
          uVar5 = uVar5 & 0xfffffff | (uint)(param_1 < fVar14) << 0x1f |
                  (uint)(param_1 == fVar14) << 0x1e;
          uVar9 = uVar5 | (uint)(NAN(param_1) || NAN(fVar14)) << 0x1c;
          bVar3 = (byte)(uVar5 >> 0x18);
          if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar9 >> 0x1c) & 1)) {
            return;
          }
          uVar4 = *(uint *)(param_2 + 0x40);
          uVar5 = *(uint *)(param_2 + 0x44);
        }
      }
    }
  }
  return;
}

