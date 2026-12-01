// rea decompile_all
// name: FUN_003baec4
// address: 0x3baec4
// body: available
// range: 0x3baec4-0x3baf7d inclusive
// range: 0x3baf8e-0x3baf91 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3baf7a to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_003baec4(uint *param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  size_t __n;
  uint *__dest;
  char *__s;
  uint local_3c;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];
  
  FUN_003ba620(local_38);
  uVar2 = FUN_003ba5bc();
  iVar3 = FUN_003bae50(local_38,uVar2);
  if (iVar3 != 0) {
    uVar2 = FUN_003ba7c8();
    iVar3 = FUN_003bae50(local_38,uVar2);
    if (iVar3 != 0) {
      iVar3 = std::__cxx11::string::rfind((char)local_38,0x2e);
      puVar1 = local_38[0];
      if (iVar3 != -1) {
        __dest = param_1 + 2;
        *param_1 = (uint)__dest;
        __s = local_38[0] + iVar3;
        if (__s == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_logic_error("basic_string::_M_construct null not valid");
        }
        __n = strlen(__s);
        local_3c = __n;
        if (__n < 0x10) {
          if (__n == 1) {
            *(undefined1 *)(param_1 + 2) = puVar1[iVar3];
          }
          else if (__n != 0) goto LAB_003baf60;
        }
        else {
          __dest = (uint *)std::__cxx11::string::_M_create(param_1,(uint)&local_3c);
          *param_1 = (uint)__dest;
          param_1[2] = local_3c;
LAB_003baf60:
          memcpy(__dest,__s,__n);
          __dest = (uint *)*param_1;
        }
        param_1[1] = local_3c;
        *(undefined1 *)((int)__dest + local_3c) = 0;
        goto LAB_003baeee;
      }
    }
  }
  *param_1 = (uint)(param_1 + 2);
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
LAB_003baeee:
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  return param_1;
}

