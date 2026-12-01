// rea decompile_all
// name: FUN_000c0b14
// address: 0xc0b14
// body: available
// range: 0xc0b14-0xc0c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc0c58 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_000c0b14(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  void *pvVar15;
  
  if (param_2 != param_1) {
    pvVar15 = (void *)*param_1;
    puVar9 = (undefined4 *)param_2[1];
    puVar7 = (undefined4 *)*param_2;
    uVar8 = (int)puVar9 - (int)puVar7;
    uVar1 = ((int)uVar8 >> 4) * -0x33333333;
    if ((uint)((param_1[2] - (int)pvVar15 >> 4) * -0x33333333) < uVar1) {
      puVar14 = (undefined4 *)0x0;
      puVar12 = puVar14;
      if (uVar1 != 0) {
        if (0x3333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar14 = operator_new(uVar8);
        pvVar15 = (void *)*param_1;
        puVar12 = puVar14;
      }
      for (; puVar7 != puVar9; puVar7 = puVar7 + 0x14) {
        if (puVar14 != (undefined4 *)0x0) {
          uVar2 = *puVar7;
          uVar3 = puVar7[1];
          uVar4 = puVar7[2];
          uVar6 = puVar7[3];
          uVar10 = puVar7[4];
          uVar11 = puVar7[5];
          puVar14[8] = puVar7[8];
          uVar13 = puVar7[9];
          *puVar14 = uVar2;
          puVar14[1] = uVar3;
          puVar14[2] = uVar4;
          puVar14[3] = uVar6;
          uVar3 = puVar7[0xc];
          puVar14[9] = uVar13;
          uVar2 = puVar7[10];
          puVar14[4] = uVar10;
          puVar14[5] = uVar11;
          puVar14[10] = uVar2;
          uVar2 = puVar7[0xb];
          puVar14[0xc] = uVar3;
          uVar3 = puVar7[0xd];
          puVar14[0xb] = uVar2;
          puVar14[0xd] = uVar3;
          puVar14[0xe] = puVar7[0xe];
          puVar14[0xf] = puVar7[0xf];
          puVar14[0x10] = puVar7[0x10];
        }
        puVar14 = puVar14 + 0x14;
      }
      if (pvVar15 != (void *)0x0) {
        operator_delete(pvVar15);
      }
      iVar5 = uVar8 + (int)puVar12;
      *param_1 = (int)puVar12;
      param_1[2] = iVar5;
    }
    else {
      iVar5 = param_1[1] - (int)pvVar15 >> 4;
      if ((uint)(iVar5 * -0x33333333) < uVar1) {
        FUN_000c0a7c(puVar7,(param_1[1] - (int)pvVar15) + (int)puVar7,pvVar15,iVar5,param_4);
        puVar7 = (undefined4 *)param_1[1];
        iVar5 = *param_1;
        puVar14 = (undefined4 *)param_2[1];
        for (puVar9 = (undefined4 *)((int)puVar7 + (*param_2 - iVar5)); puVar9 != puVar14;
            puVar9 = puVar9 + 0x14) {
          if (puVar7 != (undefined4 *)0x0) {
            uVar2 = *puVar9;
            uVar3 = puVar9[1];
            uVar4 = puVar9[2];
            uVar6 = puVar9[3];
            uVar10 = puVar9[4];
            uVar11 = puVar9[5];
            puVar7[8] = puVar9[8];
            uVar13 = puVar9[9];
            *puVar7 = uVar2;
            puVar7[1] = uVar3;
            puVar7[2] = uVar4;
            puVar7[3] = uVar6;
            uVar3 = puVar9[0xc];
            puVar7[9] = uVar13;
            uVar2 = puVar9[10];
            puVar7[4] = uVar10;
            puVar7[5] = uVar11;
            puVar7[10] = uVar2;
            uVar2 = puVar9[0xb];
            puVar7[0xc] = uVar3;
            uVar3 = puVar9[0xd];
            puVar7[0xb] = uVar2;
            puVar7[0xd] = uVar3;
            puVar7[0xe] = puVar9[0xe];
            puVar7[0xf] = puVar9[0xf];
            puVar7[0x10] = puVar9[0x10];
          }
          puVar7 = puVar7 + 0x14;
        }
        iVar5 = uVar8 + iVar5;
      }
      else {
        FUN_000c0a7c(puVar7,puVar9,pvVar15,iVar5,param_4);
        iVar5 = uVar8 + *param_1;
      }
    }
    param_1[1] = iVar5;
  }
  return param_1;
}

