// rea decompile_all
// name: FUN_00218d10
// address: 0x218d10
// body: available
// range: 0x218d10-0x219143 inclusive
// range: 0x21914c-0x2191fb inclusive
// range: 0x219208-0x21920f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x21920c to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00218d10(undefined4 *param_1,int param_2,int *param_3,int param_4)

{
  uint uVar1;
  float *pfVar2;
  undefined4 **ppuVar3;
  short sVar4;
  byte bVar5;
  int *piVar6;
  undefined4 uVar7;
  float *pfVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  float *pfVar11;
  uint uVar12;
  undefined4 **ppuVar13;
  uint uVar14;
  undefined4 *puVar15;
  float *pfVar16;
  float *pfVar17;
  uint uVar18;
  undefined4 *puVar19;
  uint uVar20;
  void *pvVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  uint in_fpscr;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined4 **local_90;
  uint local_8c;
  undefined1 auStack_7c [4];
  char local_78;
  undefined4 local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined1 auStack_50 [12];
  undefined4 *local_44;
  int local_40;
  undefined4 *local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c [2];
  
  local_74 = 0;
  local_70 = (undefined4 *)0x0;
  local_6c = (undefined4 *)0x0;
  if (param_4 == 0) {
    FUN_00218438(&local_74,(param_3[1] - *param_3 >> 2) * -0x55555555);
    local_8c = 0;
    uVar14 = param_3[1] - *param_3 >> 2;
    local_60 = (undefined4 *)CONCAT22(local_60._2_2_,(short)(uVar14 * -0x55555555));
    local_68 = (undefined4 *)((uVar14 * -0x55555555 >> 2) << 0x10);
    local_64 = (undefined4 *)CONCAT22((short)(uVar14 >> 2),(short)(uVar14 * 0x55555556 >> 2));
    ppuVar13 = &local_68;
    do {
      local_90 = ppuVar13;
      local_5c = (undefined4 *)0x0;
      sVar4 = *(short *)((int)local_90 + 2);
      iVar24 = (int)*(short *)local_90;
      local_58 = local_5c;
      local_54 = local_5c;
      FUN_00218438(&local_5c,sVar4 - iVar24);
      iVar22 = (int)(short)(sVar4 + -1);
      if (iVar24 <= iVar22) {
        do {
          while( true ) {
            puVar15 = (undefined4 *)(*param_3 + iVar22 * 0xc);
            FUN_00218300(auStack_50,param_2,puVar15);
            FUN_00218274(&local_44,auStack_50);
            FUN_00218c68(auStack_7c,param_2 + 4,&local_44);
            if (local_78 != '\0') break;
LAB_002190e4:
            iVar22 = (int)(short)((short)iVar22 + -1);
            if (iVar22 < iVar24) goto LAB_0021913a;
          }
          if (local_58 == local_54) {
            FUN_002185dc(&local_5c,puVar15);
            goto LAB_002190e4;
          }
          if (local_58 != (undefined4 *)0x0) {
            uVar7 = puVar15[1];
            uVar10 = puVar15[2];
            *local_58 = *puVar15;
            local_58[1] = uVar7;
            local_58[2] = uVar10;
          }
          local_58 = local_58 + 3;
          iVar22 = (int)(short)((short)iVar22 + -1);
        } while (iVar24 <= iVar22);
      }
LAB_0021913a:
      puVar9 = local_58 + -0x18;
      puVar15 = local_58;
      puVar19 = local_5c;
      while (puVar15 != puVar19) {
        puVar15 = puVar15 + -3;
        if (local_70 == local_6c) {
          FUN_002185dc(&local_74,puVar15);
          puVar19 = local_5c;
        }
        else {
          if (local_70 != (undefined4 *)0x0) {
            HintPreloadData(puVar9);
            uVar7 = puVar9[0x16];
            uVar10 = puVar9[0x17];
            *local_70 = puVar9[0x15];
            local_70[1] = uVar7;
            local_70[2] = uVar10;
          }
          local_70 = local_70 + 3;
        }
        puVar9 = puVar9 + -3;
      }
      if (puVar15 != (undefined4 *)0x0) {
        operator_delete(puVar15);
      }
LAB_0021909a:
      local_8c = local_8c + 1;
      ppuVar13 = (undefined4 **)((int)local_90 + 2);
      if (local_8c == 4) goto LAB_00218fa0;
    } while ((local_8c & 1) == 0);
    iVar22 = (int)*(short *)ppuVar13;
    ppuVar3 = local_90 + 1;
    local_90 = ppuVar13;
    if (iVar22 < *(short *)ppuVar3) {
      iVar24 = iVar22 * 0xc;
      iVar22 = (iVar22 + 1 + ((*(short *)ppuVar3 + -1) - iVar22 & 0xffffU)) * 0xc;
      do {
        while( true ) {
          puVar15 = (undefined4 *)(*param_3 + iVar24);
          FUN_00218300(auStack_50,param_2,puVar15);
          FUN_00218274(&local_44,auStack_50);
          FUN_00218c68(&local_5c,param_2 + 4,&local_44);
          if ((char)local_58 != '\0') break;
LAB_0021904e:
          iVar24 = iVar24 + 0xc;
          if (iVar22 == iVar24) goto LAB_0021909a;
        }
        if (local_70 == local_6c) {
          FUN_002185dc(&local_74,puVar15);
          goto LAB_0021904e;
        }
        if (local_70 != (undefined4 *)0x0) {
          uVar7 = puVar15[1];
          uVar10 = puVar15[2];
          *local_70 = *puVar15;
          local_70[1] = uVar7;
          local_70[2] = uVar10;
        }
        iVar24 = iVar24 + 0xc;
        local_70 = local_70 + 3;
      } while (iVar22 != iVar24);
    }
    goto LAB_0021909a;
  }
  iVar24 = param_3[1];
  iVar22 = *param_3;
  uVar20 = iVar24 - iVar22;
  local_3c = (undefined4 *)0x0;
  uVar14 = ((int)uVar20 >> 2) * -0x55555555;
  local_38 = 0;
  local_30 = 0;
  local_2c[0] = 0;
  local_68 = (undefined4 *)0x0;
  local_64 = (undefined4 *)0x0;
  local_60 = (undefined4 *)0x0;
  local_34 = 0x3f800000;
  local_40 = 1;
  local_44 = local_2c;
  if (0x15555555 < uVar14) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  if (uVar14 == 0) {
    if (iVar22 == iVar24) goto LAB_00218e04;
  }
  else {
    puVar15 = operator_new(uVar20);
    if (local_68 != (undefined4 *)0x0) {
      operator_delete(local_68);
    }
    iVar22 = *param_3;
    local_60 = (undefined4 *)(uVar20 + (int)puVar15);
    iVar24 = param_3[1];
    local_68 = puVar15;
    local_64 = puVar15;
    if (iVar22 == iVar24) goto LAB_00218e04;
  }
  iVar23 = iVar22 + 0x18;
  local_68 = local_64;
  do {
    while( true ) {
      FUN_00218300(auStack_50,param_2,iVar22);
      FUN_00218274(&local_5c,auStack_50);
      piVar6 = (int *)FUN_00218a38(&local_44,&local_5c);
      puVar15 = (undefined4 *)piVar6[1];
      if (puVar15 == (undefined4 *)piVar6[2]) {
        FUN_002185dc(piVar6,iVar22);
        puVar15 = (undefined4 *)piVar6[1];
      }
      else {
        if (puVar15 != (undefined4 *)0x0) {
          HintPreloadData(iVar23);
          uVar7 = *(undefined4 *)(iVar23 + -0x14);
          uVar10 = *(undefined4 *)(iVar23 + -0x10);
          *puVar15 = *(undefined4 *)(iVar23 + -0x18);
          puVar15[1] = uVar7;
          puVar15[2] = uVar10;
        }
        puVar15 = puVar15 + 3;
        piVar6[1] = (int)puVar15;
      }
      if (((int)puVar15 - *piVar6 >> 2) * -0x55555555 == 1) break;
LAB_00218d92:
      iVar22 = iVar22 + 0xc;
      iVar23 = iVar23 + 0xc;
      if (iVar24 == iVar22) goto LAB_00218e04;
    }
    if (local_64 == local_60) {
      FUN_00218514(&local_68,&local_5c);
      goto LAB_00218d92;
    }
    if (local_64 != (undefined4 *)0x0) {
      *local_64 = local_5c;
      local_64[1] = local_58;
      local_64[2] = local_54;
    }
    iVar22 = iVar22 + 0xc;
    local_64 = local_64 + 3;
    iVar23 = iVar23 + 0xc;
  } while (iVar24 != iVar22);
LAB_00218e04:
  uVar14 = local_38 & 1;
  FUN_00218438(&local_74,local_38);
  puVar15 = local_64;
  if (local_64 != local_68) {
    puVar19 = local_68;
    do {
      piVar6 = (int *)FUN_00218a38(&local_44,puVar19);
      pfVar8 = (float *)*piVar6;
      pfVar11 = (float *)piVar6[1];
      uVar20 = ((int)pfVar11 - (int)pfVar8 >> 2) * -0x55555555;
      if (uVar20 == 2) {
        uVar20 = 1 - uVar14;
        iVar22 = uVar14 * 0xc;
        if (local_70 == local_6c) goto LAB_002191b2;
LAB_00218f4c:
        puVar9 = (undefined4 *)((int)pfVar8 + iVar22);
        if (local_70 != (undefined4 *)0x0) {
          uVar7 = puVar9[1];
          uVar10 = puVar9[2];
          *local_70 = *puVar9;
          local_70[1] = uVar7;
          local_70[2] = uVar10;
        }
        local_70 = local_70 + 3;
      }
      else {
        if (uVar20 < 3) {
          iVar22 = 0;
        }
        else {
          fVar27 = 0.0;
          fVar28 = fVar27;
          if (pfVar11 != pfVar8) {
            pfVar16 = pfVar8;
            do {
              pfVar17 = pfVar16 + 3;
              fVar27 = fVar27 + *pfVar16;
              fVar28 = fVar28 + pfVar16[1];
              pfVar16 = pfVar17;
            } while (pfVar11 != pfVar17);
          }
          uVar18 = 0;
          fVar30 = 3.4028235e+38;
          uVar12 = 0;
          fVar26 = (float)VectorUnsignedToFloat(uVar20,(byte)(in_fpscr >> 0x16) & 3);
          uVar25 = 1;
          fVar27 = fVar27 / fVar26;
          fVar28 = fVar28 / fVar26;
          pfVar11 = pfVar8;
          do {
            pfVar16 = pfVar11 + 1;
            pfVar17 = pfVar11 + 3;
            fVar26 = *pfVar11;
            pfVar2 = pfVar11 + 4;
            HintPreloadData(pfVar11 + 0x2d);
            pfVar11 = pfVar11 + 6;
            fVar29 = (*pfVar16 - fVar28) * (*pfVar16 - fVar28) +
                     (fVar26 - fVar27) * (fVar26 - fVar27);
            fVar26 = (*pfVar17 - fVar27) * (*pfVar17 - fVar27) +
                     (*pfVar2 - fVar28) * (*pfVar2 - fVar28);
            if (fVar29 < fVar30) {
              uVar12 = uVar18;
              fVar30 = fVar29;
            }
            uVar1 = in_fpscr & 0xfffffff | (uint)(fVar30 < fVar26) << 0x1f |
                    (uint)(fVar30 == fVar26) << 0x1e;
            in_fpscr = uVar1 | (uint)(NAN(fVar30) || NAN(fVar26)) << 0x1c;
            uVar18 = uVar18 + 2;
            bVar5 = (byte)(uVar1 >> 0x18);
            if (!(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
              fVar30 = fVar26;
              uVar12 = uVar25;
            }
            uVar25 = uVar25 + 2;
          } while (uVar25 < uVar20 - 1);
          pfVar11 = pfVar8 + uVar18 * 3;
          do {
            fVar26 = (*pfVar11 - fVar27) * (*pfVar11 - fVar27) +
                     (pfVar11[1] - fVar28) * (pfVar11[1] - fVar28);
            in_fpscr = in_fpscr & 0xfffffff;
            if (fVar26 < fVar30) {
              fVar30 = fVar26;
              uVar12 = uVar18;
            }
            uVar18 = uVar18 + 1;
            pfVar11 = pfVar11 + 3;
          } while (uVar18 < uVar20);
          iVar22 = uVar12 * 0xc;
        }
        uVar20 = uVar14;
        if (local_70 != local_6c) goto LAB_00218f4c;
LAB_002191b2:
        FUN_002185dc(&local_74);
      }
      puVar19 = puVar19 + 3;
      uVar14 = uVar20;
    } while (puVar15 != puVar19);
  }
  puVar15 = local_3c;
  if (local_68 != (undefined4 *)0x0) {
    operator_delete(local_68);
    puVar15 = local_3c;
  }
  while (puVar15 != (void *)0x0) {
    pvVar21 = (void *)*puVar15;
    if ((void *)puVar15[4] != (void *)0x0) {
      operator_delete((void *)puVar15[4]);
    }
    operator_delete(puVar15);
    puVar15 = pvVar21;
  }
  memset(local_44,0,local_40 << 2);
  local_38 = 0;
  local_3c = (undefined4 *)0x0;
  if (local_44 != local_2c) {
    operator_delete(local_44);
  }
LAB_00218fa0:
  *param_1 = local_74;
  param_1[1] = local_70;
  param_1[2] = local_6c;
  return param_1;
}

