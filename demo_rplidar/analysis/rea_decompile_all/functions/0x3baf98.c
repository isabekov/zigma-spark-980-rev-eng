// rea decompile_all
// name: FUN_003baf98
// address: 0x3baf98
// body: available
// range: 0x3baf98-0x3bb029 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3bb026 to 0x19ca0 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_003baf98(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  char *pcVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *local_30;
  int local_2c;
  undefined1 auStack_28 [20];
  
  iVar5 = param_1[1];
  FUN_003baec4(&local_30,param_1);
  uVar1 = iVar5 - local_2c;
  if ((uint)param_1[1] < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase",uVar1,
               param_1[1]);
  }
  std::__cxx11::string::_M_erase((uint)param_1,uVar1);
  if (local_30 != auStack_28) {
    operator_delete(local_30);
  }
  if (param_2[1] != 0) {
    pcVar2 = (char *)*param_2;
    if (*pcVar2 != '.') {
      uVar6 = param_1[1];
      piVar3 = (int *)*param_1;
      uVar1 = uVar6 + 1;
      if (piVar3 == param_1 + 2) {
        uVar4 = 0xf;
      }
      else {
        uVar4 = param_1[2];
      }
      if (uVar4 < uVar1) {
        std::__cxx11::string::_M_mutate((uint)param_1,uVar6,(char *)0x0,0);
        piVar3 = (int *)*param_1;
      }
      *(char *)((int)piVar3 + uVar6) = '.';
      param_1[1] = uVar1;
      *(undefined1 *)(*param_1 + uVar1) = 0;
      pcVar2 = (char *)*param_2;
    }
    std::__cxx11::string::_M_append((char *)param_1,(uint)pcVar2);
  }
  return param_1;
}

