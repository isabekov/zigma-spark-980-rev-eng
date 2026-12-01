// rea decompile_all
// name: FUN_002302a0
// address: 0x2302a0
// body: available
// range: 0x2302a0-0x2305d3 inclusive
// range: 0x230630-0x230633 inclusive
// range: 0x230676-0x230679 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x230630 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x230676 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_002302a0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  void *pvVar20;
  
  puVar1 = operator_new(0x38);
  iVar8 = param_2[4];
  iVar6 = param_2[5];
  puVar1[4] = puVar1 + 6;
  FUN_0022aee4(puVar1 + 4,iVar8,iVar6 + iVar8,iVar8,param_3,puVar1 + 6);
  puVar15 = (undefined4 *)param_2[0xb];
  puVar17 = (undefined4 *)param_2[10];
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  uVar12 = (int)puVar15 - (int)puVar17;
  puVar1[0xc] = 0;
  uVar9 = ((int)uVar12 >> 5) * -0x55555555;
  puVar2 = (undefined4 *)0x0;
  if (uVar9 != 0) {
    if (0x2aaaaaa < uVar9) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar2 = operator_new(uVar12);
    puVar17 = (undefined4 *)param_2[10];
    puVar15 = (undefined4 *)param_2[0xb];
  }
  puVar1[10] = puVar2;
  puVar1[0xc] = uVar12 + (int)puVar2;
  puVar1[0xb] = puVar2;
  if (puVar15 != puVar17) {
    puVar4 = puVar17;
    puVar11 = puVar2;
    do {
      if (puVar11 != (undefined4 *)0x0) {
        uVar3 = puVar4[4];
        uVar5 = puVar4[5];
        uVar7 = puVar4[6];
        uVar10 = puVar4[7];
        uVar18 = puVar4[2];
        uVar19 = puVar4[3];
        *puVar11 = *puVar4;
        puVar11[2] = uVar18;
        puVar11[3] = uVar19;
        puVar11[4] = uVar3;
        puVar11[5] = uVar5;
        puVar11[6] = uVar7;
        puVar11[7] = uVar10;
        uVar3 = puVar4[9];
        puVar11[8] = puVar4[8];
        puVar11[9] = uVar3;
        uVar3 = puVar4[0xd];
        uVar5 = puVar4[0xe];
        uVar7 = puVar4[0xf];
        puVar11[0xc] = puVar4[0xc];
        puVar11[0xd] = uVar3;
        puVar11[0xe] = uVar5;
        puVar11[0xf] = uVar7;
        uVar3 = puVar4[0x11];
        uVar5 = puVar4[0x12];
        uVar7 = puVar4[0x13];
        puVar11[0x10] = puVar4[0x10];
        puVar11[0x11] = uVar3;
        puVar11[0x12] = uVar5;
        puVar11[0x13] = uVar7;
        uVar3 = puVar4[0x15];
        puVar11[0x14] = puVar4[0x14];
        puVar11[0x15] = uVar3;
        uVar3 = puVar4[0x17];
        puVar11[0x16] = puVar4[0x16];
        puVar11[0x17] = uVar3;
      }
      puVar4 = puVar4 + 0x18;
      puVar11 = puVar11 + 0x18;
    } while (puVar4 != puVar15);
    puVar2 = puVar2 + ((((uint)((int)puVar4 - (int)(puVar17 + 0x18)) >> 5) * 0x2aaaaab & 0x7ffffff)
                      + 1) * 0x18;
  }
  puVar15 = (undefined4 *)param_2[0xd];
  puVar1[0xb] = puVar2;
  puVar1[0xd] = 0;
  if (puVar15 != (undefined4 *)0x0) {
    puVar2 = operator_new(0x40);
    uVar3 = puVar15[1];
    uVar5 = puVar15[2];
    uVar7 = puVar15[3];
    pvVar20 = (void *)puVar1[0xd];
    *puVar2 = *puVar15;
    puVar2[1] = uVar3;
    puVar2[2] = uVar5;
    puVar2[3] = uVar7;
    uVar3 = puVar15[5];
    puVar2[4] = puVar15[4];
    puVar2[5] = uVar3;
    uVar3 = puVar15[9];
    uVar5 = puVar15[10];
    uVar7 = puVar15[0xb];
    puVar2[8] = puVar15[8];
    puVar2[9] = uVar3;
    puVar2[10] = uVar5;
    puVar2[0xb] = uVar7;
    uVar3 = puVar15[0xc];
    uVar5 = puVar15[0xd];
    uVar7 = puVar15[0xe];
    uVar10 = puVar15[0xf];
    puVar1[0xd] = puVar2;
    puVar2[0xc] = uVar3;
    puVar2[0xd] = uVar5;
    puVar2[0xe] = uVar7;
    puVar2[0xf] = uVar10;
    if (pvVar20 != (void *)0x0) {
      operator_delete(pvVar20);
    }
  }
  iVar6 = param_2[3];
  uVar3 = *param_2;
  puVar1[2] = 0;
  *puVar1 = uVar3;
  puVar1[1] = param_3;
  puVar1[3] = 0;
  if (iVar6 != 0) {
    uVar3 = FUN_002302a0(param_1,iVar6,puVar1,param_4);
    puVar1[3] = uVar3;
  }
  puVar2 = (undefined4 *)param_2[2];
  if (puVar2 != (undefined4 *)0x0) {
    puVar15 = puVar1;
    do {
      puVar4 = operator_new(0x38);
      iVar6 = puVar2[5];
      puVar4[4] = puVar4 + 6;
      FUN_0022aee4(puVar4 + 4,puVar2[4],iVar6 + puVar2[4]);
      iVar8 = puVar2[0xb];
      iVar6 = puVar2[10];
      puVar4[10] = 0;
      puVar4[0xb] = 0;
      puVar4[0xc] = 0;
      uVar12 = iVar8 - iVar6;
      uVar9 = ((int)uVar12 >> 5) * -0x55555555;
      puVar17 = (undefined4 *)0x0;
      if (uVar9 != 0) {
        if (0x2aaaaaa < uVar9) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar17 = operator_new(uVar12);
      }
      puVar4[10] = puVar17;
      puVar4[0xc] = uVar12 + (int)puVar17;
      puVar4[0xb] = puVar17;
      puVar11 = (undefined4 *)puVar2[10];
      puVar16 = (undefined4 *)puVar2[0xb];
      if (puVar11 != puVar16) {
        puVar13 = puVar11;
        puVar14 = puVar17;
        do {
          if (puVar14 != (undefined4 *)0x0) {
            uVar3 = puVar13[4];
            uVar5 = puVar13[5];
            uVar7 = puVar13[6];
            uVar10 = puVar13[7];
            uVar18 = puVar13[2];
            uVar19 = puVar13[3];
            *puVar14 = *puVar13;
            puVar14[2] = uVar18;
            puVar14[3] = uVar19;
            puVar14[4] = uVar3;
            puVar14[5] = uVar5;
            puVar14[6] = uVar7;
            puVar14[7] = uVar10;
            uVar3 = puVar13[9];
            puVar14[8] = puVar13[8];
            puVar14[9] = uVar3;
            uVar3 = puVar13[0xd];
            uVar5 = puVar13[0xe];
            uVar7 = puVar13[0xf];
            puVar14[0xc] = puVar13[0xc];
            puVar14[0xd] = uVar3;
            puVar14[0xe] = uVar5;
            puVar14[0xf] = uVar7;
            uVar3 = puVar13[0x11];
            uVar5 = puVar13[0x12];
            uVar7 = puVar13[0x13];
            puVar14[0x10] = puVar13[0x10];
            puVar14[0x11] = uVar3;
            puVar14[0x12] = uVar5;
            puVar14[0x13] = uVar7;
            uVar3 = puVar13[0x15];
            puVar14[0x14] = puVar13[0x14];
            puVar14[0x15] = uVar3;
            uVar3 = puVar13[0x17];
            puVar14[0x16] = puVar13[0x16];
            puVar14[0x17] = uVar3;
          }
          puVar13 = puVar13 + 0x18;
          puVar14 = puVar14 + 0x18;
        } while (puVar16 != puVar13);
        puVar17 = puVar17 + ((((uint)((int)puVar16 - (int)(puVar11 + 0x18)) >> 5) * 0x2aaaaab &
                             0x7ffffff) + 1) * 0x18;
      }
      puVar4[0xb] = puVar17;
      puVar4[0xd] = 0;
      puVar17 = (undefined4 *)puVar2[0xd];
      if (puVar17 != (undefined4 *)0x0) {
        puVar11 = operator_new(0x40);
        uVar3 = puVar17[1];
        uVar5 = puVar17[2];
        uVar7 = puVar17[3];
        pvVar20 = (void *)puVar4[0xd];
        *puVar11 = *puVar17;
        puVar11[1] = uVar3;
        puVar11[2] = uVar5;
        puVar11[3] = uVar7;
        uVar3 = puVar17[5];
        puVar11[4] = puVar17[4];
        puVar11[5] = uVar3;
        uVar3 = puVar17[9];
        uVar5 = puVar17[10];
        uVar7 = puVar17[0xb];
        puVar11[8] = puVar17[8];
        puVar11[9] = uVar3;
        puVar11[10] = uVar5;
        puVar11[0xb] = uVar7;
        uVar3 = puVar17[0xc];
        uVar5 = puVar17[0xd];
        uVar7 = puVar17[0xe];
        uVar10 = puVar17[0xf];
        puVar4[0xd] = puVar11;
        puVar11[0xc] = uVar3;
        puVar11[0xd] = uVar5;
        puVar11[0xe] = uVar7;
        puVar11[0xf] = uVar10;
        if (pvVar20 != (void *)0x0) {
          operator_delete(pvVar20);
        }
      }
      uVar3 = *puVar2;
      puVar4[3] = 0;
      iVar6 = puVar2[3];
      *puVar4 = uVar3;
      puVar4[2] = 0;
      puVar15[2] = puVar4;
      puVar4[1] = puVar15;
      if (iVar6 != 0) {
        uVar3 = FUN_002302a0(param_1,iVar6,puVar4,param_4);
        puVar4[3] = uVar3;
      }
      puVar2 = (undefined4 *)puVar2[2];
      puVar15 = puVar4;
    } while (puVar2 != (undefined4 *)0x0);
  }
  return puVar1;
}

