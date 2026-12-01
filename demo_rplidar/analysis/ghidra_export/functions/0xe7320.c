/* REVIEW(float-cast): pcode has 8 int->float and 0 float->int reinterpret casts; rewrote 10 and 0 */

void FUN_000e7320(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  ulonglong *puVar12;
  float *pfVar13;
  undefined4 uVar14;
  uint in_fpscr;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar18;
  double dVar17;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float __x;
  ulonglong uVar28;
  ulonglong uVar29;
  float local_60;
  float local_5c [2];
  
  puVar12 = (ulonglong *)(*(ulonglong **)(param_1 + 0x25c0));
  uVar6 = (*(int *)(param_1 + 0x25c4) - (int)puVar12 >> 3) * -0x49249249;
  if (uVar6 < 2) {
                    /* WARNING: Subroutine does not return */
    std____throw_out_of_range_fmt
              ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",1,uVar6);
  }
  fVar24 = *(float *)(param_1 + 0x1c);
  pfVar13 = (float *)((float *)(param_1 + 0x840));
  fVar18 = BITCAST(float, VCVT_S32_TO_F32((int)(short)puVar12[6],(byte)(in_fpscr >> 0x16) & 3));
  fVar19 = BITCAST(float, VCVT_S32_TO_F32((int)*(short *)((int)puVar12 + 0x32),
                                      (byte)(in_fpscr >> 0x16) & 3));
  fVar20 = BITCAST(float, VCVT_S32_TO_F32((int)*(short *)((int)puVar12 + 0x34),
                                      (byte)(in_fpscr >> 0x16) & 3));
  fVar21 = BITCAST(float, VCVT_S32_TO_F32((int)(short)puVar12[0xd],(byte)(in_fpscr >> 0x16) & 3));
  fVar23 = BITCAST(float, VCVT_S32_TO_F32((int)*(short *)((int)puVar12 + 0x6a),
                                      (byte)(in_fpscr >> 0x16) & 3));
  fVar22 = BITCAST(float, VCVT_S32_TO_F32((int)*(short *)((int)puVar12 + 0x6c),
                                      (byte)(in_fpscr >> 0x16) & 3));
  uVar15 = VCVT_S32_TO_F32((int)puVar12[0xc] - (int)puVar12[5],(byte)(in_fpscr >> 0x16) & 3);
  uVar16 = VCVT_S32_TO_F32(*(int *)((int)puVar12 + 100) - *(int *)((int)puVar12 + 0x2c),
                               (byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(param_1 + 0x82c) = uVar15;
  *(undefined4 *)(param_1 + 0x830) = uVar16;
  *pfVar13 = (fVar18 / fVar24) * 9.8;
  *(float *)(param_1 + 0x844) = (fVar19 / fVar24) * 9.8;
  *(float *)(param_1 + 0x848) = (fVar20 / fVar24) * 9.8;
  *(float *)(param_1 + 0x834) = (fVar21 / fVar24) * 9.8;
  *(float *)(param_1 + 0x838) = (fVar23 / fVar24) * 9.8;
  uVar28 = puVar12[7];
  *(float *)(param_1 + 0x83c) = (fVar22 / fVar24) * 9.8;
  fVar18 = *(float *)(puVar12 + 9);
  fVar19 = *(float *)((int)puVar12 + 0x4c);
  fVar21 = *(float *)(puVar12 + 2);
  fVar20 = *(float *)((int)puVar12 + 0x14);
  uVar28 = __aeabi_ul2d(uVar28);
  uVar29 = __aeabi_ul2d(*puVar12);
  pfVar4 = (float *)((float *)(param_1 + 0x25cc));
  pfVar9 = (float *)(*(float **)(param_1 + 0x25e0));
  dVar17 = (BITCAST(double, ((uVar28 & 0xffffffff00000000) + (uVar28 & 0xffffffff))) -
           BITCAST(double, ((uVar29 & 0xffffffff00000000) + (uVar29 & 0xffffffff)))) / 1000000.0;
  *(double *)(param_1 + 0x868) = dVar17;
  fVar18 = (float)((double)(fVar18 - fVar21) / dVar17);
  fVar19 = (float)((double)(fVar19 - fVar20) / dVar17);
  *(float *)(param_1 + 0x25d4) = fVar18;
  *(float *)(param_1 + 0x25d8) = fVar19;
  *pfVar4 = fVar18;
  *(float *)(param_1 + 0x25d0) = fVar19;
  if (pfVar9 == *(float **)(param_1 + 0x25e4)) {
    FUN_0002f564((int *)((int *)(param_1 + 0x25dc)),(undefined4 *)(pfVar4));
    puVar12 = (ulonglong *)(*(ulonglong **)(param_1 + 0x25c0));
    uVar6 = (*(int *)(param_1 + 0x25c4) - (int)puVar12 >> 3) * -0x49249249;
    if (uVar6 < 2) {
                    /* WARNING: Subroutine does not return */
      std____throw_out_of_range_fmt
                ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",1,uVar6
                );
    }
  }
  else {
    if (pfVar9 != (float *)0x0) {
      fVar18 = *(float *)(param_1 + 0x25d0);
      *pfVar9 = *pfVar4;
      pfVar9[1] = fVar18;
    }
    *(float **)(param_1 + 0x25e0) = (float *)(pfVar9 + 2);
  }
  fVar22 = *(float *)((int)puVar12 + 0x44) - *(float *)((int)puVar12 + 0xc);
  fVar26 = *(float *)(puVar12 + 9) - BITCAST(float, puVar12[2]);
  fVar25 = *(float *)((int)puVar12 + 0x4c) - BITCAST(float, (puVar12[2] >> 0x20));
  *(float *)(param_1 + 0x7d4) = fVar22;
  *(float *)(param_1 + 0x7d8) = fVar26;
  *(float *)(param_1 + 0x7dc) = fVar25;
  fVar21 = *(float *)(param_1 + 0x38);
  sincosf(fVar21,local_5c,&local_60);
  fVar23 = local_5c[0];
  fVar18 = local_60;
  *(float *)(param_1 + 0x7bc) = fVar21;
  fVar27 = *(float *)(param_1 + 0x3c);
  sincosf(fVar27,local_5c,&local_60);
  fVar24 = local_5c[0];
  fVar19 = local_60;
  *(float *)(param_1 + 0x7c0) = fVar27;
  __x = *(float *)(param_1 + 0x40);
  sincosf(__x,local_5c,&local_60);
  fVar1 = local_5c[0];
  fVar20 = local_60;
  fVar22 = fVar22 + fVar21;
  *(float *)(param_1 + 0x7c4) = __x;
  sincosf(fVar22,local_5c,&local_60);
  fVar2 = local_5c[0];
  fVar21 = local_60;
  fVar26 = fVar26 + fVar27;
  *(float *)(param_1 + 0x7c8) = fVar22;
  sincosf(fVar26,local_5c,&local_60);
  fVar27 = local_5c[0];
  fVar22 = local_60;
  fVar25 = fVar25 + __x;
  *(float *)(param_1 + 0x7cc) = fVar26;
  sincosf(fVar25,local_5c,&local_60);
  *(float *)(param_1 + 2000) = fVar25;
  *(float *)(param_1 + 0x7e4) = fVar19 * fVar18;
  *(float *)(param_1 + 0x7f0) = fVar24 * fVar18 * fVar1 - fVar20 * fVar23;
  pfVar4 = (float *)(*(float **)(param_1 + 0x88c));
  *(float *)(param_1 + 0x7fc) = fVar24 * fVar18 * fVar20 - fVar23 * fVar1;
  *(float *)(param_1 + 0x7e8) = fVar23 * fVar19;
  *(float *)(param_1 + 0x7f4) = fVar20 * fVar18 + fVar23 * fVar24 * fVar1;
  *(float *)(param_1 + 0x800) = fVar1 * fVar18 + fVar23 * fVar24 * fVar20;
  *(float *)(param_1 + 0x7ec) = -fVar24;
  *(float *)(param_1 + 0x7f8) = fVar1 * fVar19;
  *(float *)(param_1 + 0x804) = fVar20 * fVar19;
  *(float *)(param_1 + 0x808) = fVar22 * fVar21;
  *(float *)(param_1 + 0x814) = fVar27 * fVar21 * local_5c[0] - local_60 * fVar2;
  *(float *)(param_1 + 0x820) = fVar27 * fVar21 * local_60 - fVar2 * local_5c[0];
  *(float *)(param_1 + 0x80c) = fVar2 * fVar22;
  *(float *)(param_1 + 0x818) = local_60 * fVar21 + fVar2 * fVar27 * local_5c[0];
  *(float *)(param_1 + 0x824) = local_5c[0] * fVar21 + fVar2 * fVar27 * local_60;
  *(float *)(param_1 + 0x810) = -fVar27;
  *(float *)(param_1 + 0x81c) = local_5c[0] * fVar22;
  *(float *)(param_1 + 0x828) = local_60 * fVar22;
  if (pfVar4 == *(float **)(param_1 + 0x890)) {
    FUN_000b53bc((int *)((int *)(param_1 + 0x888)),(undefined4 *)(pfVar13));
    pfVar4 = (float *)(*(float **)(param_1 + 0x88c));
  }
  else {
    if (pfVar4 != (float *)0x0) {
      fVar18 = *(float *)(param_1 + 0x844);
      fVar19 = *(float *)(param_1 + 0x848);
      *pfVar4 = *pfVar13;
      pfVar4[1] = fVar18;
      pfVar4[2] = fVar19;
    }
    pfVar4 = (float *)(pfVar4 + 3);
    *(float **)(param_1 + 0x88c) = (float *)(pfVar4);
  }
  pfVar9 = (float *)(*(float **)(param_1 + 0x888));
  if (10 < (uint)(((int)pfVar4 - (int)pfVar9 >> 2) * -0x55555555)) {
    pfVar13 = (float *)(pfVar9 + 3);
    if ((pfVar13 != pfVar4) && (iVar7 = ((int)pfVar4 - (int)pfVar13 >> 2) * -0x55555555, 0 < iVar7))
    {
      fVar18 = pfVar9[2];
      fVar19 = pfVar9[1];
      fVar20 = *pfVar9;
      do {
        iVar7 = iVar7 + -1;
        pfVar13[-3] = *pfVar13;
        *pfVar13 = fVar20;
        pfVar13[-2] = pfVar13[1];
        pfVar13[1] = fVar19;
        pfVar13[-1] = pfVar13[2];
        pfVar13[2] = fVar18;
        pfVar13 = (float *)(pfVar13 + 3);
      } while (iVar7 != 0);
    }
    iVar7 = 0x25e0;
    puVar3 = (undefined4 *)(*(undefined4 **)(param_1 + 0x25dc));
    puVar5 = (undefined4 *)(*(undefined4 **)(param_1 + 0x25e0));
    *(float **)(param_1 + 0x88c) = (float *)(pfVar4 + -3);
    puVar11 = (undefined4 *)(puVar3 + 2);
    if ((puVar11 != puVar5) && (iVar7 = (int)puVar5 - (int)puVar11 >> 3, 0 < iVar7)) {
      iVar8 = iVar7 + 1;
      uVar16 = puVar3[1];
      uVar15 = *puVar3;
      puVar10 = (undefined4 *)(puVar11);
      do {
        uVar14 = *puVar10;
        puVar11 = (undefined4 *)(puVar10 + 2);
        iVar7 = puVar10[1];
        *puVar10 = uVar15;
        puVar10[-2] = uVar14;
        puVar10[-1] = iVar7;
        puVar10[1] = uVar16;
        puVar10 = (undefined4 *)(puVar11);
      } while (puVar11 != puVar3 + iVar8 * 2);
    }
    *(undefined4 **)(param_1 + 0x25e0) = (undefined4 *)(puVar5 + -2);
    FUN_000e5ab8((int)(param_1),(undefined4)(puVar5 + -2),(undefined4)(iVar7),(undefined4)(puVar11));
    FUN_000e5c38((int)(param_1));
    if (*(float *)(param_1 + 0x858) < *(float *)(param_1 + 8)) {
      if (*(float *)(param_1 + 0x85c) < *(float *)(param_1 + 8)) {
        *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x84c);
        *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x850);
        return;
      }
    }
  }
  return;
}

