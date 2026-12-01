// rea decompile_all
// name: FUN_002048e8
// address: 0x2048e8
// body: available
// range: 0x2048e8-0x204a85 inclusive
// range: 0x204a8a-0x204a8d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x204a82 to 0x19838 <EXTERNAL>::__cxa_end_cleanup (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x204a8a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_002048e8(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  void *__s;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint __n;
  void *__n_00;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_34;
  undefined1 auStack_30 [12];
  
  uVar1 = param_4[4];
  uVar5 = param_4[5];
  uVar6 = param_4[6];
  uVar7 = param_4[7];
  uVar9 = *param_4;
  uVar10 = param_4[1];
  *param_3 = &DAT_004649a8;
  param_3[4] = uVar9;
  param_3[5] = uVar10;
  param_3[8] = uVar1;
  param_3[9] = uVar5;
  param_3[10] = uVar6;
  param_3[0xb] = uVar7;
  iVar2 = param_4[8];
  uVar1 = param_4[9];
  param_3[0xc] = iVar2;
  param_3[0xd] = uVar1;
  param_3[0x10] = 0;
  param_3[0x11] = 0;
  param_3[0x12] = 0;
  iVar2 = param_3[0xd] * iVar2;
  if (iVar2 == 0) {
    param_3[0x12] = 0;
    param_3[0x11] = 0;
    param_3[0x13] = param_1;
    param_3[0x14] = param_2;
    param_3[0x15] = 0;
    param_3[0x16] = 0;
    param_3[0x17] = 0;
    param_3[0x18] = 0;
    param_3[0x1a] = 0;
    pvVar3 = (void *)0x0;
  }
  else {
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    __n = iVar2 * 2;
    pvVar3 = operator_new(__n);
    param_3[0x10] = pvVar3;
    param_3[0x12] = (void *)((int)pvVar3 + __n);
    memset(pvVar3,0,__n);
    param_3[0x15] = 0;
    param_3[0x16] = 0;
    param_3[0x17] = 0;
    __n_00 = (void *)(param_3[0xd] * param_3[0xc]);
    param_3[0x18] = 0;
    param_3[0x19] = 0;
    param_3[0x1a] = 0;
    param_3[0x11] = (void *)((int)pvVar3 + __n);
    param_3[0x13] = param_1;
    param_3[0x14] = param_2;
    pvVar3 = __n_00;
    if (__n_00 != (void *)0x0) {
      __s = operator_new((uint)__n_00);
      pvVar3 = (void *)((int)__s + (int)__n_00);
      param_3[0x18] = __s;
      param_3[0x1a] = pvVar3;
      memset(__s,0,(size_t)__n_00);
    }
  }
  param_3[0x19] = pvVar3;
  param_3[0x1b] = 0x7fffffff;
  param_3[0x1c] = 0x7fffffff;
  param_3[0x1d] = 0x80000000;
  param_3[0x1e] = 0x80000000;
  param_3[0x1f] = 0;
  param_3[0x20] = 0;
  puVar4 = operator_new(0x24);
  puVar4[1] = 1;
  puVar4[2] = 1;
  param_3[0x20] = puVar4;
  puVar8 = puVar4 + 3;
  *puVar4 = &PTR_LAB_0018f054_1_0046475c;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  puVar4[6] = 0;
  puVar4[7] = 0;
  puVar4[8] = 0;
  iVar2 = std::type_info::operator==((type_info *)&DAT_00463afc,(type_info *)&DAT_00463afc);
  if (iVar2 == 0) {
    puVar8 = (undefined4 *)0x0;
  }
  param_3[0x1f] = puVar8;
  *(undefined1 *)(param_3 + 0x21) = 0;
  if ((float)param_3[0x14] <= (float)param_3[0x13]) {
    local_34 = FUN_00204898(param_3 + 0x13,param_3 + 0x14,
                            "min_correspondence_cost_ < max_correspondence_cost_");
    if (local_34 != 0) {
      FUN_002524ca(auStack_30,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/grid_2d.cc"
                   ,0x35,&local_34);
      FUN_0024ffcc(auStack_30);
      FUN_002524ee(auStack_30);
      if (param_3[0x20] != 0) {
        FUN_0002eee8();
      }
      if ((void *)param_3[0x18] != (void *)0x0) {
        operator_delete((void *)param_3[0x18]);
      }
      if ((void *)param_3[0x15] != (void *)0x0) {
        operator_delete((void *)param_3[0x15]);
      }
      if ((void *)param_3[0x10] != (void *)0x0) {
        operator_delete((void *)param_3[0x10]);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
  }
  return param_3;
}

