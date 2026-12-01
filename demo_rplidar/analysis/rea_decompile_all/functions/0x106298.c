// rea decompile_all
// name: FUN_00106298
// address: 0x106298
// body: available
// range: 0x106298-0x10642b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x106428 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_00106298(undefined4 *param_1,undefined4 param_2,int param_3,float *param_4,float *param_5)

{
  long lVar1;
  undefined1 *__dest;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  uint in_fpscr;
  float fVar14;
  int iVar15;
  float fVar16;
  int iVar17;
  int iVar18;
  float fVar19;
  int local_50;
  undefined1 *local_4c;
  int local_48;
  
  fVar19 = *(float *)(param_3 + 0x3c);
  iVar2 = *(int *)(param_3 + 0x38);
  fVar14 = *(float *)(param_3 + 0x30);
  iVar15 = (int)*(float *)(param_3 + 0x2c);
  fVar16 = (float)VectorSignedToFloat(iVar2 + -1,(byte)(in_fpscr >> 0x16) & 3);
  iVar11 = *(int *)(param_3 + 0x34);
  lVar1 = lroundf(*param_4 / fVar19);
  uVar3 = iVar15 + lVar1;
  lVar1 = lroundf(-param_4[1] / fVar19);
  local_48 = (int)(fVar16 - fVar14) + lVar1;
  iVar17 = (int)((*param_5 - *param_4) / fVar19);
  iVar18 = (int)((param_4[1] - param_5[1]) / fVar19);
  uVar8 = iVar18 * iVar17;
  if (uVar8 == 0) {
    puVar10 = (undefined1 *)0x0;
    local_4c = (undefined1 *)0x0;
  }
  else {
    local_4c = operator_new(uVar8);
    puVar10 = local_4c + uVar8;
  }
  iVar18 = local_48 + iVar18;
  puVar4 = local_4c;
  if (local_48 < iVar18) {
    local_50 = iVar11 * local_48;
    uVar8 = iVar17 + uVar3;
    do {
      if ((int)uVar3 < (int)uVar8) {
        bVar12 = -1 < local_48;
        bVar13 = local_48 == 0;
        if (bVar12) {
          bVar13 = iVar2 == local_48;
        }
        if (!bVar13 && (bVar12 && local_48 <= iVar2)) {
          iVar15 = 1;
        }
        uVar5 = uVar3;
        if (bVar13 || (!bVar12 || iVar2 < local_48)) {
          iVar15 = 0;
        }
        do {
          while( true ) {
            uVar6 = 0;
            if (iVar15 != 0) {
              uVar7 = ~uVar5 >> 0x1f;
              if (iVar11 <= (int)uVar5) {
                uVar7 = 0;
              }
              uVar6 = 0;
              if (uVar7 != 0) {
                uVar6 = *(undefined1 *)(*(int *)(param_3 + 0xc) + uVar5 + local_50);
              }
            }
            if (puVar10 != puVar4) break;
            uVar7 = (int)puVar10 - (int)local_4c;
            if (uVar7 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
              std::__throw_length_error("vector::_M_emplace_back_aux");
            }
            uVar9 = 1;
            if ((uVar7 != 0) && (uVar9 = uVar7 * 2, CARRY4(uVar7,uVar7))) {
              uVar9 = 0xffffffff;
            }
            __dest = operator_new(uVar9);
            puVar10 = __dest + uVar9;
            if (__dest + uVar7 != (undefined1 *)0x0) {
              __dest[uVar7] = uVar6;
            }
            if (uVar7 == 0) {
              puVar4 = __dest + 1;
              if (local_4c != (undefined1 *)0x0) goto LAB_001063c8;
            }
            else {
              __dest = memmove(__dest,local_4c,uVar7);
              puVar4 = __dest + uVar7 + 1;
LAB_001063c8:
              operator_delete(local_4c);
            }
            uVar5 = uVar5 + 1;
            local_4c = __dest;
            if (uVar5 == uVar8) goto LAB_001063da;
          }
          if (puVar4 != (undefined1 *)0x0) {
            *puVar4 = uVar6;
          }
          uVar5 = uVar5 + 1;
          puVar4 = puVar4 + 1;
        } while (uVar5 != uVar8);
      }
LAB_001063da:
      local_50 = local_50 + iVar11;
      local_48 = local_48 + 1;
    } while (local_48 != iVar18);
  }
  *param_1 = local_4c;
  param_1[1] = puVar4;
  param_1[2] = puVar10;
  return param_1;
}

