// rea decompile_all
// name: FUN_0023a342
// address: 0x23a342
// body: available
// range: 0x23a342-0x23a3a5 inclusive
// range: 0x23a3b0-0x23a3e5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x23a3a2 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023a342(undefined4 param_1,undefined4 param_2,char *param_3)

{
  uint *puVar1;
  size_t __n;
  uint *__dest;
  uint *local_2c;
  uint local_28 [2];
  
  puVar1 = operator_new(0x18);
  __dest = puVar1 + 2;
  *puVar1 = (uint)__dest;
  if (param_3 == (char *)0x0) goto LAB_0023a39e;
  __n = strlen(param_3);
  local_28[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(char *)(puVar1 + 2) = *param_3;
    }
    else if (__n != 0) goto LAB_0023a3d4;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(puVar1,(uint)local_28);
    *puVar1 = (uint)__dest;
    puVar1[2] = local_28[0];
LAB_0023a3d4:
    memcpy(__dest,param_3,__n);
  }
  puVar1[1] = local_28[0];
  *(undefined1 *)(*puVar1 + local_28[0]) = 0;
  local_2c = puVar1;
  FUN_002524ca(local_28,param_1,param_2,&local_2c);
  FUN_002524ee(local_28);
LAB_0023a39e:
                    /* WARNING: Subroutine does not return */
  std::__throw_logic_error("basic_string::_M_construct null not valid");
}

