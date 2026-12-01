// rea decompile_all
// name: FUN_00053848
// address: 0x53848
// body: available
// range: 0x53848-0x53b7d inclusive
// range: 0x53b90-0x53d75 inclusive
// range: 0x53d90-0x53d97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00053848(undefined4 param_1,int param_2,float *param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  long lVar2;
  int extraout_r1;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  uint in_fpscr;
  float fVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float *local_c8;
  int local_a4;
  long local_a0;
  char local_8d;
  int local_8c;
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
  iVar22 = (int)*param_3;
  iVar23 = (int)param_3[1];
  fVar30 = *(float *)(param_2 + 0x3c);
  iVar15 = *(int *)(param_2 + 0x34);
  local_8c = iVar22;
  local_88 = iVar23;
  local_84 = (int)fVar28;
  local_80 = (int)fVar26;
  fVar21 = (float)FUN_000a2ac0();
  lVar2 = lroundf((fVar21 / 1000.0) / fVar30);
  uVar7 = lVar2 / 2;
  local_8d = '\0';
  uVar8 = uVar7;
  if (0 < (int)uVar7) {
    uVar8 = uVar7 - 1;
  }
  pcVar9 = (char *)*param_4;
  local_a4 = iVar23;
  if (pcVar9 == (char *)param_4[1]) {
    local_a0 = 0;
  }
  else {
    do {
      if ((*pcVar9 == '\0') && (*(int *)(pcVar9 + 4) != *(int *)(pcVar9 + 8))) {
        FUN_0004fc54(&local_60,param_2,*(int *)(pcVar9 + 8) + -0x10);
        fVar21 = (float)VectorSignedToFloat(local_5c,(byte)(in_fpscr >> 0x16) & 3);
        __aeabi_idivmod((int)fVar21,lVar2);
        local_a4 = extraout_r1;
        local_a0 = lVar2;
        goto LAB_0005391a;
      }
      pcVar9 = pcVar9 + 0x10;
    } while ((char *)param_4[1] != pcVar9);
    local_a0 = 0;
  }
LAB_0005391a:
  iVar14 = (int)fVar26 + iVar23;
  iVar10 = (int)fVar28 + iVar22;
  do {
    if (iVar14 <= local_a4) {
      return;
    }
    if (iVar22 < iVar10) {
      fVar26 = 0.0;
      iVar5 = iVar15 * local_a4;
      bVar20 = false;
      iVar11 = iVar22;
      fVar21 = 0.0;
      do {
        while( true ) {
          iVar24 = iVar11;
          if (bVar20) goto LAB_000539a8;
          if (local_a4 < iVar23) break;
          while( true ) {
            iVar3 = iVar11 + -1;
            bVar20 = SBORROW4(iVar22,iVar3);
            iVar24 = iVar22 - iVar3;
            if (iVar22 <= iVar3) {
              bVar20 = SBORROW4(iVar3,iVar10);
              iVar24 = iVar3 - iVar10;
            }
            if ((iVar24 < 0 == bVar20) ||
               ((((*(byte *)(*(int *)(param_2 + 0xc) + iVar11 + iVar5) ^ 0x40) & 0x7f) >> 6 &
                (uint)(*(byte *)(iVar3 + *(int *)(param_2 + 0xc) + iVar5) >> 6)) == 0))
            goto LAB_000539d6;
            fVar26 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
            fVar21 = (float)VectorSignedToFloat(local_a4,(byte)(in_fpscr >> 0x16) & 3);
            iVar24 = iVar11;
LAB_000539a8:
            if (local_a4 < iVar23) {
              iVar11 = iVar24 + 1;
              bVar20 = true;
              goto LAB_000539b4;
            }
            iVar11 = iVar24 + 1;
            bVar20 = SBORROW4(iVar22,iVar11);
            iVar3 = iVar22 - iVar11;
            if (iVar22 <= iVar11) {
              bVar20 = SBORROW4(iVar11,iVar10);
              iVar3 = iVar11 - iVar10;
            }
            if (iVar3 < 0 == bVar20) {
              bVar20 = true;
              goto LAB_000539b4;
            }
            bVar20 = true;
            uVar4 = ((*(byte *)(*(int *)(param_2 + 0xc) + iVar5 + iVar24) ^ 0x40) & 0x7f) >> 6 &
                    (uint)(*(byte *)(*(int *)(param_2 + 0xc) + iVar5 + iVar24 + 1) >> 6);
            if (uVar4 == 0) break;
            iVar3 = (int)fVar26;
            local_74 = 0.0;
            local_70 = 0.0;
            local_60 = (char *)0x0;
            local_7c = (float)VectorSignedToFloat(iVar24,(byte)(in_fpscr >> 0x16) & 3);
            local_5c = 0.0;
            local_6c = (float *)0x0;
            local_78 = (float)VectorSignedToFloat(local_a4,(byte)(in_fpscr >> 0x16) & 3);
            local_68 = (float *)0x0;
            fVar28 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
            iVar24 = (int)fVar21;
            local_64 = (float *)0x0;
            uVar19 = in_fpscr & 0xfffffff | (uint)(local_7c < fVar28) << 0x1f;
            in_fpscr = uVar19 | (uint)(NAN(local_7c) || NAN(fVar28)) << 0x1c;
            if ((byte)(uVar19 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
              uVar19 = 0;
              iVar17 = iVar15 * iVar24 + iVar3;
              local_c8 = (float *)0x0;
              do {
                if ((int)uVar7 < 0) {
                  uVar18 = 0;
                }
                else {
                  uVar18 = 0;
                  bVar20 = SBORROW4(iVar22,iVar3);
                  iVar1 = iVar22 - iVar3;
                  if (iVar22 <= iVar3) {
                    bVar20 = SBORROW4(iVar3,iVar10);
                    iVar1 = iVar3 - iVar10;
                  }
                  iVar6 = iVar17;
                  iVar12 = iVar24;
                  do {
                    if ((iVar1 < 0 != bVar20 && (iVar12 < iVar14 && iVar23 <= iVar12)) &&
                       (uVar18 == 0)) {
                      if ((*(byte *)(*(int *)(param_2 + 0xc) + iVar6) & 0x6e) == 0) {
                        uVar18 = 0;
                      }
                      else {
                        uVar18 = 1;
                      }
                    }
                    iVar12 = iVar12 + -1;
                    iVar6 = iVar6 - iVar15;
                  } while (~uVar7 + iVar24 != iVar12);
                }
                if (-1 < (int)uVar8) {
                  bVar20 = SBORROW4(iVar22,iVar3);
                  iVar1 = iVar22 - iVar3;
                  if (iVar22 <= iVar3) {
                    bVar20 = SBORROW4(iVar3,iVar10);
                    iVar1 = iVar3 - iVar10;
                  }
                  iVar6 = iVar17;
                  iVar12 = iVar24;
                  do {
                    if ((iVar1 < 0 != bVar20 && (iVar12 < iVar14 && iVar23 <= iVar12)) &&
                       (uVar18 == 0)) {
                      if ((*(byte *)(*(int *)(param_2 + 0xc) + iVar6) & 0x6e) == 0) {
                        uVar18 = 0;
                      }
                      else {
                        uVar18 = 1;
                      }
                    }
                    iVar12 = iVar12 + 1;
                    iVar6 = iVar6 + iVar15;
                  } while (uVar8 + 1 + iVar24 != iVar12);
                }
                if (uVar18 == 0 && uVar19 == 0) {
                  local_70 = (float)VectorSignedToFloat(iVar24,(byte)(in_fpscr >> 0x16) & 3);
                  uVar19 = uVar4;
                  local_74 = fVar28;
                }
                else if ((uVar18 & uVar19) != 0) {
                  local_5c = (float)VectorSignedToFloat(iVar24,(byte)(in_fpscr >> 0x16) & 3);
                  local_60 = (char *)VectorSignedToFloat(iVar3 + -1,(byte)(in_fpscr >> 0x16) & 3);
                  if (local_64 == local_c8) {
                    FUN_000529a8(&local_6c,&local_74,&local_60);
                    uVar19 = 0;
                    local_c8 = local_68;
                  }
                  else {
                    if (local_c8 != (float *)0x0) {
                      *local_c8 = local_74;
                      local_c8[1] = local_70;
                      local_c8[2] = (float)local_60;
                      local_c8[3] = local_5c;
                    }
                    uVar19 = 0;
                    local_c8 = local_c8 + 4;
                    local_68 = local_c8;
                  }
                }
                iVar3 = iVar3 + 1;
                iVar17 = iVar17 + 1;
                fVar28 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
                uVar18 = in_fpscr & 0xfffffff | (uint)(fVar28 == local_7c) << 0x1e;
                in_fpscr = uVar18 | (uint)(local_7c <= fVar28) << 0x1d;
              } while (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar18 >> 0x1e,0));
              if (uVar19 != 0) {
                if (local_64 == local_c8) {
                  FUN_000529a8(&local_6c,&local_74,&local_7c);
                  local_c8 = local_68;
                }
                else {
                  if (local_c8 != (float *)0x0) {
                    *local_c8 = local_74;
                    local_c8[1] = local_70;
                    local_c8[2] = local_7c;
                    local_c8[3] = local_78;
                  }
                  local_c8 = local_c8 + 4;
                  local_68 = local_c8;
                }
              }
              if (local_6c != local_c8) {
                pfVar16 = local_6c + 2;
                fVar28 = (float)VectorSignedToFloat(uVar7 << 1,(byte)(in_fpscr >> 0x16) & 3);
                do {
                  while( true ) {
                    fVar30 = (pfVar16[-1] - pfVar16[1]) * (pfVar16[-1] - pfVar16[1]) +
                             (pfVar16[-2] - *pfVar16) * (pfVar16[-2] - *pfVar16);
                    in_fpscr = in_fpscr & 0xfffffff;
                    if (fVar30 < 0.0) {
                      sqrtf(fVar30);
                    }
                    in_fpscr = in_fpscr & 0xfffffff;
                    if (fVar28 < SQRT(fVar30)) break;
LAB_00053b90:
                    pfVar13 = pfVar16 + 2;
                    pfVar16 = pfVar16 + 4;
                    if (local_c8 == pfVar13) goto LAB_00053ca4;
                  }
                  fVar29 = pfVar16[-2];
                  fVar27 = *pfVar16;
                  fVar31 = pfVar16[-1];
                  fVar25 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
                  fVar32 = pfVar16[1];
                  pfVar16[-2] = fVar25 + fVar29;
                  *pfVar16 = fVar27 - fVar25;
                  local_60 = &local_8d;
                  local_8d = '\0';
                  local_54 = &LAB_0004f5f8_1;
                  local_58 = FUN_0004f618 + 1;
                  fVar30 = (float)FUN_000a2ac0();
                  iVar24 = FUN_000504cc(fVar30 / 1000.0,param_1,param_2,(int)(fVar25 + fVar29),
                                        (int)fVar31,(int)(fVar27 - fVar25),(int)fVar32,&local_60);
                  if (local_58 != (code *)0x0) {
                    (*local_58)(&local_60,&local_60,3);
                  }
                  if ((iVar24 != 0) || (local_8d == '\0')) goto LAB_00053b90;
                  pfVar13 = *(float **)(param_5 + 4);
                  if (pfVar13 == *(float **)(param_5 + 8)) {
                    FUN_000529a8(param_5,pfVar16 + -2,pfVar16);
                    local_a0 = lVar2;
                    goto LAB_00053b90;
                  }
                  fVar30 = pfVar16[-1];
                  fVar25 = *pfVar16;
                  fVar27 = pfVar16[1];
                  if (pfVar13 != (float *)0x0) {
                    *pfVar13 = pfVar16[-2];
                    pfVar13[1] = fVar30;
                    pfVar13[2] = fVar25;
                    pfVar13[3] = fVar27;
                  }
                  *(float **)(param_5 + 4) = pfVar13 + 4;
                  pfVar13 = pfVar16 + 2;
                  pfVar16 = pfVar16 + 4;
                  local_a0 = lVar2;
                } while (local_c8 != pfVar13);
LAB_00053ca4:
                local_c8 = local_6c;
              }
              if (local_c8 != (float *)0x0) {
                operator_delete(local_c8);
              }
            }
          }
        }
LAB_000539d6:
        iVar11 = iVar11 + 1;
        bVar20 = false;
LAB_000539b4:
      } while (iVar11 < iVar10);
    }
    if (local_a0 == 0) {
      local_a4 = local_a4 + 1;
    }
    else {
      local_a4 = local_a4 + local_a0;
    }
  } while( true );
}

