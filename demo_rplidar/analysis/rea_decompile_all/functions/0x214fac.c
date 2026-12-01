// rea decompile_all
// name: FUN_00214fac
// address: 0x214fac
// body: available
// range: 0x214fac-0x214fb9 inclusive
// range: 0x214fbe-0x215079 inclusive
// range: 0x215090-0x215099 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x21502c to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00214fac(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  void *__dest;
  void *pvVar2;
  uint __n;
  int iVar3;
  undefined1 *__src;
  uint local_1c [2];
  
  switch(param_3) {
  case 0:
    *param_1 = (int)&DAT_00464b34;
    return 0;
  case 1:
    *param_1 = *param_2;
    return 0;
  case 2:
    break;
  case 3:
    pvVar2 = (void *)*param_1;
    if (pvVar2 != (void *)0x0) {
      if (*(void **)((int)pvVar2 + 0x10) != (void *)((int)pvVar2 + 0x18)) {
        operator_delete(*(void **)((int)pvVar2 + 0x10));
      }
      if (*(code **)((int)pvVar2 + 8) != (code *)0x0) {
        (**(code **)((int)pvVar2 + 8))(pvVar2,pvVar2,3);
      }
      operator_delete(pvVar2);
    }
  default:
    return 0;
  }
  iVar3 = *param_2;
  pvVar2 = operator_new(0x28);
  *(undefined4 *)((int)pvVar2 + 8) = 0;
  if (*(code **)(iVar3 + 8) != (code *)0x0) {
    (**(code **)(iVar3 + 8))(pvVar2,iVar3,2);
    uVar1 = *(undefined4 *)(iVar3 + 8);
    *(undefined4 *)((int)pvVar2 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)((int)pvVar2 + 8) = uVar1;
  }
  __dest = (void *)((int)pvVar2 + 0x18);
  __n = *(uint *)(iVar3 + 0x14);
  *(void **)((int)pvVar2 + 0x10) = __dest;
  __src = *(undefined1 **)(iVar3 + 0x10);
  if (__src != (undefined1 *)-__n && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_1c[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(undefined1 *)((int)pvVar2 + 0x18) = *__src;
      goto LAB_00215052;
    }
    if (__n == 0) goto LAB_00215052;
  }
  else {
    __dest = (void *)std::__cxx11::string::_M_create((uint *)((int)pvVar2 + 0x10),(uint)local_1c);
    *(void **)((int)pvVar2 + 0x10) = __dest;
    *(uint *)((int)pvVar2 + 0x18) = local_1c[0];
  }
  memcpy(__dest,__src,__n);
  __dest = *(void **)((int)pvVar2 + 0x10);
  __n = local_1c[0];
LAB_00215052:
  *(uint *)((int)pvVar2 + 0x14) = __n;
  *(undefined1 *)((int)__dest + __n) = 0;
  *param_1 = (int)pvVar2;
  return 0;
}

