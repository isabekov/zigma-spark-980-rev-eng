// rea decompile_all
// name: FUN_002158c8
// address: 0x2158c8
// body: available
// range: 0x2158c8-0x21595d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2158fa to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_002158c8(undefined4 *param_1,int param_2)

{
  ostream *poVar1;
  undefined4 *__dest;
  undefined4 *extraout_r3;
  undefined1 **__n;
  undefined4 *unaff_r5;
  undefined1 *unaff_r6;
  undefined1 *local_18 [2];
  
  __n = local_18;
  if (*(int *)(param_2 + 0x34) == 0) {
    FUN_002524a8(local_18,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/sensor/internal/ordered_multi_queue.cc"
                 ,0x5e);
    poVar1 = (ostream *)FUN_0024ffcc(local_18);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar1,"Check failed: !queues_.empty() ",0x1f);
    FUN_002524ee(local_18);
    __dest = extraout_r3;
LAB_0021595a:
    param_1 = unaff_r5;
  }
  else {
    __dest = param_1 + 3;
    *param_1 = *(undefined4 *)(param_2 + 0x38);
    __n = *(undefined1 ***)(param_2 + 0x40);
    param_1[1] = __dest;
    unaff_r6 = *(undefined1 **)(param_2 + 0x3c);
    if (unaff_r6 != (undefined1 *)-(int)__n && unaff_r6 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_18[0] = (undefined1 *)__n;
    if (__n < &DAT_00000010) {
      if (__n == (undefined1 **)0x1) {
        *(undefined1 *)(param_1 + 3) = *unaff_r6;
        goto LAB_0021590a;
      }
      unaff_r5 = param_1;
      if (__n == (undefined1 **)0x0) goto LAB_0021590a;
      goto LAB_0021595a;
    }
    __dest = (undefined4 *)std::__cxx11::string::_M_create(param_1 + 1,(uint)local_18);
    param_1[1] = __dest;
    param_1[3] = local_18[0];
  }
  memcpy(__dest,unaff_r6,(size_t)__n);
  __dest = (undefined4 *)param_1[1];
  __n = (undefined1 **)local_18[0];
LAB_0021590a:
  param_1[2] = __n;
  *(undefined1 *)((int)__dest + (int)__n) = 0;
  return param_1;
}

