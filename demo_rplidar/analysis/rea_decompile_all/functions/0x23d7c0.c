// rea decompile_all
// name: FUN_0023d7c0
// address: 0x23d7c0
// body: available
// range: 0x23d7c0-0x23d8a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x23d806 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023d7c0(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *__dest;
  int iVar3;
  int iVar4;
  int iVar5;
  int *__n;
  int iVar6;
  int iVar7;
  undefined1 *__src;
  int *local_2c [2];
  
  piVar1 = operator_new(0x70);
  __src = (undefined1 *)*param_2;
  __n = (int *)param_2[1];
  __dest = piVar1 + 3;
  *piVar1 = (int)&DAT_00464e60;
  piVar1[1] = (int)__dest;
  if (__src != (undefined1 *)-(int)__n && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_2c[0] = __n;
  if (__n < (int *)0x10) {
    if (__n == (int *)0x1) {
      *(undefined1 *)(piVar1 + 3) = *__src;
      goto LAB_0023d81e;
    }
    if (__n == (int *)0x0) goto LAB_0023d81e;
  }
  else {
    __dest = (int *)std::__cxx11::string::_M_create((uint *)(piVar1 + 1),(uint)local_2c);
    piVar1[1] = (int)__dest;
    piVar1[3] = (int)local_2c[0];
  }
  memcpy(__dest,__src,(size_t)__n);
  __dest = (int *)piVar1[1];
  __n = local_2c[0];
LAB_0023d81e:
  piVar1[2] = (int)__n;
  *(undefined1 *)((int)__dest + (int)__n) = 0;
  iVar2 = param_3[4];
  iVar3 = param_3[5];
  iVar4 = param_3[6];
  iVar5 = param_3[7];
  iVar6 = *param_3;
  iVar7 = param_3[1];
  *piVar1 = (int)&DAT_00464ea8;
  piVar1[8] = iVar6;
  piVar1[9] = iVar7;
  piVar1[0xc] = iVar2;
  piVar1[0xd] = iVar3;
  piVar1[0xe] = iVar4;
  piVar1[0xf] = iVar5;
  iVar2 = param_3[9];
  piVar1[0x10] = param_3[8];
  piVar1[0x11] = iVar2;
  iVar2 = param_3[0xd];
  iVar3 = param_3[0xe];
  iVar4 = param_3[0xf];
  piVar1[0x14] = param_3[0xc];
  piVar1[0x15] = iVar2;
  piVar1[0x16] = iVar3;
  piVar1[0x17] = iVar4;
  iVar2 = param_3[0x11];
  iVar3 = param_3[0x12];
  iVar4 = param_3[0x13];
  piVar1[0x18] = param_3[0x10];
  piVar1[0x19] = iVar2;
  piVar1[0x1a] = iVar3;
  piVar1[0x1b] = iVar4;
  local_2c[0] = piVar1;
  FUN_0023d750(param_1,local_2c);
  if (local_2c[0] != (int *)0x0) {
    (**(code **)(*local_2c[0] + 4))();
  }
  return;
}

