// rea decompile_all
// name: FUN_001b17ec
// address: 0x1b17ec
// body: available
// range: 0x1b17ec-0x1b1aa9 inclusive
// range: 0x1b1ab4-0x1b1abb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1b1ab8 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b17ec(int *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  void *pvVar7;
  undefined4 uVar8;
  void *pvVar9;
  uint uVar10;
  void *pvVar11;
  int iVar12;
  bool bVar13;
  undefined4 local_44;
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [16];
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)((param_1[2] - param_1[1] >> 2) * -0x49249249)) {
    FUN_001a97e4(&local_44,param_4);
    iVar6 = param_1[1];
    iVar1 = iVar6 - param_2 >> 2;
    if (param_3 < (uint)(iVar1 * -0x49249249)) {
      pvVar7 = (void *)(param_3 * 0x1c);
      iVar1 = iVar6 + param_3 * -0x1c;
      FUN_001ae490(iVar1,iVar6,iVar6);
      iVar12 = (iVar1 - param_2 >> 2) * -0x49249249;
      param_1[1] = param_1[1] + (int)pvVar7;
      pvVar4 = pvVar7;
      if (0 < iVar12) {
        do {
          uVar5 = *(undefined4 *)(iVar1 + -0x1c);
          pvVar11 = *(void **)(iVar6 + -0x18);
          *(undefined4 *)(iVar6 + -0x14) = 0;
          *(undefined4 *)(iVar6 + -0x10) = 0;
          *(undefined4 *)(iVar6 + -0x18) = 0;
          uVar8 = *(undefined4 *)(iVar1 + -0x18);
          *(undefined4 *)(iVar6 + -0x1c) = uVar5;
          *(undefined4 *)(iVar6 + -0x18) = uVar8;
          *(undefined4 *)(iVar1 + -0x18) = 0;
          uVar5 = *(undefined4 *)(iVar6 + -0x14);
          *(undefined4 *)(iVar6 + -0x14) = *(undefined4 *)(iVar1 + -0x14);
          *(undefined4 *)(iVar1 + -0x14) = uVar5;
          uVar5 = *(undefined4 *)(iVar6 + -0x10);
          *(undefined4 *)(iVar6 + -0x10) = *(undefined4 *)(iVar1 + -0x10);
          *(undefined4 *)(iVar1 + -0x10) = uVar5;
          if (pvVar11 != (void *)0x0) {
            operator_delete(pvVar11);
          }
          *(undefined4 *)(iVar6 + -4) = 0;
          pvVar9 = *(void **)(iVar6 + -0xc);
          pvVar11 = *(void **)(iVar6 + -8);
          *(undefined4 *)(iVar6 + -0xc) = 0;
          *(undefined4 *)(iVar6 + -8) = 0;
          bVar13 = pvVar9 != pvVar11;
          if (bVar13) {
            pvVar4 = pvVar9;
          }
          *(undefined4 *)(iVar6 + -0xc) = *(undefined4 *)(iVar1 + -0xc);
          *(undefined4 *)(iVar1 + -0xc) = 0;
          uVar5 = *(undefined4 *)(iVar6 + -8);
          *(undefined4 *)(iVar6 + -8) = *(undefined4 *)(iVar1 + -8);
          *(undefined4 *)(iVar1 + -8) = uVar5;
          uVar5 = *(undefined4 *)(iVar6 + -4);
          *(undefined4 *)(iVar6 + -4) = *(undefined4 *)(iVar1 + -4);
          *(undefined4 *)(iVar1 + -4) = uVar5;
          while (bVar13) {
            operator_delete(*(void **)((int)pvVar4 + 0x2c));
            operator_delete(*(void **)((int)pvVar4 + 0x34));
            operator_delete(*(void **)((int)pvVar4 + 4));
            operator_delete(*(void **)((int)pvVar4 + 0xc));
            bVar13 = pvVar11 != (void *)((int)pvVar4 + 0x54);
            pvVar4 = (void *)((int)pvVar4 + 0x54);
          }
          if (pvVar9 != (void *)0x0) {
            operator_delete(pvVar9);
          }
          iVar12 = iVar12 + -1;
          iVar6 = iVar6 + -0x1c;
          iVar1 = iVar1 + -0x1c;
        } while (iVar12 != 0);
      }
      if (param_2 != (int)pvVar7 + param_2) {
        iVar1 = param_2 + 4;
        do {
          HintPreloadData(iVar1 + 0xc0);
          *(undefined4 *)(iVar1 + -4) = local_44;
          FUN_001ac270(iVar1,auStack_40);
          FUN_001b1388(iVar1 + 0xc,auStack_34);
          iVar6 = iVar1 + 0x18;
          iVar1 = iVar1 + 0x1c;
        } while ((int)pvVar7 + param_2 != iVar6);
        FUN_001a5f08(&local_44);
        return;
      }
    }
    else {
      iVar1 = FUN_001ace58(iVar6,param_3 + iVar1 * 0x49249249,&local_44);
      param_1[1] = iVar1;
      FUN_001ae490(param_2,iVar6);
      param_1[1] = param_1[1] + (iVar6 - param_2);
      if (iVar6 != param_2) {
        param_2 = param_2 + 4;
        do {
          HintPreloadData(param_2 + 0xc0);
          *(undefined4 *)(param_2 + -4) = local_44;
          FUN_001ac270(param_2,auStack_40);
          FUN_001b1388(param_2 + 0xc,auStack_34);
          iVar1 = param_2 + 0x18;
          param_2 = param_2 + 0x1c;
        } while (iVar6 != iVar1);
      }
    }
    FUN_001a5f08(&local_44);
    return;
  }
  iVar6 = *param_1;
  iVar1 = param_1[1] - iVar6 >> 2;
  uVar2 = iVar1 * -0x49249249;
  if (iVar1 * 0x49249249 + 0x9249249U < param_3) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_fill_insert");
  }
  uVar10 = param_3;
  if (param_3 < uVar2) {
    uVar10 = uVar2;
  }
  uVar3 = uVar2 + uVar10;
  if (uVar3 < 0x924924a && !CARRY4(uVar2,uVar10)) {
    iVar6 = param_2 - iVar6;
    if (uVar3 == 0) {
      uVar3 = 0;
      pvVar4 = (void *)0x0;
      goto LAB_001b186c;
    }
    uVar3 = uVar3 * 0x1c;
  }
  else {
    iVar6 = param_2 - iVar6;
    uVar3 = 0xfffffffc;
  }
  pvVar4 = operator_new(uVar3);
LAB_001b186c:
  FUN_001ace58(iVar6 + (int)pvVar4,param_3,param_4);
  iVar1 = FUN_001ae490(*param_1,param_2,pvVar4);
  iVar1 = FUN_001ae490(param_2,param_1[1],iVar1 + param_3 * 0x1c);
  pvVar11 = (void *)param_1[1];
  pvVar7 = (void *)*param_1;
  if ((void *)*param_1 != pvVar11) {
    do {
      pvVar9 = (void *)((int)pvVar7 + 0x1c);
      FUN_001a5f08(pvVar7);
      pvVar7 = pvVar9;
    } while (pvVar11 != pvVar9);
    pvVar11 = (void *)*param_1;
  }
  if (pvVar11 != (void *)0x0) {
    operator_delete(pvVar11);
  }
  *param_1 = (int)pvVar4;
  param_1[2] = uVar3 + (int)pvVar4;
  param_1[1] = iVar1;
  return;
}

