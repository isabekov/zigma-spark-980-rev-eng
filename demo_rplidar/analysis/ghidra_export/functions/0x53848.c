
undefined4
FUN_00053848(int param_1,int param_2,float *param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  long b;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  int iVar19;
  uint uVar20;
  bool bVar21;
  uint in_fpscr;
  float fVar22;
  uint uVar23;
  int iVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  int iVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  longlong lVar34;
  float *local_c8;
  int local_a4;
  long local_a0;
  char local_8d;
  uint local_8c;
  int local_88;
  int local_84;
  int local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float *local_6c;
  float *local_68;
  float *local_64;
  char *local_60;
  float local_5c;
  code *local_58;
  undefined1 *local_54;
  
  fVar28 = param_3[2];
  fVar26 = param_3[3];
  uVar23 = (uint)*param_3;
  iVar24 = (int)param_3[1];
  fVar31 = *(float *)(param_2 + 0x3c);
  iVar17 = *(int *)(param_2 + 0x34);
  local_8c = uVar23;
  local_88 = iVar24;
  local_84 = (int)fVar28;
  local_80 = (int)fVar26;
  fVar22 = BITCAST(float, FUN_000a2ac0());
  b = lroundf((fVar22 / 1000.0) / fVar31);
  pcVar4 = (char *)((char *)param_4[1]);
  lVar34 = CONCAT44(iVar24,pcVar4);
  uVar9 = b / 2;
  local_8d = '\0';
  uVar10 = uVar9;
  if (0 < (int)uVar9) {
    uVar10 = uVar9 - 1;
  }
  pcVar11 = (char *)((char *)*param_4);
  if (pcVar11 == pcVar4) {
    local_a0 = 0;
    lVar34 = CONCAT44(iVar24,pcVar4);
  }
  else {
    do {
      if ((*pcVar11 == '\0') && (*(int *)(pcVar11 + 4) != *(int *)(pcVar11 + 8))) {
        FUN_0004fc54((long *)((long *)&local_60),(int)(param_2),(float *)((float *)(*(int *)(pcVar11 + 8) + -0x10)));
        fVar22 = BITCAST(float, VCVT_S32_TO_F32(local_5c,(byte)(in_fpscr >> 0x16) & 3));
        lVar34 = __aeabi_idivmod((int)fVar22,b);
        local_a0 = b;
        goto LAB_0005391a;
      }
      pcVar11 = (char *)(pcVar11 + 0x10);
    } while (pcVar4 != pcVar11);
    local_a0 = 0;
  }
LAB_0005391a:
  local_a4 = (int)((ulonglong)lVar34 >> 0x20);
  iVar16 = (int)fVar26 + iVar24;
  uVar12 = (int)fVar28 + uVar23;
  do {
    iVar3 = (int)((ulonglong)lVar34 >> 0x20);
    if (iVar16 <= local_a4) {
      return (int)lVar34;
    }
    uVar5 = uVar12;
    if ((int)uVar23 < (int)uVar12) {
      fVar26 = 0.0;
      local_a4 = iVar17 * local_a4;
      bVar21 = false;
      uVar13 = uVar23;
      fVar22 = 0.0;
      do {
        while( true ) {
          uVar20 = uVar13;
          if (bVar21) goto LAB_000539a8;
          if (iVar3 < iVar24) break;
          while( true ) {
            iVar6 = uVar13 - 1;
            bVar21 = SBORROW4(uVar23,iVar6);
            iVar29 = uVar23 - iVar6;
            if ((int)uVar23 <= iVar6) {
              bVar21 = SBORROW4(iVar6,uVar12);
              iVar29 = iVar6 - uVar12;
            }
            uVar5 = uVar12;
            if ((iVar29 < 0 == bVar21) ||
               (uVar5 = *(int *)(param_2 + 0xc) + uVar13,
               (((*(byte *)(uVar5 + local_a4) ^ 0x40) & 0x7f) >> 6 &
               (uint)(*(byte *)(iVar6 + *(int *)(param_2 + 0xc) + local_a4) >> 6)) == 0))
            goto LAB_000539d6;
            fVar26 = BITCAST(float, VCVT_S32_TO_F32(uVar13,(byte)(in_fpscr >> 0x16) & 3));
            fVar22 = BITCAST(float, VCVT_S32_TO_F32(iVar3,(byte)(in_fpscr >> 0x16) & 3));
            uVar20 = uVar13;
LAB_000539a8:
            if (iVar3 < iVar24) {
              uVar13 = uVar20 + 1;
              bVar21 = true;
              goto LAB_000539b4;
            }
            uVar13 = uVar20 + 1;
            bVar21 = SBORROW4(uVar23,uVar13);
            iVar29 = uVar23 - uVar13;
            if ((int)uVar23 <= (int)uVar13) {
              bVar21 = SBORROW4(uVar13,uVar12);
              iVar29 = uVar13 - uVar12;
            }
            if (iVar29 < 0 == bVar21) {
              bVar21 = true;
              uVar5 = uVar23;
              goto LAB_000539b4;
            }
            bVar21 = true;
            bVar2 = *(byte *)(*(int *)(param_2 + 0xc) + local_a4 + uVar20 + 1);
            uVar5 = (uint)bVar2;
            uVar7 = ((*(byte *)(*(int *)(param_2 + 0xc) + local_a4 + uVar20) ^ 0x40) & 0x7f) >> 6 &
                    (uint)(bVar2 >> 6);
            if (uVar7 == 0) break;
            iVar29 = (int)fVar26;
            local_74 = 0.0;
            local_70 = 0.0;
            local_60 = (char *)((char *)0x0);
            local_7c = BITCAST(float, VCVT_S32_TO_F32(uVar20,(byte)(in_fpscr >> 0x16) & 3));
            local_5c = 0.0;
            local_6c = (float *)((float *)0x0);
            local_78 = BITCAST(float, VCVT_S32_TO_F32(iVar3,(byte)(in_fpscr >> 0x16) & 3));
            local_68 = (float *)((float *)0x0);
            fVar28 = BITCAST(float, VCVT_S32_TO_F32(iVar29,(byte)(in_fpscr >> 0x16) & 3));
            iVar6 = (int)fVar22;
            local_64 = (float *)((float *)0x0);
            uVar5 = in_fpscr & 0xfffffff | (uint)(local_7c < fVar28) << 0x1f;
            in_fpscr = uVar5 | (uint)(NAN(local_7c) || NAN(fVar28)) << 0x1c;
            if ((byte)(uVar5 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
              uVar5 = 0;
              iVar19 = iVar17 * iVar6 + iVar29;
              local_c8 = (float *)((float *)0x0);
              do {
                if ((int)uVar9 < 0) {
                  uVar20 = 0;
                }
                else {
                  uVar20 = 0;
                  bVar21 = SBORROW4(uVar23,iVar29);
                  iVar1 = uVar23 - iVar29;
                  if ((int)uVar23 <= iVar29) {
                    bVar21 = SBORROW4(iVar29,uVar12);
                    iVar1 = iVar29 - uVar12;
                  }
                  iVar8 = iVar19;
                  iVar14 = iVar6;
                  do {
                    if ((iVar1 < 0 != bVar21 && (iVar14 < iVar16 && iVar24 <= iVar14)) &&
                       (uVar20 == 0)) {
                      if ((*(byte *)(*(int *)(param_2 + 0xc) + iVar8) & 0x6e) == 0) {
                        uVar20 = 0;
                      }
                      else {
                        uVar20 = 1;
                      }
                    }
                    iVar14 = iVar14 + -1;
                    iVar8 = iVar8 - iVar17;
                  } while (~uVar9 + iVar6 != iVar14);
                }
                if (-1 < (int)uVar10) {
                  bVar21 = SBORROW4(uVar23,iVar29);
                  iVar1 = uVar23 - iVar29;
                  if ((int)uVar23 <= iVar29) {
                    bVar21 = SBORROW4(iVar29,uVar12);
                    iVar1 = iVar29 - uVar12;
                  }
                  iVar8 = iVar19;
                  iVar14 = iVar6;
                  do {
                    if ((iVar1 < 0 != bVar21 && (iVar14 < iVar16 && iVar24 <= iVar14)) &&
                       (uVar20 == 0)) {
                      if ((*(byte *)(*(int *)(param_2 + 0xc) + iVar8) & 0x6e) == 0) {
                        uVar20 = 0;
                      }
                      else {
                        uVar20 = 1;
                      }
                    }
                    iVar14 = iVar14 + 1;
                    iVar8 = iVar8 + iVar17;
                  } while (uVar10 + 1 + iVar6 != iVar14);
                }
                if (uVar20 == 0 && uVar5 == 0) {
                  local_70 = BITCAST(float, VCVT_S32_TO_F32(iVar6,(byte)(in_fpscr >> 0x16) & 3));
                  uVar5 = uVar7;
                  local_74 = fVar28;
                }
                else if ((uVar20 & uVar5) != 0) {
                  local_5c = BITCAST(float, VCVT_S32_TO_F32(iVar6,(byte)(in_fpscr >> 0x16) & 3));
                  local_60 = (char *)((char *)VCVT_S32_TO_F32(iVar29 + -1,(byte)(in_fpscr >> 0x16) & 3));
                  if (local_64 == local_c8) {
                    FUN_000529a8((undefined4 *)(&local_6c),(undefined4 *)(&local_74),(undefined4 *)(&local_60));
                    uVar5 = 0;
                    local_c8 = (float *)(local_68);
                  }
                  else {
                    if (local_c8 != (float *)0x0) {
                      *local_c8 = local_74;
                      local_c8[1] = local_70;
                      local_c8[2] = BITCAST(float, local_60);
                      local_c8[3] = local_5c;
                    }
                    uVar5 = 0;
                    local_c8 = (float *)(local_c8 + 4);
                    local_68 = (float *)(local_c8);
                  }
                }
                iVar29 = iVar29 + 1;
                iVar19 = iVar19 + 1;
                fVar28 = BITCAST(float, VCVT_S32_TO_F32(iVar29,(byte)(in_fpscr >> 0x16) & 3));
                uVar20 = in_fpscr & 0xfffffff | (uint)(fVar28 == local_7c) << 0x1e;
                in_fpscr = uVar20 | (uint)(local_7c <= fVar28) << 0x1d;
              } while (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar20 >> 0x1e,0));
              if (uVar5 != 0) {
                if (local_64 == local_c8) {
                  FUN_000529a8((undefined4 *)(&local_6c),(undefined4 *)(&local_74),(undefined4 *)(&local_7c));
                  local_c8 = (float *)(local_68);
                }
                else {
                  if (local_c8 != (float *)0x0) {
                    *local_c8 = local_74;
                    local_c8[1] = local_70;
                    local_c8[2] = local_7c;
                    local_c8[3] = local_78;
                  }
                  local_c8 = (float *)(local_c8 + 4);
                  local_68 = (float *)(local_c8);
                }
              }
              if (local_6c != local_c8) {
                pfVar18 = (float *)(local_6c + 2);
                fVar28 = BITCAST(float, VCVT_S32_TO_F32(uVar9 << 1,(byte)(in_fpscr >> 0x16) & 3));
                do {
                  while( true ) {
                    fVar31 = (pfVar18[-1] - pfVar18[1]) * (pfVar18[-1] - pfVar18[1]) +
                             (pfVar18[-2] - *pfVar18) * (pfVar18[-2] - *pfVar18);
                    in_fpscr = in_fpscr & 0xfffffff;
                    if (fVar31 < 0.0) {
                      sqrtf(fVar31);
                    }
                    in_fpscr = in_fpscr & 0xfffffff;
                    if (fVar28 < SQRT(fVar31)) break;
LAB_00053b90:
                    pfVar15 = (float *)(pfVar18 + 2);
                    pfVar18 = (float *)(pfVar18 + 4);
                    if (local_c8 == pfVar15) goto LAB_00053ca4;
                  }
                  fVar30 = pfVar18[-2];
                  fVar27 = *pfVar18;
                  fVar32 = pfVar18[-1];
                  fVar25 = BITCAST(float, VCVT_S32_TO_F32(uVar9,(byte)(in_fpscr >> 0x16) & 3));
                  fVar33 = pfVar18[1];
                  pfVar18[-2] = fVar25 + fVar30;
                  *pfVar18 = fVar27 - fVar25;
                  local_60 = (char *)(&local_8d);
                  local_8d = '\0';
                  local_54 = (undefined1 *)(&LAB_0004f5f8_1);
                  local_58 = (undefined1 *)(FUN_0004f618 + 1);
                  fVar31 = BITCAST(float, FUN_000a2ac0());
                  iVar29 = FUN_000504cc((undefined4)(fVar31 / 1000.0),(int)(param_1),(int)(param_2),(int)((int)(fVar25 + fVar30)),
                                        (int)((int)fVar32),(int)((int)(fVar27 - fVar25)),(int)((int)fVar33),
                                        (int)((int)&local_60));
                  if (local_58 != (code *)0x0) {
                    (*local_58)(&local_60,&local_60,3);
                  }
                  if ((iVar29 != 0) || (local_8d == '\0')) goto LAB_00053b90;
                  pfVar15 = (float *)((float *)param_5[1]);
                  if (pfVar15 == (float *)param_5[2]) {
                    FUN_000529a8((undefined4 *)(param_5),(undefined4 *)(pfVar18 + -2),(undefined4 *)(pfVar18));
                    local_a0 = b;
                    goto LAB_00053b90;
                  }
                  fVar31 = pfVar18[-1];
                  fVar25 = *pfVar18;
                  fVar27 = pfVar18[1];
                  if (pfVar15 != (float *)0x0) {
                    *pfVar15 = pfVar18[-2];
                    pfVar15[1] = fVar31;
                    pfVar15[2] = fVar25;
                    pfVar15[3] = fVar27;
                  }
                  param_5[1] = pfVar15 + 4;
                  pfVar15 = (float *)(pfVar18 + 2);
                  pfVar18 = (float *)(pfVar18 + 4);
                  local_a0 = b;
                } while (local_c8 != pfVar15);
LAB_00053ca4:
                local_c8 = (float *)(local_6c);
              }
              if (local_c8 != (float *)0x0) {
                operator_delete(local_c8);
              }
            }
          }
        }
LAB_000539d6:
        uVar13 = uVar13 + 1;
        bVar21 = false;
LAB_000539b4:
      } while ((int)uVar13 < (int)uVar12);
    }
    if (local_a0 == 0) {
      local_a4 = iVar3 + 1;
      lVar34 = CONCAT44(local_a4,uVar5);
    }
    else {
      local_a4 = iVar3 + local_a0;
      lVar34 = CONCAT44(local_a4,uVar5);
    }
  } while( true );
}

