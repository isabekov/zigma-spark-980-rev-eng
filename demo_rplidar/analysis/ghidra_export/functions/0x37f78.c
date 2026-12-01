/* REVIEW(float-cast): pcode has 11 int->float and 2 float->int reinterpret casts; rewrote 11 and 0 */

undefined4 FUN_00037f78(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  void *pvVar6;
  int *extraout_r0;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  short *psVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  short *psVar19;
  short *psVar20;
  undefined4 uVar21;
  int *piVar22;
  float *pfVar23;
  uint in_fpscr;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  int *local_b0;
  short *local_ac;
  undefined4 local_a8;
  int *local_a4;
  int local_a0;
  undefined4 *local_9c;
  undefined4 *local_98;
  undefined4 *local_94;
  int local_8c [5];
  undefined4 local_78;
  float local_58 [9];
  
  if (param_3 == 0) {
    printf("\t\tmodified A*");
  }
  else {
    printf("\t\tstandard A*");
  }
  if ((-1 < (short)param_1[1]) && (-1 < *(short *)((int)param_1 + 6))) {
    iVar5 = *(int *)*param_1;
    if (((short)param_1[1] < iVar5) &&
       ((((iVar17 = ((int *)*param_1)[1], *(short *)((int)param_1 + 6) < iVar17 &&
          (-1 < (short)param_1[2])) && (-1 < *(short *)((int)param_1 + 10))) &&
        (((short)param_1[2] < iVar5 && (*(short *)((int)param_1 + 10) < iVar17)))))) {
      uVar18 = iVar17 * iVar5;
      local_58[0] = BITCAST(float, ((uint)local_58[0] & 0xffffff00));
      FUN_00035f94((undefined4 *)(local_8c),(uint)(uVar18),(byte *)((byte *)local_58));
      if (0x3fffffff < uVar18) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      pvVar6 = (void *)(operator_new(uVar18 * 4));
      local_9c = (undefined4 *)((undefined4 *)0x0);
      local_98 = (undefined4 *)((undefined4 *)0x0);
      local_94 = (undefined4 *)((undefined4 *)0x0);
      local_58[0] = 0.0;
      local_58[1] = 0.0;
      local_58[2] = 0.0;
      local_58[3] = 0.0;
      local_58[4] = 0.0;
      local_58[5] = 0.0;
      FUN_00033c58((uint *)((uint *)(param_1 + 8)),(undefined2 *)((undefined2 *)local_58));
      sVar2 = *(short *)((int)param_1 + 6);
      iVar17 = param_1[1];
      *(short *)((int)extraout_r0 + 2) = sVar2;
      sVar3 = *(short *)((int)param_1 + 6);
      *(short *)extraout_r0 = (short)iVar17;
      iVar11 = param_1[1];
      *(short *)((int)extraout_r0 + 6) = sVar3;
      sVar3 = *(short *)((int)param_1 + 10);
      *(short *)(extraout_r0 + 1) = (short)iVar11;
      iVar11 = param_1[2];
      iVar13 = (int)sVar2 - (int)sVar3;
      extraout_r0[3] = 0;
      extraout_r0[4] = 0;
      iVar17 = (int)(short)iVar17 - (int)(short)iVar11;
      fVar24 = BITCAST(float, VCVT_U32_TO_F32
                                (iVar17 * iVar17 + iVar13 * iVar13,(byte)(in_fpscr >> 0x16) & 3));
      in_fpscr = in_fpscr & 0xfffffff;
      local_b0 = (int *)(extraout_r0);
      if (fVar24 < 0.0) {
        sqrtf(fVar24);
      }
      extraout_r0[5] = (int)(SQRT(fVar24) + 0.0);
      FUN_00037e1c((int *)((int *)&local_9c),(int *)((int *)&local_b0));
      param_1[0xb] = 0;
      while (local_9c != local_98) {
        while( true ) {
          local_b0 = (int *)((int *)*local_9c);
          if (7 < (int)local_98 - (int)local_9c) {
            iVar17 = local_98[-1];
            local_98[-1] = *local_9c;
            FUN_00037ea4((int)((int)local_9c),(int)(0),(int)((int)(local_98 + -1) - (int)local_9c >> 2),(int)(iVar17));
          }
          piVar16 = (int *)(local_b0);
          local_98 = (undefined4 *)(local_98 + -1);
          uVar9 = iVar5 * *(short *)((int)local_b0 + 2) + (int)(short)*local_b0;
          uVar8 = 1 << (uVar9 & 0x1f);
          uVar18 = *(uint *)(local_8c[0] + (uVar9 >> 5) * 4);
          if ((uVar8 & uVar18) == 0) break;
          local_b0 = (int *)((int *)0x0);
          piVar16[6] = param_1[10];
          param_1[10] = (int)piVar16;
          if (local_9c == local_98) goto LAB_00038128;
        }
        iVar11 = local_b0[1];
        iVar13 = param_1[0xb];
        *(uint *)(local_8c[0] + (uVar9 >> 5) * 4) = uVar18 | uVar8;
        iVar17 = param_1[2];
        *(int *)((int)pvVar6 + uVar9 * 4) = iVar11;
        iVar11 = *local_b0;
        param_1[0xb] = iVar13 + 1;
        if (((short)iVar11 == (short)iVar17) &&
           (*(short *)((int)local_b0 + 2) == *(short *)((int)param_1 + 10))) goto LAB_000384ec;
        uVar8 = 0;
        piVar12 = (int *)(local_b0 + 1);
        uVar18 = FUN_0002f938((int *)((int *)*param_1),(short *)((short *)local_b0),(undefined4)(param_1 + 3),(short *)((short *)&local_78),
                              (undefined4 *)(local_58),(char)('\0'),(ushort)(0),(ushort)(0));
        if (0 < (int)uVar18) {
          piVar22 = (int *)(&local_78);
          pfVar23 = (float *)(local_58);
          do {
            uVar9 = iVar5 * *(short *)((int)piVar22 + 2) + (int)(short)(&local_78)[uVar8];
            if ((1 << (uVar9 & 0x1f) & *(uint *)(local_8c[0] + (uVar9 >> 5) * 4)) == 0) {
              psVar19 = (short *)((short *)param_1[10]);
              if (psVar19 == (short *)0x0) {
                puVar7 = (undefined4 *)(operator_new(8));
                if (0x4924924 < (uint)param_1[8]) {
                    /* WARNING: Subroutine does not return */
                  __cxa_throw_bad_array_new_length();
                }
                psVar19 = (short *)(operator_new_26d738(param_1[8] * 0x1c));
                uVar9 = param_1[8];
                iVar17 = param_1[9];
                param_1[9] = (int)puVar7;
                *puVar7 = psVar19;
                puVar7[1] = iVar17;
                if (1 < uVar9) {
                  iVar17 = 0;
                  psVar20 = (short *)((short *)param_1[10]);
                  psVar14 = (short *)(psVar19);
                  while( true ) {
                    iVar17 = iVar17 + 1;
                    *(short **)(psVar14 + 0xc) = (short *)(psVar20);
                    if (uVar9 - 1 == iVar17) break;
                    psVar20 = (short *)(psVar14);
                    psVar14 = (short *)(psVar14 + 0xe);
                  }
                  psVar20 = (short *)(psVar19 + uVar9 * 0xe + -0x1c);
                  psVar19 = (short *)(psVar19 + uVar9 * 0xe + -0xe);
                  param_1[10] = (int)psVar20;
                }
              }
              else {
                param_1[10] = *(int *)(psVar19 + 0xc);
              }
              *psVar19 = 0;
              psVar19[1] = 0;
              psVar19[2] = 0;
              psVar19[3] = 0;
              *(undefined1 *)(psVar19 + 4) = 0;
              *(undefined1 *)((int)psVar19 + 9) = 0;
              sVar2 = (short)(&local_78)[uVar8];
              iVar17 = (int)sVar2;
              psVar19[6] = 0;
              psVar19[7] = 0;
              *psVar19 = sVar2;
              sVar2 = *(short *)((int)piVar22 + 2);
              iVar11 = (int)sVar2;
              psVar19[0xc] = 0;
              psVar19[0xd] = 0;
              psVar19[8] = 0;
              psVar19[9] = 0;
              psVar19[10] = 0;
              psVar19[0xb] = 0;
              psVar19[1] = sVar2;
              local_ac = (short *)(psVar19);
              if (param_3 == 0) {
                fVar24 = FUN_00033ea0((float *)((float *)*param_1),(short *)(psVar19));
                fVar24 = fVar24 + BITCAST(float, local_b0[4]);
                *(int *)(psVar19 + 2) = *local_b0;
                *(float *)(psVar19 + 8) = fVar24;
              }
              else {
                fVar24 = BITCAST(float, local_b0[4]);
                iVar13 = *local_b0;
                *(float *)(psVar19 + 8) = fVar24;
                *(int *)(psVar19 + 2) = iVar13;
              }
              iVar13 = (int)*(short *)((int)piVar16 + 6) - (int)*(short *)((int)piVar22 + 2);
              iVar10 = (int)(short)piVar16[1] - (int)(short)(&local_78)[uVar8];
              if (param_2 < iVar10 * iVar10 + iVar13 * iVar13) {
                fVar27 = *pfVar23;
              }
              else {
                local_a8 = *param_1;
                local_a0 = 0;
                local_a4 = (int *)(param_1 + 3);
                iVar17 = FUN_00036234((int)(*piVar12),(int)(*piVar22),(int *)(&local_a8));
                if ((iVar17 == 0) || (iVar17 = local_a0 + 0x8000 >> 0x10, 0xfe < iVar17)) {
                  fVar24 = *(float *)(local_ac + 8);
                  iVar17 = (int)*local_ac;
                  iVar11 = (int)local_ac[1];
                  psVar19 = (short *)(local_ac);
                  fVar27 = *pfVar23;
                }
                else {
                  iVar10 = (int)*(short *)((int)piVar16 + 6);
                  iVar13 = (int)(short)piVar16[1];
                  iVar11 = iVar10 - *(short *)((int)piVar22 + 2);
                  iVar15 = iVar13 - (short)(&local_78)[uVar8];
                  fVar24 = BITCAST(float, VCVT_U32_TO_F32
                                            (iVar15 * iVar15 + iVar11 * iVar11,
                                             (byte)(in_fpscr >> 0x16) & 3));
                  in_fpscr = in_fpscr & 0xfffffff;
                  if (fVar24 < 0.0) {
                    sqrtf(fVar24);
                    iVar13 = (int)(short)piVar16[1];
                    iVar10 = (int)*(short *)((int)piVar16 + 6);
                  }
                  fVar26 = BITCAST(float, VCVT_S32_TO_F32(iVar17,(byte)(in_fpscr >> 0x16) & 3));
                  fVar25 = *pfVar23 + BITCAST(float, local_b0[3]);
                  fVar27 = BITCAST(float, VCVT_S32_TO_F32((uint)*(byte *)(*(int *)*param_1 * iVar10 +
                                                                      ((int *)*param_1)[2] + iVar13)
                                                      ,(byte)(in_fpscr >> 0x16) & 3));
                  fVar27 = (fVar26 + SQRT(fVar24)) - fVar27;
                  uVar9 = in_fpscr & 0xfffffff | (uint)(fVar27 == fVar25) << 0x1e;
                  in_fpscr = uVar9 | (uint)(fVar25 <= fVar27) << 0x1d;
                  psVar19 = (short *)(local_ac);
                  if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar9 >> 0x1e,0)) {
                    iVar17 = (int)*local_ac;
                    iVar11 = (int)local_ac[1];
                    *(float *)(local_ac + 8) = *(float *)(local_ac + 8) - BITCAST(float, local_b0[3]);
                    *pfVar23 = fVar27;
                    local_ac[2] = (short)iVar13;
                    fVar24 = *(float *)(local_ac + 8);
                    local_ac[3] = (short)iVar10;
                  }
                  else {
                    fVar24 = *(float *)(local_ac + 8);
                    iVar17 = (int)*local_ac;
                    iVar11 = (int)local_ac[1];
                    fVar27 = *pfVar23;
                  }
                }
              }
              iVar11 = iVar11 - *(short *)((int)param_1 + 10);
              iVar17 = iVar17 - (short)param_1[2];
              *(float *)(psVar19 + 8) = fVar27 + fVar24;
              fVar25 = BITCAST(float, VCVT_U32_TO_F32
                                        (iVar17 * iVar17 + iVar11 * iVar11,
                                         (byte)(in_fpscr >> 0x16) & 3));
              in_fpscr = in_fpscr & 0xfffffff;
              if (0.0 <= fVar25) {
                psVar20 = (short *)(psVar19);
              }
              else {
                sqrtf(fVar25);
                psVar20 = (short *)(local_ac);
              }
              *(float *)(psVar19 + 10) = fVar27 + fVar24 + SQRT(fVar25);
              *(float *)(psVar20 + 6) = *pfVar23;
              if (local_98 == local_94) {
                FUN_00037da0((int *)((int *)&local_9c),(undefined4 *)(&local_ac));
                psVar20 = (short *)((short *)local_98[-1]);
              }
              else {
                if (local_98 == (undefined4 *)0x0) {
                  psVar20 = (short *)((*(short **)&UNK_00000000));
                }
                else {
                  *local_98 = psVar20;
                }
                local_98 = (undefined4 *)(local_98 + 1);
              }
              iVar11 = (int)local_98 - (int)local_9c >> 2;
              iVar17 = iVar11 + -1;
              if (iVar17 < 1) {
LAB_000382ee:
                puVar7 = (undefined4 *)(local_9c + iVar17);
              }
              else {
                fVar24 = *(float *)(psVar20 + 10);
                iVar11 = (iVar11 + -2) / 2;
                in_fpscr = in_fpscr & 0xfffffff;
                if (*(float *)(local_9c[iVar11] + 0x14) <= fVar24) goto LAB_000382ee;
                local_9c[iVar17] = local_9c[iVar11];
                while (puVar7 = (undefined4 *)(local_9c + iVar11), 0 < iVar11) {
                  iVar17 = iVar11 + -1 >> 1;
                  if (*(float *)(local_9c[iVar17] + 0x14) <= fVar24) break;
                  local_9c[iVar11] = local_9c[iVar17];
                  iVar11 = iVar17;
                }
              }
              *puVar7 = psVar20;
            }
            uVar8 = uVar8 + 1;
            piVar22 = (int *)(piVar22 + 1);
            pfVar23 = (float *)(pfVar23 + 1);
          } while (uVar18 != uVar8);
        }
        piVar16 = (int *)(local_b0);
        local_b0 = (int *)((int *)0x0);
        piVar16[6] = param_1[10];
        param_1[10] = (int)piVar16;
      }
LAB_00038128:
      uVar21 = 0;
      if (local_b0 != (int *)0x0) {
LAB_000384ec:
        piVar16 = (int *)((int *)param_1[4]);
        fVar24 = BITCAST(float, local_b0[4]);
        local_a8 = *local_b0;
        param_1[5] = (int)piVar16;
        param_1[7] = (uint)(0.0 < fVar24) * (int)fVar24;
        if (piVar16 == (int *)param_1[6]) {
          FUN_00034198((int *)(param_1 + 4),(undefined4 *)(&local_a8));
          piVar16 = (int *)((int *)param_1[5]);
        }
        else {
          if (piVar16 != (int *)0x0) {
            *piVar16 = local_a8;
          }
          piVar16 = (int *)(piVar16 + 1);
          param_1[5] = (int)piVar16;
        }
        iVar11 = (int)local_a8._2_2_;
        iVar17 = (int)(short)local_a8;
        iVar13 = (int)(short)param_1[1];
        while ((iVar17 != iVar13 || (*(short *)((int)param_1 + 6) != iVar11))) {
          iVar17 = iVar5 * iVar11 + iVar17;
          piVar12 = (int *)((int *)((int)pvVar6 + iVar17 * 4));
          local_a8._0_2_ = *(short *)((int)pvVar6 + iVar17 * 4);
          iVar17 = *piVar12;
          local_a8._2_2_ = *(short *)((int)piVar12 + 2);
          local_a8 = iVar17;
          if ((int *)param_1[6] == piVar16) {
            FUN_00034198((int *)(param_1 + 4),(undefined4 *)(&local_a8));
            iVar11 = (int)local_a8._2_2_;
            iVar17 = (int)(short)local_a8;
            iVar13 = (int)(short)param_1[1];
            piVar16 = (int *)((int *)param_1[5]);
          }
          else {
            if (piVar16 != (int *)0x0) {
              *piVar16 = iVar17;
              local_a8._2_2_ = (short)((uint)iVar17 >> 0x10);
              local_a8._0_2_ = (short)iVar17;
              iVar13 = (int)(short)param_1[1];
            }
            iVar11 = (int)local_a8._2_2_;
            iVar17 = (int)(short)local_a8;
            piVar16 = (int *)(piVar16 + 1);
            param_1[5] = (int)piVar16;
          }
        }
        piVar12 = (int *)((int *)param_1[4]);
        if ((piVar12 != piVar16) && (piVar12 < piVar16 + -1)) {
          piVar16 = (int *)(piVar16 + -2);
          do {
            iVar5 = *piVar12;
            uVar4 = *(undefined2 *)((int)piVar12 + 2);
            *(short *)piVar12 = (short)piVar16[1];
            *(undefined2 *)((int)piVar12 + 2) = *(undefined2 *)((int)piVar16 + 6);
            *(short *)(piVar16 + 1) = (short)iVar5;
            *(undefined2 *)((int)piVar16 + 6) = uVar4;
            bVar1 = piVar12 + 1 < piVar16;
            piVar16 = (int *)(piVar16 + -1);
            piVar12 = (int *)(piVar12 + 1);
          } while (bVar1);
        }
        uVar21 = 1;
      }
      if (local_9c != (undefined4 *)0x0) {
        operator_delete(local_9c);
      }
      if (pvVar6 != (void *)0x0) {
        operator_delete(pvVar6);
      }
      FUN_00035f88((undefined4 *)(local_8c));
      return uVar21;
    }
  }
  return 0;
}

