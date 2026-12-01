// rea decompile_all
// name: FUN_0024bcc4
// address: 0x24bcc4
// body: available
// range: 0x24bcc4-0x24bf37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x24bf18 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024bcc4(int *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double *pdVar8;
  uint uVar9;
  double *pdVar10;
  int iVar11;
  double *pdVar12;
  undefined1 *puVar13;
  uint *puVar14;
  double *pdVar15;
  double dVar16;
  undefined1 local_70 [8];
  uint local_68;
  uint local_64;
  int *local_60;
  undefined4 local_5c;
  uint local_58;
  int local_54;
  double *local_50;
  int local_4c;
  double *local_48;
  int local_44;
  int local_40 [3];
  uint local_34;
  
  puVar14 = (uint *)local_70;
  puVar13 = local_70;
  if (0x1fffffff < param_2[1]) {
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  uVar9 = *param_2;
  if (uVar9 == 0) {
    uVar9 = param_2[1] * 8;
    if (uVar9 < 0x20001) {
      iVar1 = -(uVar9 + 0x18);
      puVar13 = local_70 + iVar1;
      uVar9 = (int)local_40 + iVar1 + -0x19 & 0xfffffff0;
      local_64 = uVar9;
      goto LAB_0024bcea;
    }
    uVar9 = FUN_000e5378();
    if (*param_2 == 0) {
      local_54 = *param_1;
      local_44 = param_1[2];
      local_58 = param_1[6];
      local_68 = (uint)(uVar9 != 0 && 0x20000 < param_2[1] * 8);
      local_64 = uVar9;
      if (local_44 < 1) goto LAB_0024beae;
    }
    else {
      local_54 = *param_1;
      local_44 = param_1[2];
      local_58 = param_1[6];
      if (local_44 < 1) {
        return;
      }
      local_68 = 0;
      local_64 = 0;
      puVar14 = (uint *)local_70;
    }
  }
  else {
    local_64 = 0;
LAB_0024bcea:
    local_54 = *param_1;
    local_44 = param_1[2];
    local_58 = param_1[6];
    if (local_44 < 1) {
      return;
    }
    local_68 = 0;
    puVar14 = (uint *)puVar13;
  }
  uVar2 = local_58;
  uVar4 = ~local_58;
  local_4c = local_58 * (local_44 + -1);
  local_5c = (local_58 + 1) * -0x40;
  local_60 = local_40;
  local_48 = (double *)(local_54 + (local_44 + -1) * (local_58 + 1) * 8);
  local_50 = (double *)(uVar9 + local_44 * 8);
  iVar1 = local_58 * -8;
  do {
    iVar5 = local_44;
    if (7 < local_44) {
      iVar5 = 8;
    }
    iVar3 = local_44 - iVar5;
    iVar11 = 0;
    pdVar8 = (double *)(local_54 + ((local_4c + local_44) - iVar5) * 8);
    pdVar12 = local_50;
    pdVar15 = local_48;
    iVar6 = iVar5;
    do {
      iVar6 = iVar6 + -1;
      HintPreloadData(pdVar15 + uVar2 * -2 + -2);
      HintPreloadData(pdVar12 + -3);
      dVar16 = pdVar12[-1] / *pdVar15;
      pdVar12 = pdVar12 + -1;
      *pdVar12 = dVar16;
      if (0 < iVar6) {
        iVar7 = iVar3 * 8;
        *(double *)(uVar9 + iVar7) = *(double *)(uVar9 + iVar7) - dVar16 * *pdVar8;
        if ((((iVar6 != 1) &&
             (pdVar10 = (double *)(iVar7 + 8 + uVar9), *pdVar10 = *pdVar10 - dVar16 * pdVar8[1],
             iVar6 != 2)) &&
            (pdVar10 = (double *)(iVar7 + 0x10 + uVar9), *pdVar10 = *pdVar10 - dVar16 * pdVar8[2],
            iVar6 != 3)) &&
           (((pdVar10 = (double *)(iVar7 + 0x18 + uVar9), *pdVar10 = *pdVar10 - dVar16 * pdVar8[3],
             iVar6 != 4 &&
             (pdVar10 = (double *)(iVar7 + 0x20 + uVar9), *pdVar10 = *pdVar10 - dVar16 * pdVar8[4],
             iVar6 != 5)) &&
            (pdVar10 = (double *)(iVar7 + 0x28 + uVar9), *pdVar10 = *pdVar10 - dVar16 * pdVar8[5],
            iVar6 != 6)))) {
          pdVar10 = (double *)(iVar7 + 0x30 + uVar9);
          *pdVar10 = *pdVar10 - dVar16 * pdVar8[6];
        }
      }
      iVar11 = iVar11 + 1;
      pdVar15 = pdVar15 + uVar4;
      pdVar8 = pdVar8 + -uVar2;
    } while (iVar11 < iVar5);
    if (0 < iVar3) {
      local_40[0] = uVar9 + iVar3 * 8;
      *puVar14 = uVar9;
      puVar14[1] = 1;
      local_40[2] = local_54 + local_58 * iVar3 * 8;
      local_34 = local_58;
      local_40[1] = 1;
      FUN_0024b9d8(0,iVar3,iVar5,local_40 + 2,local_60);
    }
    local_4c = local_4c + iVar1;
    local_44 = local_44 + -8;
    local_48 = (double *)((int)local_48 + local_5c);
    local_50 = local_50 + -8;
  } while (0 < local_44);
LAB_0024beae:
  if (local_68 != 0) {
    free(*(void **)(local_64 - 4));
  }
  return;
}

