// rea decompile_all
// name: FUN_001b1514
// address: 0x1b1514
// body: available
// range: 0x1b1514-0x1b179b inclusive
// range: 0x1b17a6-0x1b17ad inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1b17aa to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b1514(int *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  undefined4 uVar7;
  void *pvVar8;
  uint uVar9;
  void *pvVar10;
  int iVar11;
  bool bVar12;
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [16];
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)((param_1[2] - param_1[1] >> 3) * -0x55555555)) {
    FUN_001a9600(auStack_40,param_4);
    iVar6 = param_1[1];
    iVar1 = iVar6 - param_2 >> 3;
    if (param_3 < (uint)(iVar1 * -0x55555555)) {
      pvVar5 = (void *)(param_3 * 0x18);
      iVar1 = iVar6 + param_3 * -0x18;
      FUN_001adf68(iVar1,iVar6,iVar6);
      iVar11 = (iVar1 - param_2 >> 3) * -0x55555555;
      param_1[1] = param_1[1] + (int)pvVar5;
      pvVar4 = pvVar5;
      if (0 < iVar11) {
        do {
          *(undefined4 *)(iVar6 + -0x14) = 0;
          *(undefined4 *)(iVar6 + -0x10) = 0;
          pvVar10 = *(void **)(iVar6 + -0x18);
          *(undefined4 *)(iVar6 + -0x18) = 0;
          *(undefined4 *)(iVar6 + -0x18) = *(undefined4 *)(iVar1 + -0x18);
          *(undefined4 *)(iVar1 + -0x18) = 0;
          uVar7 = *(undefined4 *)(iVar6 + -0x14);
          *(undefined4 *)(iVar6 + -0x14) = *(undefined4 *)(iVar1 + -0x14);
          *(undefined4 *)(iVar1 + -0x14) = uVar7;
          uVar7 = *(undefined4 *)(iVar6 + -0x10);
          *(undefined4 *)(iVar6 + -0x10) = *(undefined4 *)(iVar1 + -0x10);
          *(undefined4 *)(iVar1 + -0x10) = uVar7;
          if (pvVar10 != (void *)0x0) {
            operator_delete(pvVar10);
          }
          *(undefined4 *)(iVar6 + -4) = 0;
          pvVar8 = *(void **)(iVar6 + -0xc);
          pvVar10 = *(void **)(iVar6 + -8);
          *(undefined4 *)(iVar6 + -0xc) = 0;
          *(undefined4 *)(iVar6 + -8) = 0;
          bVar12 = pvVar8 != pvVar10;
          if (bVar12) {
            pvVar4 = pvVar8;
          }
          *(undefined4 *)(iVar6 + -0xc) = *(undefined4 *)(iVar1 + -0xc);
          *(undefined4 *)(iVar1 + -0xc) = 0;
          uVar7 = *(undefined4 *)(iVar6 + -8);
          *(undefined4 *)(iVar6 + -8) = *(undefined4 *)(iVar1 + -8);
          *(undefined4 *)(iVar1 + -8) = uVar7;
          uVar7 = *(undefined4 *)(iVar6 + -4);
          *(undefined4 *)(iVar6 + -4) = *(undefined4 *)(iVar1 + -4);
          *(undefined4 *)(iVar1 + -4) = uVar7;
          while (bVar12) {
            operator_delete(*(void **)((int)pvVar4 + 0x2c));
            operator_delete(*(void **)((int)pvVar4 + 0x34));
            operator_delete(*(void **)((int)pvVar4 + 4));
            operator_delete(*(void **)((int)pvVar4 + 0xc));
            bVar12 = pvVar10 != (void *)((int)pvVar4 + 0x54);
            pvVar4 = (void *)((int)pvVar4 + 0x54);
          }
          if (pvVar8 != (void *)0x0) {
            operator_delete(pvVar8);
          }
          iVar11 = iVar11 + -1;
          iVar6 = iVar6 + -0x18;
          iVar1 = iVar1 + -0x18;
        } while (iVar11 != 0);
      }
      iVar1 = (int)pvVar5 + param_2;
      if (param_2 != iVar1) {
        do {
          FUN_001ac270(param_2,auStack_40);
          FUN_001b1388(param_2 + 0xc,auStack_34);
          param_2 = param_2 + 0x18;
        } while (iVar1 != param_2);
        FUN_001a5ec0(auStack_40);
        return;
      }
    }
    else {
      iVar1 = FUN_001ac330(iVar6,param_3 + iVar1 * 0x55555555,auStack_40);
      param_1[1] = iVar1;
      FUN_001adf68(param_2,iVar6);
      param_1[1] = param_1[1] + (iVar6 - param_2);
      if (iVar6 != param_2) {
        do {
          FUN_001ac270(param_2,auStack_40);
          FUN_001b1388(param_2 + 0xc,auStack_34);
          param_2 = param_2 + 0x18;
        } while (iVar6 != param_2);
      }
    }
    FUN_001a5ec0(auStack_40);
    return;
  }
  iVar6 = *param_1;
  iVar1 = param_1[1] - iVar6 >> 3;
  uVar2 = iVar1 * -0x55555555;
  if (iVar1 * 0x55555555 + 0xaaaaaaaU < param_3) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_fill_insert");
  }
  uVar9 = param_3;
  if (param_3 < uVar2) {
    uVar9 = uVar2;
  }
  uVar3 = uVar2 + uVar9;
  if (uVar3 < 0xaaaaaab && !CARRY4(uVar2,uVar9)) {
    iVar6 = param_2 - iVar6;
    if (uVar3 == 0) {
      uVar3 = 0;
      pvVar4 = (void *)0x0;
      goto LAB_001b1592;
    }
    uVar3 = uVar3 * 0x18;
  }
  else {
    iVar6 = param_2 - iVar6;
    uVar3 = 0xfffffff0;
  }
  pvVar4 = operator_new(uVar3);
LAB_001b1592:
  FUN_001ac330(iVar6 + (int)pvVar4,param_3,param_4);
  iVar1 = FUN_001adf68(*param_1,param_2,pvVar4);
  iVar1 = FUN_001adf68(param_2,param_1[1],iVar1 + param_3 * 0x18);
  pvVar10 = (void *)param_1[1];
  pvVar5 = (void *)*param_1;
  if ((void *)*param_1 != pvVar10) {
    do {
      pvVar8 = (void *)((int)pvVar5 + 0x18);
      FUN_001a5ec0(pvVar5);
      pvVar5 = pvVar8;
    } while (pvVar10 != pvVar8);
    pvVar10 = (void *)*param_1;
  }
  if (pvVar10 != (void *)0x0) {
    operator_delete(pvVar10);
  }
  *param_1 = (int)pvVar4;
  param_1[2] = uVar3 + (int)pvVar4;
  param_1[1] = iVar1;
  return;
}

