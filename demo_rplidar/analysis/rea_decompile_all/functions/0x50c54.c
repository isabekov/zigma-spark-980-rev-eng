// rea decompile_all
// name: FUN_00050c54
// address: 0x50c54
// body: available
// range: 0x50c54-0x50e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x50e36 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x50e44 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_00050c54(undefined4 *param_1,undefined4 param_2,int *param_3,int param_4,int param_5,
            float *param_6,undefined1 param_7)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  int unaff_r7;
  int iVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  uint in_fpscr;
  float fVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  undefined1 *local_40;
  int local_38;
  
  fVar10 = param_6[3];
  uVar15 = (uint)(0.0 < fVar10 * param_6[2]) * (int)(fVar10 * param_6[2]);
  if (uVar15 == 0) {
    puVar5 = (undefined1 *)0x0;
    local_40 = (undefined1 *)0x0;
  }
  else {
    local_40 = operator_new(uVar15);
    puVar5 = local_40 + uVar15;
    fVar10 = param_6[3];
  }
  local_38 = (int)param_6[1];
  fVar10 = param_6[1] + fVar10;
  fVar13 = (float)VectorSignedToFloat(local_38,(byte)(in_fpscr >> 0x16) & 3);
  puVar3 = local_40;
  if (fVar13 < fVar10) {
    fVar13 = *param_6;
    iVar6 = param_4 * local_38;
    fVar14 = fVar13 + param_6[2];
    do {
      iVar11 = (int)fVar13;
      fVar12 = (float)VectorSignedToFloat(iVar11,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
      uVar15 = in_fpscr & 0xfffffff | (uint)(fVar14 < fVar12) << 0x1f |
               (uint)(fVar14 == fVar12) << 0x1e;
      in_fpscr = uVar15 | (uint)(NAN(fVar14) || NAN(fVar12)) << 0x1c;
      bVar1 = (byte)(uVar15 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        bVar8 = -1 < local_38;
        bVar9 = local_38 == 0;
        if (bVar8) {
          bVar9 = param_5 == local_38;
        }
        if (!bVar9 && (bVar8 && local_38 <= param_5)) {
          unaff_r7 = 1;
        }
        if (bVar9 || (!bVar8 || param_5 < local_38)) {
          unaff_r7 = 0;
        }
        do {
          if (unaff_r7 == 0) {
LAB_00050cea:
            if (puVar5 == puVar3) {
              uVar15 = (int)puVar5 - (int)local_40;
              if (uVar15 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
                std::__throw_length_error("vector::_M_emplace_back_aux");
              }
              uVar4 = 1;
              if ((uVar15 != 0) && (uVar4 = uVar15 * 2, CARRY4(uVar15,uVar15))) {
                uVar4 = 0xffffffff;
              }
              puVar2 = operator_new(uVar4);
              puVar5 = puVar2 + uVar4;
              if (puVar2 + uVar15 != (undefined1 *)0x0) {
                puVar2[uVar15] = param_7;
              }
              if (uVar15 == 0) {
                puVar3 = puVar2 + 1;
                if (local_40 != (undefined1 *)0x0) goto LAB_00050d8a;
              }
              else {
                memmove(puVar2,local_40,uVar15);
                puVar3 = puVar2 + uVar15 + 1;
LAB_00050d8a:
                operator_delete(local_40);
              }
              fVar13 = *param_6;
              fVar14 = fVar13 + param_6[2];
              local_40 = puVar2;
            }
            else {
              if (puVar3 != (undefined1 *)0x0) {
                *puVar3 = param_7;
              }
LAB_00050cf4:
              puVar3 = puVar3 + 1;
            }
          }
          else {
            bVar9 = iVar11 == 0;
            if (-1 < iVar11) {
              bVar9 = param_4 == iVar11;
            }
            if (bVar9 || (-1 >= iVar11 || param_4 < iVar11)) goto LAB_00050cea;
            iVar7 = *param_3;
            if (puVar5 != puVar3) {
              if (puVar3 != (undefined1 *)0x0) {
                *puVar3 = *(undefined1 *)(iVar7 + iVar11 + iVar6);
              }
              goto LAB_00050cf4;
            }
            uVar15 = (int)puVar5 - (int)local_40;
            if (uVar15 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
              std::__throw_length_error("vector::_M_emplace_back_aux");
            }
            uVar4 = 1;
            if ((uVar15 != 0) && (uVar4 = uVar15 * 2, CARRY4(uVar15,uVar15))) {
              uVar4 = 0xffffffff;
            }
            puVar2 = operator_new(uVar4);
            puVar5 = puVar2 + uVar4;
            if (puVar2 + uVar15 != (undefined1 *)0x0) {
              puVar2[uVar15] = *(undefined1 *)(iVar7 + iVar11 + iVar6);
            }
            if (uVar15 == 0) {
              puVar3 = puVar2 + 1;
              if (local_40 != (undefined1 *)0x0) goto LAB_00050dec;
            }
            else {
              puVar2 = memmove(puVar2,local_40,uVar15);
              puVar3 = puVar2 + uVar15 + 1;
LAB_00050dec:
              operator_delete(local_40);
            }
            fVar13 = *param_6;
            fVar14 = fVar13 + param_6[2];
            local_40 = puVar2;
          }
          iVar11 = iVar11 + 1;
          fVar10 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
          in_fpscr = in_fpscr & 0xfffffff;
        } while (fVar10 < fVar14);
        fVar10 = param_6[1] + param_6[3];
      }
      iVar6 = iVar6 + param_4;
      local_38 = local_38 + 1;
      fVar12 = (float)VectorSignedToFloat(local_38,(byte)(in_fpscr >> 0x16) & 3);
    } while (fVar12 < fVar10);
  }
  *param_1 = local_40;
  param_1[1] = puVar3;
  param_1[2] = puVar5;
  return param_1;
}

