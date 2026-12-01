
undefined4 FUN_00038610(int *param_1)

{
  undefined1 uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  short sVar7;
  byte bVar8;
  void *pvVar9;
  short *extraout_r0;
  uint uVar10;
  undefined4 *puVar11;
  short *psVar12;
  uint uVar13;
  int iVar14;
  short *psVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  undefined4 *puVar21;
  int iVar22;
  int iVar23;
  short *psVar24;
  undefined4 uVar25;
  float *pfVar26;
  short *psVar27;
  short *psVar28;
  bool bVar29;
  uint in_fpscr;
  float fVar30;
  float fVar31;
  undefined4 local_b4;
  byte local_b0;
  undefined4 local_ac;
  undefined2 local_a8;
  byte local_a4 [8];
  undefined4 *local_9c;
  undefined4 *local_98;
  undefined4 *local_94;
  int local_8c [5];
  undefined4 local_78;
  undefined1 local_58 [4];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  if ((-1 < (short)param_1[1]) && (-1 < *(short *)((int)param_1 + 6))) {
    iVar22 = *(int *)*param_1;
    if (((short)param_1[1] < iVar22) &&
       ((((iVar16 = ((int *)*param_1)[1], *(short *)((int)param_1 + 6) < iVar16 &&
          (-1 < (short)param_1[2])) && (-1 < *(short *)((int)param_1 + 10))) &&
        (((short)param_1[2] < iVar22 && (*(short *)((int)param_1 + 10) < iVar16)))))) {
      iVar16 = iVar16 * iVar22;
      local_58[0] = 0;
      FUN_00035f94((undefined4 *)(local_8c),(uint)(iVar16 * 4),(byte *)(local_58));
      if (0x2aaaaaaa < (uint)(iVar16 * 4)) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      pvVar9 = (void *)(operator_new(iVar16 * 0x18));
      iVar23 = 0;
      local_9c = (undefined4 *)((undefined4 *)0x0);
      local_98 = (undefined4 *)((undefined4 *)0x0);
      local_94 = (undefined4 *)((undefined4 *)0x0);
      do {
        local_58[0] = 0;
        local_54 = 0;
        local_50 = 0;
        local_4c = 0;
        local_48 = 0;
        local_44 = 0;
        FUN_00033c58((uint *)((uint *)(param_1 + 8)),(undefined2 *)((undefined2 *)local_58));
        sVar2 = *(short *)((int)param_1 + 6);
        iVar17 = param_1[1];
        extraout_r0[1] = sVar2;
        sVar3 = *(short *)((int)param_1 + 6);
        *extraout_r0 = (short)iVar17;
        iVar18 = param_1[1];
        *(char *)(extraout_r0 + 4) = (char)iVar23;
        *(char *)((int)extraout_r0 + 9) = (char)iVar23;
        extraout_r0[3] = sVar3;
        sVar3 = *(short *)((int)param_1 + 10);
        extraout_r0[2] = (short)iVar18;
        iVar18 = param_1[2];
        iVar14 = (int)sVar2 - (int)sVar3;
        extraout_r0[6] = 0;
        extraout_r0[7] = 0;
        extraout_r0[8] = 0;
        extraout_r0[9] = 0;
        iVar17 = (int)(short)iVar17 - (int)(short)iVar18;
        fVar30 = BITCAST(float, VCVT_U32_TO_F32
                                  (iVar17 * iVar17 + iVar14 * iVar14,(byte)(in_fpscr >> 0x16) & 3));
        in_fpscr = in_fpscr & 0xfffffff;
        local_78 = (short *)(extraout_r0);
        if (fVar30 < 0.0) {
          sqrtf(fVar30);
        }
        *(float *)(extraout_r0 + 10) = SQRT(fVar30) + 0.0;
        if (local_98 == local_94) {
          FUN_00037da0((int *)((int *)&local_9c),(undefined4 *)(&local_78));
          local_78 = (short *)((short *)local_98[-1]);
        }
        else {
          if (local_98 == (undefined4 *)0x0) {
            local_78 = (short *)((*(short **)&UNK_00000000));
          }
          else {
            *local_98 = local_78;
          }
          local_98 = (undefined4 *)(local_98 + 1);
        }
        iVar18 = (int)local_98 - (int)local_9c >> 2;
        iVar17 = iVar18 + -1;
        if (iVar17 < 1) {
LAB_00038780:
          puVar11 = (undefined4 *)(local_9c + iVar17);
        }
        else {
          fVar30 = *(float *)(local_78 + 10);
          iVar18 = (iVar18 + -2) / 2;
          iVar14 = local_9c[iVar18];
          fVar31 = *(float *)(iVar14 + 0x14);
          uVar10 = in_fpscr & 0xfffffff | (uint)(fVar31 < fVar30) << 0x1f |
                   (uint)(fVar31 == fVar30) << 0x1e;
          in_fpscr = uVar10 | (uint)(NAN(fVar31) || NAN(fVar30)) << 0x1c;
          bVar8 = (byte)(uVar10 >> 0x18);
          if ((bool)(bVar8 >> 6 & 1) || bVar8 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
          goto LAB_00038780;
          do {
            iVar20 = iVar18;
            local_9c[iVar17] = iVar14;
            puVar11 = (undefined4 *)(local_9c + iVar20);
            if (iVar20 < 1) break;
            iVar18 = iVar20 + -1 >> 1;
            iVar14 = local_9c[iVar18];
            in_fpscr = in_fpscr & 0xfffffff;
            iVar17 = iVar20;
          } while (fVar30 < *(float *)(iVar14 + 0x14));
        }
        iVar23 = iVar23 + 1;
        *puVar11 = local_78;
      } while (iVar23 != 4);
      param_1[0xb] = 0;
      while (local_98 != local_9c) {
        psVar27 = (short *)((short *)*local_9c);
        if (7 < (int)local_98 - (int)local_9c) {
          iVar23 = local_98[-1];
          local_98[-1] = psVar27;
          FUN_00037ea4((int)((int)local_9c),(int)(0),(int)((int)(local_98 + -1) - (int)local_9c >> 2),(int)(iVar23));
        }
        local_98 = (undefined4 *)(local_98 + -1);
        uVar19 = iVar16 * (uint)*(byte *)(psVar27 + 4) + iVar22 * psVar27[1] + (int)*psVar27;
        uVar10 = 1 << (uVar19 & 0x1f);
        uVar13 = *(uint *)(local_8c[0] + (uVar19 >> 5) * 4);
        if ((uVar13 & uVar10) == 0) {
          *(uint *)(local_8c[0] + (uVar19 >> 5) * 4) = uVar13 | uVar10;
          uVar1 = *(undefined1 *)((int)psVar27 + 9);
          iVar18 = param_1[0xb];
          *(undefined4 *)((int)pvVar9 + uVar19 * 6) = *(undefined4 *)(psVar27 + 2);
          iVar23 = param_1[2];
          *(undefined1 *)((int)pvVar9 + uVar19 * 6 + 4) = uVar1;
          iVar17 = (int)*psVar27;
          param_1[0xb] = iVar18 + 1;
          if ((iVar17 == (short)iVar23) &&
             (iVar23 = (int)psVar27[1], iVar23 == *(short *)((int)param_1 + 10))) {
            puVar11 = (undefined4 *)((undefined4 *)param_1[4]);
            uVar25 = *(undefined4 *)psVar27;
            param_1[7] = (uint)(0.0 < *(float *)(psVar27 + 8)) * (int)*(float *)(psVar27 + 8);
            local_b0 = *(byte *)(psVar27 + 4);
            param_1[5] = (int)puVar11;
            local_b4 = uVar25;
            if (puVar11 == (undefined4 *)param_1[6]) {
              FUN_00034198((int *)(param_1 + 4),(undefined4 *)(&local_b4));
              puVar11 = (undefined4 *)((undefined4 *)param_1[5]);
              iVar23 = (int)local_b4._2_2_;
              iVar17 = (int)(short)local_b4;
            }
            else {
              if (puVar11 != (undefined4 *)0x0) {
                *puVar11 = uVar25;
                local_b4._2_2_ = (short)((uint)uVar25 >> 0x10);
                iVar23 = (int)local_b4._2_2_;
                local_b4._0_2_ = (short)uVar25;
                iVar17 = (int)(short)local_b4;
              }
              puVar11 = (undefined4 *)(puVar11 + 1);
              param_1[5] = (int)puVar11;
            }
            iVar18 = (int)(short)param_1[1];
            goto LAB_00038b5c;
          }
          iVar23 = FUN_00033d10((int *)((int *)*param_1),(short *)(psVar27),(int)((uint)*(byte *)(psVar27 + 4)),(undefined4)(param_1 + 3),
                                (short *)((short *)&local_78),(undefined4 *)((undefined4 *)local_58),(undefined1 *)(local_a4));
          if (0 < iVar23) {
            iVar17 = 0;
            psVar24 = (short *)((short *)&local_78);
            pfVar26 = (float *)((float *)local_58);
            do {
              uVar10 = iVar16 * (uint)local_a4[iVar17] +
                       iVar22 * psVar24[1] + (int)*(short *)((int)&local_78 + iVar17 * 2 * 2);
              if ((1 << (uVar10 & 0x1f) & *(uint *)(local_8c[0] + (uVar10 >> 5) * 4)) == 0) {
                psVar28 = (short *)((short *)param_1[10]);
                if (psVar28 == (short *)0x0) {
                  puVar11 = (undefined4 *)(operator_new(8));
                  if (0x4924924 < (uint)param_1[8]) {
                    /* WARNING: Subroutine does not return */
                    __cxa_throw_bad_array_new_length();
                  }
                  psVar28 = (short *)(operator_new_26d738(param_1[8] * 0x1c));
                  uVar10 = param_1[8];
                  iVar18 = param_1[9];
                  *puVar11 = psVar28;
                  puVar11[1] = iVar18;
                  param_1[9] = (int)puVar11;
                  if (1 < uVar10) {
                    iVar18 = 0;
                    psVar12 = (short *)((short *)param_1[10]);
                    psVar15 = (short *)(psVar28);
                    while( true ) {
                      iVar18 = iVar18 + 1;
                      *(short **)(psVar15 + 0xc) = (short *)(psVar12);
                      if (uVar10 - 1 == iVar18) break;
                      psVar12 = (short *)(psVar15);
                      psVar15 = (short *)(psVar15 + 0xe);
                    }
                    psVar12 = (short *)(psVar28 + uVar10 * 0xe + -0x1c);
                    psVar28 = (short *)(psVar28 + uVar10 * 0xe + -0xe);
                    param_1[10] = (int)psVar12;
                  }
                }
                else {
                  param_1[10] = *(int *)(psVar28 + 0xc);
                }
                psVar28[6] = 0;
                psVar28[7] = 0;
                *(undefined1 *)((int)psVar28 + 9) = 0;
                *psVar28 = 0;
                psVar28[1] = 0;
                psVar28[2] = 0;
                psVar28[3] = 0;
                sVar7 = *(short *)((int)&local_78 + iVar17 * 2 * 2);
                psVar28[8] = 0;
                psVar28[9] = 0;
                psVar28[10] = 0;
                psVar28[0xb] = 0;
                psVar28[0xc] = 0;
                psVar28[0xd] = 0;
                *psVar28 = sVar7;
                sVar2 = psVar24[1];
                psVar28[1] = sVar2;
                *(byte *)(psVar28 + 4) = local_a4[iVar17];
                fVar31 = *(float *)(psVar27 + 8);
                sVar3 = *psVar27;
                sVar4 = psVar27[1];
                *(float *)(psVar28 + 8) = fVar31;
                psVar28[2] = sVar3;
                psVar28[3] = sVar4;
                *(char *)((int)psVar28 + 9) = (char)psVar27[4];
                iVar18 = (int)sVar2 - (int)*(short *)((int)param_1 + 10);
                iVar14 = (int)sVar7 - (int)(short)param_1[2];
                fVar31 = fVar31 + *pfVar26;
                *(float *)(psVar28 + 8) = fVar31;
                fVar30 = BITCAST(float, VCVT_U32_TO_F32
                                          (iVar14 * iVar14 + iVar18 * iVar18,
                                           (byte)(in_fpscr >> 0x16) & 3));
                in_fpscr = in_fpscr & 0xfffffff;
                local_ac = (short *)(psVar28);
                if (fVar30 < 0.0) {
                  sqrtf(fVar30);
                }
                *(float *)(psVar28 + 10) = fVar31 + SQRT(fVar30);
                *(float *)(local_ac + 6) = *pfVar26;
                if (local_98 == local_94) {
                  FUN_00037da0((int *)((int *)&local_9c),(undefined4 *)(&local_ac));
                  psVar28 = (short *)((short *)local_98[-1]);
                }
                else {
                  if (local_98 == (undefined4 *)0x0) {
                    psVar28 = (short *)((*(short **)&UNK_00000000));
                  }
                  else {
                    *local_98 = local_ac;
                    psVar28 = (short *)(local_ac);
                  }
                  local_98 = (undefined4 *)(local_98 + 1);
                }
                iVar14 = (int)local_98 - (int)local_9c >> 2;
                iVar18 = iVar14 + -1;
                if (0 < iVar18) {
                  fVar30 = *(float *)(psVar28 + 10);
                  iVar14 = (iVar14 + -2) / 2;
                  in_fpscr = in_fpscr & 0xfffffff;
                  if (fVar30 < *(float *)(local_9c[iVar14] + 0x14)) {
                    local_9c[iVar18] = local_9c[iVar14];
                    iVar18 = iVar14;
                    while (0 < iVar18) {
                      iVar14 = iVar18 + -1 >> 1;
                      fVar31 = *(float *)(local_9c[iVar14] + 0x14);
                      uVar10 = in_fpscr & 0xfffffff | (uint)(fVar31 < fVar30) << 0x1f |
                               (uint)(fVar31 == fVar30) << 0x1e;
                      in_fpscr = uVar10 | (uint)(NAN(fVar31) || NAN(fVar30)) << 0x1c;
                      bVar8 = (byte)(uVar10 >> 0x18);
                      if ((bool)(bVar8 >> 6 & 1) || bVar8 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
                      break;
                      local_9c[iVar18] = local_9c[iVar14];
                      iVar18 = iVar14;
                    }
                  }
                }
                local_9c[iVar18] = psVar28;
              }
              iVar17 = iVar17 + 1;
              psVar24 = (short *)(psVar24 + 2);
              pfVar26 = (float *)(pfVar26 + 1);
            } while (iVar23 != iVar17);
          }
          *(int *)(psVar27 + 0xc) = param_1[10];
          param_1[10] = (int)psVar27;
        }
        else {
          *(int *)(psVar27 + 0xc) = param_1[10];
          param_1[10] = (int)psVar27;
        }
      }
      uVar25 = 0;
      puVar11 = (undefined4 *)(local_98);
      goto LAB_00038ba4;
    }
  }
  return 0;
LAB_00038b5c:
  if ((iVar17 == iVar18) && (*(short *)((int)param_1 + 6) == iVar23)) goto code_r0x00038b68;
  puVar21 = (undefined4 *)((undefined4 *)((int)pvVar9 + (iVar16 * (uint)local_b0 + iVar22 * iVar23 + iVar17) * 6));
  local_a8 = *(undefined2 *)(puVar21 + 1);
  psVar27 = (short *)((short *)*puVar21);
  local_ac._0_2_ = (short)psVar27;
  local_ac._2_2_ = (short)((uint)psVar27 >> 0x10);
  if ((uint)local_b0 == (uint)(byte)local_a8) {
    iVar17 = (int)(short)local_ac;
    iVar23 = (int)local_ac._2_2_;
    if ((iVar17 == iVar18) && (*(short *)((int)param_1 + 6) == iVar23)) goto LAB_00038b2e;
  }
  else {
LAB_00038b2e:
    if ((undefined4 *)param_1[6] == puVar11) {
      local_ac = (short *)(psVar27);
      FUN_00034198((int *)(param_1 + 4),(undefined4 *)(&local_ac));
      iVar17 = (int)(short)local_ac;
      iVar23 = (int)local_ac._2_2_;
      iVar18 = (int)(short)param_1[1];
      puVar11 = (undefined4 *)((undefined4 *)param_1[5]);
      local_b0 = (byte)local_a8;
      psVar27 = (short *)(local_ac);
    }
    else {
      if (puVar11 != (undefined4 *)0x0) {
        *puVar11 = psVar27;
        iVar18 = (int)(short)param_1[1];
      }
      iVar17 = (int)(short)local_ac;
      puVar11 = (undefined4 *)(puVar11 + 1);
      iVar23 = (int)local_ac._2_2_;
      param_1[5] = (int)puVar11;
      local_b0 = (byte)local_a8;
    }
  }
  local_ac = (short *)(psVar27);
  local_b4 = CONCAT22((short)iVar23,(short)iVar17);
  goto LAB_00038b5c;
code_r0x00038b68:
  puVar21 = (undefined4 *)((undefined4 *)param_1[4]);
  if ((puVar21 != puVar11) && (puVar21 < puVar11 + -1)) {
    puVar11 = (undefined4 *)(puVar11 + -2);
    do {
      bVar29 = puVar21 + 1 < puVar11;
      uVar5 = *(undefined2 *)puVar21;
      uVar6 = *(undefined2 *)((int)puVar21 + 2);
      *(undefined2 *)puVar21 = *(undefined2 *)(puVar11 + 1);
      *(undefined2 *)((int)puVar21 + 2) = *(undefined2 *)((int)puVar11 + 6);
      *(undefined2 *)(puVar11 + 1) = uVar5;
      *(undefined2 *)((int)puVar11 + 6) = uVar6;
      puVar11 = (undefined4 *)(puVar11 + -1);
      puVar21 = (undefined4 *)(puVar21 + 1);
    } while (bVar29);
  }
  uVar25 = 1;
  puVar11 = (undefined4 *)(local_9c);
LAB_00038ba4:
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  FUN_00035f88((undefined4 *)(local_8c));
  return uVar25;
}

