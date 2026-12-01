// rea decompile_all
// name: FUN_00038610
// address: 0x38610
// body: available
// range: 0x38610-0x389f5 inclusive
// range: 0x389fc-0x38c0d inclusive
// range: 0x38c18-0x38c2f inclusive
// range: 0x38c46-0x38c49 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x38c18 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x38c46 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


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
  short *psVar10;
  uint uVar11;
  undefined4 *puVar12;
  short *psVar13;
  uint uVar14;
  int iVar15;
  short *psVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  float *pfVar26;
  short *psVar27;
  bool bVar28;
  uint in_fpscr;
  float fVar29;
  float fVar30;
  undefined4 *in_stack_ffffff18;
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
    iVar24 = *(int *)*param_1;
    if (((short)param_1[1] < iVar24) &&
       ((((iVar18 = ((int *)*param_1)[1], *(short *)((int)param_1 + 6) < iVar18 &&
          (-1 < (short)param_1[2])) && (-1 < *(short *)((int)param_1 + 10))) &&
        (((short)param_1[2] < iVar24 && (*(short *)((int)param_1 + 10) < iVar18)))))) {
      iVar18 = iVar18 * iVar24;
      local_58[0] = 0;
      FUN_00035f94(local_8c,iVar18 * 4);
      if (0x2aaaaaaa < (uint)(iVar18 * 4)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pvVar9 = operator_new(iVar18 * 0x18);
      iVar25 = 0;
      local_9c = (undefined4 *)0x0;
      local_98 = (undefined4 *)0x0;
      local_94 = (undefined4 *)0x0;
      do {
        local_58[0] = 0;
        local_54 = 0;
        local_50 = 0;
        local_4c = 0;
        local_48 = 0;
        local_44 = 0;
        psVar10 = (short *)FUN_00033c58(param_1 + 8,local_58);
        sVar2 = *(short *)((int)param_1 + 6);
        iVar19 = param_1[1];
        psVar10[1] = sVar2;
        sVar3 = *(short *)((int)param_1 + 6);
        *psVar10 = (short)iVar19;
        iVar20 = param_1[1];
        *(char *)(psVar10 + 4) = (char)iVar25;
        *(char *)((int)psVar10 + 9) = (char)iVar25;
        psVar10[3] = sVar3;
        sVar3 = *(short *)((int)param_1 + 10);
        psVar10[2] = (short)iVar20;
        iVar20 = param_1[2];
        iVar15 = (int)sVar2 - (int)sVar3;
        psVar10[6] = 0;
        psVar10[7] = 0;
        psVar10[8] = 0;
        psVar10[9] = 0;
        iVar19 = (int)(short)iVar19 - (int)(short)iVar20;
        fVar29 = (float)VectorUnsignedToFloat
                                  (iVar19 * iVar19 + iVar15 * iVar15,(byte)(in_fpscr >> 0x16) & 3);
        in_fpscr = in_fpscr & 0xfffffff;
        local_78 = psVar10;
        if (fVar29 < 0.0) {
          sqrtf(fVar29);
        }
        *(float *)(psVar10 + 10) = SQRT(fVar29) + 0.0;
        if (local_98 == local_94) {
          FUN_00037da0(&local_9c,&local_78);
          psVar10 = (short *)local_98[-1];
        }
        else {
          if (local_98 == (undefined4 *)0x0) {
            psVar10 = psRam00000000;
          }
          else {
            *local_98 = local_78;
            psVar10 = local_78;
          }
          local_98 = local_98 + 1;
        }
        iVar20 = (int)local_98 - (int)local_9c >> 2;
        iVar19 = iVar20 + -1;
        if (iVar19 < 1) {
LAB_00038780:
          puVar17 = local_9c + iVar19;
        }
        else {
          fVar29 = *(float *)(psVar10 + 10);
          iVar20 = (iVar20 + -2) / 2;
          iVar15 = local_9c[iVar20];
          fVar30 = *(float *)(iVar15 + 0x14);
          uVar11 = in_fpscr & 0xfffffff | (uint)(fVar30 < fVar29) << 0x1f |
                   (uint)(fVar30 == fVar29) << 0x1e;
          in_fpscr = uVar11 | (uint)(NAN(fVar30) || NAN(fVar29)) << 0x1c;
          bVar8 = (byte)(uVar11 >> 0x18);
          if ((bool)(bVar8 >> 6 & 1) || bVar8 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
          goto LAB_00038780;
          do {
            iVar23 = iVar20;
            local_9c[iVar19] = iVar15;
            puVar17 = local_9c + iVar23;
            if (iVar23 < 1) break;
            iVar20 = iVar23 + -1 >> 1;
            iVar15 = local_9c[iVar20];
            in_fpscr = in_fpscr & 0xfffffff;
            iVar19 = iVar23;
          } while (fVar29 < *(float *)(iVar15 + 0x14));
        }
        iVar25 = iVar25 + 1;
        *puVar17 = psVar10;
      } while (iVar25 != 4);
      param_1[0xb] = 0;
      while (local_98 != local_9c) {
        psVar10 = (short *)*local_9c;
        if (7 < (int)local_98 - (int)local_9c) {
          uVar21 = local_98[-1];
          local_98[-1] = psVar10;
          in_stack_ffffff18 = (undefined4 *)((uint)in_stack_ffffff18 & 0xffffff00);
          FUN_00037ea4(local_9c,0,(int)(local_98 + -1) - (int)local_9c >> 2,uVar21,in_stack_ffffff18
                      );
        }
        local_98 = local_98 + -1;
        uVar22 = iVar18 * (uint)*(byte *)(psVar10 + 4) + iVar24 * psVar10[1] + (int)*psVar10;
        uVar11 = 1 << (uVar22 & 0x1f);
        uVar14 = *(uint *)(local_8c[0] + (uVar22 >> 5) * 4);
        if ((uVar14 & uVar11) == 0) {
          *(uint *)(local_8c[0] + (uVar22 >> 5) * 4) = uVar14 | uVar11;
          uVar1 = *(undefined1 *)((int)psVar10 + 9);
          iVar20 = param_1[0xb];
          *(undefined4 *)((int)pvVar9 + uVar22 * 6) = *(undefined4 *)(psVar10 + 2);
          iVar25 = param_1[2];
          *(undefined1 *)((int)pvVar9 + uVar22 * 6 + 4) = uVar1;
          iVar19 = (int)*psVar10;
          param_1[0xb] = iVar20 + 1;
          if ((iVar19 == (short)iVar25) &&
             (iVar25 = (int)psVar10[1], iVar25 == *(short *)((int)param_1 + 10))) {
            puVar17 = (undefined4 *)param_1[4];
            uVar21 = *(undefined4 *)psVar10;
            param_1[7] = (uint)(0.0 < *(float *)(psVar10 + 8)) * (int)*(float *)(psVar10 + 8);
            local_b0 = *(byte *)(psVar10 + 4);
            param_1[5] = (int)puVar17;
            local_b4 = uVar21;
            if (puVar17 == (undefined4 *)param_1[6]) {
              FUN_00034198(param_1 + 4,&local_b4);
              puVar17 = (undefined4 *)param_1[5];
              iVar25 = (int)local_b4._2_2_;
              iVar19 = (int)(short)local_b4;
            }
            else {
              if (puVar17 != (undefined4 *)0x0) {
                *puVar17 = uVar21;
                local_b4._2_2_ = (short)((uint)uVar21 >> 0x10);
                iVar25 = (int)local_b4._2_2_;
                local_b4._0_2_ = (short)uVar21;
                iVar19 = (int)(short)local_b4;
              }
              puVar17 = puVar17 + 1;
              param_1[5] = (int)puVar17;
            }
            iVar20 = (int)(short)param_1[1];
            goto LAB_00038b5c;
          }
          in_stack_ffffff18 = &local_78;
          iVar25 = FUN_00033d10(*param_1,psVar10,(char)psVar10[4],param_1 + 3,&local_78,local_58,
                                local_a4);
          if (0 < iVar25) {
            iVar19 = 0;
            puVar17 = &local_78;
            pfVar26 = (float *)local_58;
            do {
              uVar11 = iVar18 * (uint)local_a4[iVar19] +
                       iVar24 * *(short *)((int)puVar17 + 2) + (int)*(short *)(&local_78 + iVar19);
              if ((1 << (uVar11 & 0x1f) & *(uint *)(local_8c[0] + (uVar11 >> 5) * 4)) == 0) {
                psVar27 = (short *)param_1[10];
                if (psVar27 == (short *)0x0) {
                  puVar12 = operator_new(8);
                  if (0x4924924 < (uint)param_1[8]) {
                    /* WARNING: Subroutine does not return */
                    __cxa_throw_bad_array_new_length();
                  }
                  psVar27 = operator_new__(param_1[8] * 0x1c);
                  uVar11 = param_1[8];
                  iVar20 = param_1[9];
                  *puVar12 = psVar27;
                  puVar12[1] = iVar20;
                  param_1[9] = (int)puVar12;
                  if (1 < uVar11) {
                    iVar20 = 0;
                    psVar13 = (short *)param_1[10];
                    psVar16 = psVar27;
                    while( true ) {
                      iVar20 = iVar20 + 1;
                      *(short **)(psVar16 + 0xc) = psVar13;
                      if (uVar11 - 1 == iVar20) break;
                      psVar13 = psVar16;
                      psVar16 = psVar16 + 0xe;
                    }
                    psVar13 = psVar27 + uVar11 * 0xe + -0x1c;
                    psVar27 = psVar27 + uVar11 * 0xe + -0xe;
                    param_1[10] = (int)psVar13;
                  }
                }
                else {
                  param_1[10] = *(int *)(psVar27 + 0xc);
                }
                psVar27[6] = 0;
                psVar27[7] = 0;
                *(undefined1 *)((int)psVar27 + 9) = 0;
                *psVar27 = 0;
                psVar27[1] = 0;
                psVar27[2] = 0;
                psVar27[3] = 0;
                sVar7 = *(short *)(&local_78 + iVar19);
                psVar27[8] = 0;
                psVar27[9] = 0;
                psVar27[10] = 0;
                psVar27[0xb] = 0;
                psVar27[0xc] = 0;
                psVar27[0xd] = 0;
                *psVar27 = sVar7;
                sVar2 = *(short *)((int)puVar17 + 2);
                psVar27[1] = sVar2;
                *(byte *)(psVar27 + 4) = local_a4[iVar19];
                fVar30 = *(float *)(psVar10 + 8);
                sVar3 = *psVar10;
                sVar4 = psVar10[1];
                *(float *)(psVar27 + 8) = fVar30;
                psVar27[2] = sVar3;
                psVar27[3] = sVar4;
                *(char *)((int)psVar27 + 9) = (char)psVar10[4];
                iVar20 = (int)sVar2 - (int)*(short *)((int)param_1 + 10);
                iVar15 = (int)sVar7 - (int)(short)param_1[2];
                fVar30 = fVar30 + *pfVar26;
                *(float *)(psVar27 + 8) = fVar30;
                fVar29 = (float)VectorUnsignedToFloat
                                          (iVar15 * iVar15 + iVar20 * iVar20,
                                           (byte)(in_fpscr >> 0x16) & 3);
                in_fpscr = in_fpscr & 0xfffffff;
                local_ac = psVar27;
                if (fVar29 < 0.0) {
                  sqrtf(fVar29);
                }
                *(float *)(psVar27 + 10) = fVar30 + SQRT(fVar29);
                *(float *)(local_ac + 6) = *pfVar26;
                if (local_98 == local_94) {
                  FUN_00037da0(&local_9c,&local_ac);
                  psVar27 = (short *)local_98[-1];
                }
                else {
                  if (local_98 == (undefined4 *)0x0) {
                    psVar27 = psRam00000000;
                  }
                  else {
                    *local_98 = local_ac;
                    psVar27 = local_ac;
                  }
                  local_98 = local_98 + 1;
                }
                iVar15 = (int)local_98 - (int)local_9c >> 2;
                iVar20 = iVar15 + -1;
                if (0 < iVar20) {
                  fVar29 = *(float *)(psVar27 + 10);
                  iVar15 = (iVar15 + -2) / 2;
                  in_fpscr = in_fpscr & 0xfffffff;
                  if (fVar29 < *(float *)(local_9c[iVar15] + 0x14)) {
                    local_9c[iVar20] = local_9c[iVar15];
                    iVar20 = iVar15;
                    while (0 < iVar20) {
                      iVar15 = iVar20 + -1 >> 1;
                      fVar30 = *(float *)(local_9c[iVar15] + 0x14);
                      uVar11 = in_fpscr & 0xfffffff | (uint)(fVar30 < fVar29) << 0x1f |
                               (uint)(fVar30 == fVar29) << 0x1e;
                      in_fpscr = uVar11 | (uint)(NAN(fVar30) || NAN(fVar29)) << 0x1c;
                      bVar8 = (byte)(uVar11 >> 0x18);
                      if ((bool)(bVar8 >> 6 & 1) || bVar8 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
                      break;
                      local_9c[iVar20] = local_9c[iVar15];
                      iVar20 = iVar15;
                    }
                  }
                }
                local_9c[iVar20] = psVar27;
              }
              iVar19 = iVar19 + 1;
              puVar17 = puVar17 + 1;
              pfVar26 = pfVar26 + 1;
            } while (iVar25 != iVar19);
          }
          *(int *)(psVar10 + 0xc) = param_1[10];
          param_1[10] = (int)psVar10;
        }
        else {
          *(int *)(psVar10 + 0xc) = param_1[10];
          param_1[10] = (int)psVar10;
        }
      }
      uVar21 = 0;
      puVar17 = local_98;
      goto LAB_00038ba4;
    }
  }
  return 0;
LAB_00038b5c:
  if ((iVar19 == iVar20) && (*(short *)((int)param_1 + 6) == iVar25)) goto code_r0x00038b68;
  puVar12 = (undefined4 *)((int)pvVar9 + (iVar18 * (uint)local_b0 + iVar24 * iVar25 + iVar19) * 6);
  local_a8 = *(undefined2 *)(puVar12 + 1);
  psVar10 = (short *)*puVar12;
  local_ac._0_2_ = (short)psVar10;
  local_ac._2_2_ = (short)((uint)psVar10 >> 0x10);
  if ((uint)local_b0 == (uint)(byte)local_a8) {
    iVar19 = (int)(short)local_ac;
    iVar25 = (int)local_ac._2_2_;
    if ((iVar19 == iVar20) && (*(short *)((int)param_1 + 6) == iVar25)) goto LAB_00038b2e;
  }
  else {
LAB_00038b2e:
    if ((undefined4 *)param_1[6] == puVar17) {
      local_ac = psVar10;
      FUN_00034198(param_1 + 4,&local_ac);
      iVar19 = (int)(short)local_ac;
      iVar25 = (int)local_ac._2_2_;
      iVar20 = (int)(short)param_1[1];
      puVar17 = (undefined4 *)param_1[5];
      local_b0 = (byte)local_a8;
      psVar10 = local_ac;
    }
    else {
      if (puVar17 != (undefined4 *)0x0) {
        *puVar17 = psVar10;
        iVar20 = (int)(short)param_1[1];
      }
      iVar19 = (int)(short)local_ac;
      puVar17 = puVar17 + 1;
      iVar25 = (int)local_ac._2_2_;
      param_1[5] = (int)puVar17;
      local_b0 = (byte)local_a8;
    }
  }
  local_ac = psVar10;
  local_b4 = CONCAT22((short)iVar25,(short)iVar19);
  goto LAB_00038b5c;
code_r0x00038b68:
  puVar12 = (undefined4 *)param_1[4];
  if ((puVar12 != puVar17) && (puVar12 < puVar17 + -1)) {
    puVar17 = puVar17 + -2;
    do {
      bVar28 = puVar12 + 1 < puVar17;
      uVar5 = *(undefined2 *)puVar12;
      uVar6 = *(undefined2 *)((int)puVar12 + 2);
      *(undefined2 *)puVar12 = *(undefined2 *)(puVar17 + 1);
      *(undefined2 *)((int)puVar12 + 2) = *(undefined2 *)((int)puVar17 + 6);
      *(undefined2 *)(puVar17 + 1) = uVar5;
      *(undefined2 *)((int)puVar17 + 6) = uVar6;
      puVar17 = puVar17 + -1;
      puVar12 = puVar12 + 1;
    } while (bVar28);
  }
  uVar21 = 1;
  puVar17 = local_9c;
LAB_00038ba4:
  if (puVar17 != (undefined4 *)0x0) {
    operator_delete(puVar17);
  }
  if (pvVar9 != (void *)0x0) {
    operator_delete(pvVar9);
  }
  FUN_00035f88(local_8c);
  return uVar21;
}

