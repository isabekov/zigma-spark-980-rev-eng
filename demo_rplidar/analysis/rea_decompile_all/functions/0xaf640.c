// rea decompile_all
// name: FUN_000af640
// address: 0xaf640
// body: available
// range: 0xaf640-0xaf735 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xaf732 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000af640(undefined4 *param_1,int param_2)

{
  ostream *poVar1;
  void *__dest;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  size_t __n;
  uint uVar6;
  undefined1 auStack_28 [8];
  
  FUN_000294b0((pthread_mutex_t *)(param_2 + 0xd4c));
  FUN_0024f8a8(auStack_28,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x1a06);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_28);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"GetRoomInfoFromBackups,rooms=",0x1d);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  FUN_0024ff84(auStack_28);
  uVar2 = *(undefined4 *)(param_2 + 0xc88);
  uVar3 = *(undefined4 *)(param_2 + 0xc8c);
  uVar4 = *(undefined4 *)(param_2 + 0xc90);
  uVar6 = *(int *)(param_2 + 0xc9c) - *(int *)(param_2 + 0xc98);
  *param_1 = *(undefined4 *)(param_2 + 0xc84);
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  uVar5 = ((int)uVar6 >> 2) * -0x2b1da461;
  param_1[4] = *(undefined4 *)(param_2 + 0xc94);
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  __dest = (void *)0x0;
  if (uVar5 != 0) {
    if (0xac7691 < uVar5) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    __dest = operator_new(uVar6);
  }
  param_1[5] = __dest;
  param_1[7] = uVar6 + (int)__dest;
  param_1[6] = __dest;
  __n = *(int *)(param_2 + 0xc9c) - (int)*(void **)(param_2 + 0xc98);
  if (((int)__n >> 2) * -0x2b1da461 != 0) {
    __dest = memmove(__dest,*(void **)(param_2 + 0xc98),__n);
  }
  param_1[6] = (int)__dest + __n;
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0xd4c));
  return param_1;
}

