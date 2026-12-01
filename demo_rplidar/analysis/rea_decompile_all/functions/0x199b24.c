// rea decompile_all
// name: FUN_00199b24
// address: 0x199b24
// body: available
// range: 0x199b24-0x199c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x199b62 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_00199b24(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8,
            undefined1 param_9)

{
  undefined4 *__dest;
  undefined1 *__src;
  uint __n;
  uint local_2c [2];
  
  __dest = param_1 + 3;
  __n = param_2[1];
  *param_1 = &DAT_004626ac;
  param_1[1] = __dest;
  __src = (undefined1 *)*param_2;
  if (__src != (undefined1 *)-__n && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_2c[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(undefined1 *)(param_1 + 3) = *__src;
      goto LAB_00199b76;
    }
    if (__n == 0) goto LAB_00199b76;
  }
  else {
    __dest = (undefined4 *)std::__cxx11::string::_M_create(param_1 + 1,(uint)local_2c);
    param_1[1] = __dest;
    param_1[3] = local_2c[0];
  }
  memcpy(__dest,__src,__n);
  __dest = (undefined4 *)param_1[1];
LAB_00199b76:
  param_1[2] = local_2c[0];
  *(undefined1 *)((int)__dest + local_2c[0]) = 0;
  param_1[7] = 0xffffffff;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[0x10] = param_5;
  *(undefined1 *)((int)param_1 + 0x21) = 0;
  *(undefined1 *)((int)param_1 + 0x22) = 0;
  param_1[0x12] = param_6;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0x13] = param_7;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = param_3;
  param_1[0x11] = param_4;
  *(undefined1 *)(param_1 + 0x14) = param_8;
  *(undefined1 *)((int)param_1 + 0x51) = param_9;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x15),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x1b),(pthread_mutexattr_t *)0x0);
  if (param_1[2] == 0) {
    return param_1;
  }
  FUN_00198e78(param_1);
  return param_1;
}

