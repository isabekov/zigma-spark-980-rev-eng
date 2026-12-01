
void FUN_00053484(undefined4 param_1,int param_2,int *param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ostream *poVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int **unaff_r10;
  byte bVar11;
  byte bVar12;
  bool bVar13;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float unaff_s18;
  float fVar18;
  undefined1 local_75;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 auStack_6c [2];
  undefined4 *local_64;
  undefined4 *local_60;
  float *local_5c;
  float *local_58;
  float *local_54;
  int *local_50;
  float local_4c;
  code *local_48;
  undefined1 *local_44;
  
  if (param_3[1] == *param_3) {
    return;
  }
  fVar14 = BITCAST(float, FUN_000a2ac0());
  lVar2 = lroundf((fVar14 / 1000.0) / *(float *)(param_2 + 0x3c));
  iVar9 = *param_3;
  iVar10 = param_3[1];
  local_5c = (float *)((float *)0x0);
  bVar13 = iVar9 != iVar10;
  local_58 = (float *)((float *)0x0);
  if (bVar13) {
    iVar9 = iVar9 + 0x20;
  }
  local_54 = (float *)((float *)0x0);
  if (bVar13) {
    unaff_r10 = (int **)(&local_50);
  }
  fVar14 = BITCAST(float, VCVT_S32_TO_F32(lVar2 / 2,(byte)(in_fpscr >> 0x16) & 3));
  if (bVar13) {
    unaff_s18 = 1.0;
  }
  fVar14 = fVar14 * *(float *)(param_2 + 0x3c);
  if (bVar13) {
    do {
      HintPreloadData(iVar9);
      if (*(char *)(iVar9 + -0x20) == '\0') {
        pfVar7 = (float *)(*(float **)(iVar9 + -0x1c));
        pfVar8 = (float *)(*(float **)(iVar9 + -0x18));
        HintPreloadData(iVar9 + 4);
        if (pfVar8 != pfVar7) {
          do {
            while( true ) {
              fVar16 = pfVar7[1];
              fVar18 = *(float *)(param_2 + 0x3c);
              local_64 = (undefined4 *)(BITCAST(undefined4 *, (fVar14 + *pfVar7)));
              fVar15 = *(float *)(param_2 + 0x30);
              local_4c = pfVar7[3];
              uVar1 = in_fpscr & 0xfffffff | (uint)(fVar16 < local_4c) << 0x1f |
                      (uint)(fVar16 == local_4c) << 0x1e;
              in_fpscr = uVar1 | (uint)(NAN(fVar16) || NAN(local_4c)) << 0x1c;
              bVar12 = (byte)(uVar1 >> 0x18);
              bVar11 = bVar12 >> 7;
              bVar13 = (bool)(bVar12 >> 6 & 1);
              bVar12 = (byte)(in_fpscr >> 0x1c) & 1;
              local_50 = (int *)(BITCAST(int *, (fVar14 + pfVar7[2])));
              if (bVar13 || bVar11 != bVar12) {
                local_60 = (undefined4 *)(BITCAST(undefined4 *, (fVar16 - fVar14)));
              }
              else {
                local_60 = (undefined4 *)(BITCAST(undefined4 *, (fVar14 + fVar16)));
              }
              fVar16 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(param_2 + 0x38) + -1,
                                                  (byte)(in_fpscr >> 0x16) & 3));
              if (bVar13 || bVar11 != bVar12) {
                local_4c = fVar14 + local_4c;
              }
              else {
                local_4c = local_4c - fVar14;
              }
              fVar17 = BITCAST(float, VCVT_S32_TO_F32((int)(*(float *)(param_2 + 0x2c) - unaff_s18),
                                                  (byte)(in_fpscr >> 0x16) & 3));
              lVar3 = lroundf(fVar17 - BITCAST(float, local_60) / fVar18);
              fVar15 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar16 - fVar15),
                                                  (byte)(in_fpscr >> 0x16) & 3));
              lVar4 = lroundf(fVar15 - BITCAST(float, local_64) / fVar18);
              fVar17 = *(float *)(param_2 + 0x3c);
              fVar15 = *(float *)(param_2 + 0x30);
              local_60 = (undefined4 *)((undefined4 *)VCVT_S32_TO_F32(lVar4,(byte)(in_fpscr >> 0x16) & 3));
              local_64 = (undefined4 *)((undefined4 *)VCVT_S32_TO_F32(lVar3,(byte)(in_fpscr >> 0x16) & 3));
              fVar18 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(param_2 + 0x38) + -1,
                                                  (byte)(in_fpscr >> 0x16) & 3));
              fVar16 = BITCAST(float, VCVT_S32_TO_F32((int)(*(float *)(param_2 + 0x2c) - unaff_s18),
                                                  (byte)(in_fpscr >> 0x16) & 3));
              lVar3 = lroundf(fVar16 - local_4c / fVar17);
              fVar15 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar18 - fVar15),
                                                  (byte)(in_fpscr >> 0x16) & 3));
              lVar4 = lroundf(fVar15 - BITCAST(float, local_50) / fVar17);
              local_50 = (int *)((int *)VCVT_S32_TO_F32(lVar3,(byte)(in_fpscr >> 0x16) & 3));
              local_4c = BITCAST(float, VCVT_S32_TO_F32(lVar4,(byte)(in_fpscr >> 0x16) & 3));
              if (local_58 != local_54) break;
              FUN_000529a8((undefined4 *)(&local_5c),(undefined4 *)(&local_64),(undefined4 *)(unaff_r10));
              pfVar7 = (float *)(pfVar7 + 4);
              if (pfVar8 == pfVar7) goto LAB_00053660;
            }
            if (local_58 != (float *)0x0) {
              *local_58 = BITCAST(float, local_64);
              local_58[1] = BITCAST(float, local_60);
              local_58[2] = BITCAST(float, local_50);
              local_58[3] = local_4c;
            }
            pfVar7 = (float *)(pfVar7 + 4);
            local_58 = (float *)(local_58 + 4);
          } while (pfVar8 != pfVar7);
        }
      }
LAB_00053660:
      pfVar8 = (float *)(local_58);
      iVar6 = iVar9 + -0x10;
      iVar9 = iVar9 + 0x10;
      pfVar7 = (float *)(local_5c);
    } while (iVar10 != iVar6);
    for (; pfVar8 != pfVar7; pfVar7 = (float *)(pfVar7 + 4)) {
      if (0 < lVar2) {
        iVar9 = 0;
        do {
          fVar15 = pfVar7[3];
          fVar16 = pfVar7[1];
          fVar14 = BITCAST(float, VCVT_S32_TO_F32(iVar9,(byte)(in_fpscr >> 0x16) & 3));
          fVar17 = *pfVar7;
          fVar18 = pfVar7[2];
          local_70 = *(undefined4 *)(param_2 + 0x38);
          local_74 = *(undefined4 *)(param_2 + 0x34);
          local_75 = 0x40;
          local_48 = (undefined1 *)((code *)0x0);
          local_64 = (undefined4 *)(&local_74);
          local_60 = (undefined4 *)(&local_70);
          local_50 = (int *)(operator_new(0x10));
          local_44 = (undefined1 *)(&LAB_0004f7c0_1);
          local_48 = (undefined1 *)(FUN_0004fa3c + 1);
          *local_50 = (int)&local_64;
          local_50[1] = param_2 + 0xc;
          local_50[2] = (int)&local_74;
          local_50[3] = (int)&local_75;
          FUN_0004fb30((int)((int)fVar17),(int)((int)(fVar14 + fVar16)),(int)((int)fVar18),(int)((int)(fVar14 + fVar15)),
                       (int)((int)&local_50));
          if (local_48 != (code *)0x0) {
            (*local_48)(&local_50,&local_50,3);
          }
          iVar9 = iVar9 + 1;
        } while (lVar2 != iVar9);
      }
    }
  }
  ceres_24f8a8((undefined4 *)(auStack_6c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_clean_cacl_clean_point.cc")
               ,(undefined4)(0x453));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_6c)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"has cleaned line size =",0x17);
  std__ostream___M_insert_unsigned_long((ulong)poVar5);
  ceres_24ff84((undefined4 *)(auStack_6c));
  if (local_5c != (float *)0x0) {
    operator_delete(local_5c);
  }
  return;
}

