// rea decompile_all
// name: FUN_0017852c
// address: 0x17852c
// body: available
// range: 0x176d98-0x176e95 inclusive
// range: 0x17852c-0x178627 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x176e8e to 0x18ca8 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x176e92 to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0017852c(void)

{
  ostream *poVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 local_24;
  int *local_20 [4];
  
  puVar3 = DAT_004c66e0;
  if (DAT_004c66e0 == (undefined4 *)0x0) {
    puVar3 = operator_new(0xc4);
    DAT_004c66e0 = puVar3;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    puVar3[0x22] = 0;
    puVar3[0x29] = 0;
    puVar3[0x2a] = 0;
    puVar3[0x2b] = 0;
  }
  iVar2 = FUN_0017a060(puVar3);
  if (iVar2 == 0) {
    FUN_00179fc4(puVar3);
  }
  FUN_00179de4(puVar3);
  puVar3 = DAT_004c66d8;
  if (DAT_004c66d8 == (undefined4 *)0x0) {
    puVar3 = operator_new(0xc4);
    DAT_004c66d8 = puVar3;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    puVar3[0x22] = 0;
    puVar3[0x29] = 0;
    puVar3[0x2a] = 0;
    puVar3[0x2b] = 0;
  }
  iVar2 = FUN_00179320(puVar3);
  if (iVar2 == 0) {
    FUN_00179284(puVar3);
  }
  FUN_001790a8(puVar3);
  pvVar4 = DAT_004c66c4;
  if (DAT_004c66c4 == (void *)0x0) {
    pvVar4 = operator_new(0x110);
    FUN_00176d14();
    DAT_004c66c4 = pvVar4;
    FUN_00176fb0(pvVar4);
  }
  else {
    FUN_00176fb0(DAT_004c66c4);
  }
  *(undefined1 *)((int)pvVar4 + 0xdc) = 1;
  *(undefined1 *)((int)pvVar4 + 0xf0) = 0;
  *(undefined1 *)((int)pvVar4 + 0xf1) = 0;
  *(undefined4 *)((int)pvVar4 + 0xf8) = 0;
  *(undefined4 *)((int)pvVar4 + 0xf4) = 0;
  *(undefined1 *)((int)pvVar4 + 0x10c) = 0;
  FUN_0024f8a8(local_20,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/rrt/new_rrt_filter.cpp",
               0x36b);
  poVar1 = (ostream *)FUN_0024ffcc(local_20);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"Relocation::rrt_filter start!",0x1d);
  piVar5 = *(int **)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x7c);
  if (piVar5 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_cast();
  }
  if ((char)piVar5[7] == '\0') {
    std::ctype<char>::_M_widen_init();
    if (*(code **)(*piVar5 + 0x18) != (code *)&LAB_000260ac_1) {
      (**(code **)(*piVar5 + 0x18))(piVar5,10);
    }
  }
  std::ostream::put((char)poVar1);
  std::ostream::flush();
  FUN_0024ff84(local_20);
  local_24 = 0;
  local_20[0] = operator_new(0x10);
  local_20[0][3] = 0;
  local_20[0][1] = (int)pvVar4;
  *local_20[0] = (int)&DAT_00464684;
  local_20[0][2] = (int)&LAB_00177bcc_1;
  std::thread::_M_start_thread(&local_24,local_20,pthread_create);
  if (local_20[0] != (int *)0x0) {
    (**(code **)(*local_20[0] + 4))();
  }
  if (*(int *)((int)pvVar4 + 0x90) != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  *(undefined4 *)((int)pvVar4 + 0x90) = local_24;
  std::thread::detach();
  return 0;
}

