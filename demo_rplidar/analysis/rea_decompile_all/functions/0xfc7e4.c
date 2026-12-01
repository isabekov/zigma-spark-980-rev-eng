// rea decompile_all
// name: FUN_000fc7e4
// address: 0xfc7e4
// body: available
// range: 0xfc7e4-0xfcbab inclusive
// range: 0xfcbd6-0xfcbd9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfcbd6 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_000fc7e4(int *param_1,int *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  void *pvVar8;
  int iVar9;
  void *pvVar10;
  uint uVar11;
  void *pvVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  
  if (param_2 == param_1) {
    return param_1;
  }
  iVar7 = *param_2;
  iVar14 = param_2[1];
  iVar9 = *param_1;
  uVar3 = iVar14 - iVar7;
  uVar11 = ((int)uVar3 >> 2) * -0x69d0369d;
  if ((uint)((param_1[2] - iVar9 >> 2) * -0x69d0369d) < uVar11) {
    pvVar1 = (void *)0x0;
    pvVar12 = pvVar1;
    if (uVar11 != 0) {
      if (0xda740d < uVar11) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pvVar1 = operator_new(uVar3);
      pvVar12 = pvVar1;
    }
    for (; iVar7 != iVar14; iVar7 = iVar7 + 300) {
      if (pvVar1 != (void *)0x0) {
        FUN_000fc0e8(pvVar1,iVar7);
      }
      pvVar1 = (void *)((int)pvVar1 + 300);
    }
    pvVar10 = (void *)param_1[1];
    pvVar1 = (void *)*param_1;
    if ((void *)*param_1 != pvVar10) {
      do {
        pvVar8 = (void *)((int)pvVar1 + 300);
        FUN_000ffaf8(pvVar1);
        pvVar1 = pvVar8;
      } while (pvVar10 != pvVar8);
      pvVar10 = (void *)*param_1;
    }
    if (pvVar10 != (void *)0x0) {
      operator_delete(pvVar10);
    }
    *param_1 = (int)pvVar12;
    iVar9 = uVar3 + (int)pvVar12;
    param_1[2] = iVar9;
    goto LAB_000fc9b4;
  }
  iVar15 = param_1[1];
  iVar5 = iVar15 - iVar9;
  uVar13 = (iVar5 >> 2) * -0x69d0369d;
  if (uVar13 < uVar11) {
    if (0 < (int)uVar13) {
      do {
        FUN_000fbb90(iVar9,iVar7);
        FUN_000fbb90(iVar9 + 0xc,iVar7 + 0xc);
        FUN_000956e0(iVar9 + 0x18,iVar7 + 0x18);
        FUN_000956e0(iVar9 + 0x24,iVar7 + 0x24);
        FUN_000956e0(iVar9 + 0x30,iVar7 + 0x30);
        FUN_000956e0(iVar9 + 0x3c,iVar7 + 0x3c);
        FUN_000956e0(iVar9 + 0x48,iVar7 + 0x48);
        FUN_000956e0(iVar9 + 0x54,iVar7 + 0x54);
        uVar2 = *(undefined4 *)(iVar7 + 100);
        uVar4 = *(undefined4 *)(iVar7 + 0x68);
        uVar6 = *(undefined4 *)(iVar7 + 0x6c);
        HintPreloadData(iVar7 + 0x18c);
        HintPreloadData(iVar9 + 0x18c);
        *(undefined4 *)(iVar9 + 0x60) = *(undefined4 *)(iVar7 + 0x60);
        *(undefined4 *)(iVar9 + 100) = uVar2;
        *(undefined4 *)(iVar9 + 0x68) = uVar4;
        *(undefined4 *)(iVar9 + 0x6c) = uVar6;
        HintPreloadData(iVar7 + 0x230);
        uVar2 = *(undefined4 *)(iVar7 + 0x74);
        uVar4 = *(undefined4 *)(iVar7 + 0x78);
        uVar6 = *(undefined4 *)(iVar7 + 0x7c);
        HintPreloadData(iVar9 + 0x230);
        *(undefined4 *)(iVar9 + 0x70) = *(undefined4 *)(iVar7 + 0x70);
        *(undefined4 *)(iVar9 + 0x74) = uVar2;
        *(undefined4 *)(iVar9 + 0x78) = uVar4;
        *(undefined4 *)(iVar9 + 0x7c) = uVar6;
        uVar2 = *(undefined4 *)(iVar7 + 0x84);
        *(undefined4 *)(iVar9 + 0x80) = *(undefined4 *)(iVar7 + 0x80);
        *(undefined4 *)(iVar9 + 0x84) = uVar2;
        FUN_000956e0(iVar9 + 0x88,iVar7 + 0x88);
        FUN_000956e0(iVar9 + 0x94,iVar7 + 0x94);
        FUN_000956e0(iVar9 + 0xa0,iVar7 + 0xa0);
        FUN_000956e0(iVar9 + 0xac,iVar7 + 0xac);
        FUN_000956e0(iVar9 + 0xb8,iVar7 + 0xb8);
        FUN_000956e0(iVar9 + 0xc4,iVar7 + 0xc4);
        FUN_000956e0(iVar9 + 0xd0,iVar7 + 0xd0);
        FUN_000956e0(iVar9 + 0xdc,iVar7 + 0xdc);
        FUN_000956e0(iVar9 + 0xe8,iVar7 + 0xe8);
        FUN_000fbc50(iVar9 + 0xf4,iVar7 + 0xf4);
        *(undefined4 *)(iVar9 + 0x100) = *(undefined4 *)(iVar7 + 0x100);
        uVar13 = uVar13 - 1;
        *(undefined4 *)(iVar9 + 0x104) = *(undefined4 *)(iVar7 + 0x104);
        *(undefined4 *)(iVar9 + 0x108) = *(undefined4 *)(iVar7 + 0x108);
        uVar2 = *(undefined4 *)(iVar7 + 0x110);
        *(undefined4 *)(iVar9 + 0x10c) = *(undefined4 *)(iVar7 + 0x10c);
        *(undefined4 *)(iVar9 + 0x110) = uVar2;
        uVar2 = *(undefined4 *)(iVar7 + 0x118);
        *(undefined4 *)(iVar9 + 0x114) = *(undefined4 *)(iVar7 + 0x114);
        *(undefined4 *)(iVar9 + 0x118) = uVar2;
        uVar2 = *(undefined4 *)(iVar7 + 0x120);
        uVar4 = *(undefined4 *)(iVar7 + 0x124);
        uVar6 = *(undefined4 *)(iVar7 + 0x128);
        *(undefined4 *)(iVar9 + 0x11c) = *(undefined4 *)(iVar7 + 0x11c);
        *(undefined4 *)(iVar9 + 0x120) = uVar2;
        *(undefined4 *)(iVar9 + 0x124) = uVar4;
        *(undefined4 *)(iVar9 + 0x128) = uVar6;
        iVar7 = iVar7 + 300;
        iVar9 = iVar9 + 300;
      } while (uVar13 != 0);
      iVar9 = *param_1;
      iVar15 = param_1[1];
      iVar7 = *param_2;
      iVar14 = param_2[1];
      iVar5 = iVar15 - iVar9;
    }
    iVar7 = iVar7 + iVar5;
    if (iVar7 != iVar14) {
      do {
        if (iVar15 != 0) {
          FUN_000fc0e8(iVar15,iVar7);
        }
        iVar7 = iVar7 + 300;
        iVar15 = iVar15 + 300;
      } while (iVar7 != iVar14);
      goto LAB_000fc9ac;
    }
  }
  else {
    if (0 < (int)uVar11) {
      iVar14 = iVar9;
      do {
        FUN_000fbb90(iVar14,iVar7);
        FUN_000fbb90(iVar14 + 0xc,iVar7 + 0xc);
        FUN_000956e0(iVar14 + 0x18,iVar7 + 0x18);
        FUN_000956e0(iVar14 + 0x24,iVar7 + 0x24);
        FUN_000956e0(iVar14 + 0x30,iVar7 + 0x30);
        FUN_000956e0(iVar14 + 0x3c,iVar7 + 0x3c);
        FUN_000956e0(iVar14 + 0x48,iVar7 + 0x48);
        FUN_000956e0(iVar14 + 0x54,iVar7 + 0x54);
        uVar2 = *(undefined4 *)(iVar7 + 100);
        uVar4 = *(undefined4 *)(iVar7 + 0x68);
        uVar6 = *(undefined4 *)(iVar7 + 0x6c);
        HintPreloadData(iVar7 + 0x18c);
        HintPreloadData(iVar14 + 0x18c);
        *(undefined4 *)(iVar14 + 0x60) = *(undefined4 *)(iVar7 + 0x60);
        *(undefined4 *)(iVar14 + 100) = uVar2;
        *(undefined4 *)(iVar14 + 0x68) = uVar4;
        *(undefined4 *)(iVar14 + 0x6c) = uVar6;
        HintPreloadData(iVar7 + 0x230);
        uVar2 = *(undefined4 *)(iVar7 + 0x74);
        uVar4 = *(undefined4 *)(iVar7 + 0x78);
        uVar6 = *(undefined4 *)(iVar7 + 0x7c);
        HintPreloadData(iVar14 + 0x230);
        *(undefined4 *)(iVar14 + 0x70) = *(undefined4 *)(iVar7 + 0x70);
        *(undefined4 *)(iVar14 + 0x74) = uVar2;
        *(undefined4 *)(iVar14 + 0x78) = uVar4;
        *(undefined4 *)(iVar14 + 0x7c) = uVar6;
        uVar2 = *(undefined4 *)(iVar7 + 0x84);
        *(undefined4 *)(iVar14 + 0x80) = *(undefined4 *)(iVar7 + 0x80);
        *(undefined4 *)(iVar14 + 0x84) = uVar2;
        FUN_000956e0(iVar14 + 0x88,iVar7 + 0x88);
        FUN_000956e0(iVar14 + 0x94,iVar7 + 0x94);
        FUN_000956e0(iVar14 + 0xa0,iVar7 + 0xa0);
        FUN_000956e0(iVar14 + 0xac,iVar7 + 0xac);
        FUN_000956e0(iVar14 + 0xb8,iVar7 + 0xb8);
        FUN_000956e0(iVar14 + 0xc4,iVar7 + 0xc4);
        FUN_000956e0(iVar14 + 0xd0,iVar7 + 0xd0);
        FUN_000956e0(iVar14 + 0xdc,iVar7 + 0xdc);
        FUN_000956e0(iVar14 + 0xe8,iVar7 + 0xe8);
        FUN_000fbc50(iVar14 + 0xf4,iVar7 + 0xf4);
        uVar11 = uVar11 - 1;
        *(undefined4 *)(iVar14 + 0x100) = *(undefined4 *)(iVar7 + 0x100);
        *(undefined4 *)(iVar14 + 0x104) = *(undefined4 *)(iVar7 + 0x104);
        *(undefined4 *)(iVar14 + 0x108) = *(undefined4 *)(iVar7 + 0x108);
        uVar2 = *(undefined4 *)(iVar7 + 0x110);
        *(undefined4 *)(iVar14 + 0x10c) = *(undefined4 *)(iVar7 + 0x10c);
        *(undefined4 *)(iVar14 + 0x110) = uVar2;
        uVar2 = *(undefined4 *)(iVar7 + 0x118);
        *(undefined4 *)(iVar14 + 0x114) = *(undefined4 *)(iVar7 + 0x114);
        *(undefined4 *)(iVar14 + 0x118) = uVar2;
        uVar2 = *(undefined4 *)(iVar7 + 0x120);
        uVar4 = *(undefined4 *)(iVar7 + 0x124);
        uVar6 = *(undefined4 *)(iVar7 + 0x128);
        *(undefined4 *)(iVar14 + 0x11c) = *(undefined4 *)(iVar7 + 0x11c);
        *(undefined4 *)(iVar14 + 0x120) = uVar2;
        *(undefined4 *)(iVar14 + 0x124) = uVar4;
        *(undefined4 *)(iVar14 + 0x128) = uVar6;
        iVar7 = iVar7 + 300;
        iVar14 = iVar14 + 300;
      } while (uVar11 != 0);
      iVar15 = param_1[1];
      iVar9 = iVar9 + uVar3;
    }
    for (; iVar15 != iVar9; iVar9 = iVar9 + 300) {
      FUN_000ffaf8(iVar9);
    }
LAB_000fc9ac:
    iVar9 = *param_1;
  }
  iVar9 = iVar9 + uVar3;
LAB_000fc9b4:
  param_1[1] = iVar9;
  return param_1;
}

