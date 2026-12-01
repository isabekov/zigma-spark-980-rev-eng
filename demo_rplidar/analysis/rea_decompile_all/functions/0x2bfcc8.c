// rea decompile_all
// name: FUN_002bfcc8
// address: 0x2bfcc8
// body: available
// range: 0x2bfcc8-0x2bfe49 inclusive
// range: 0x2bfe76-0x2bfe81 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2bfd1e to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2bfd68 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2bfda8 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_002bfcc8(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 param_6)

{
  undefined4 *__dest;
  undefined4 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint local_2c;
  uint local_28;
  uint local_24;
  
  puVar1 = param_1 + 10;
  *param_1 = &DAT_00465708;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[7] = param_2;
  param_1[2] = 0;
  uVar2 = param_3[1];
  param_1[1] = param_1 + 3;
  param_1[8] = puVar1;
  puVar3 = (undefined1 *)*param_3;
  if (puVar3 != (undefined1 *)-uVar2 && puVar3 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_2c = uVar2;
  if (uVar2 < 0x10) {
    if (uVar2 == 1) {
      *(undefined1 *)(param_1 + 10) = *puVar3;
    }
    else if (uVar2 != 0) goto LAB_002bfde4;
  }
  else {
    puVar1 = (undefined4 *)std::__cxx11::string::_M_create(param_1 + 8,(uint)&local_2c);
    param_1[8] = puVar1;
    param_1[10] = local_2c;
LAB_002bfde4:
    memcpy(puVar1,puVar3,uVar2);
    puVar1 = (undefined4 *)param_1[8];
  }
  __dest = param_1 + 0x10;
  param_1[9] = local_2c;
  *(undefined1 *)((int)puVar1 + local_2c) = 0;
  uVar2 = param_4[1];
  param_1[0xe] = __dest;
  puVar3 = (undefined1 *)*param_4;
  if (puVar3 != (undefined1 *)-uVar2 && puVar3 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_28 = uVar2;
  if (uVar2 < 0x10) {
    if (uVar2 == 1) {
      *(undefined1 *)(param_1 + 0x10) = *puVar3;
    }
    else if (uVar2 != 0) goto LAB_002bfdfe;
  }
  else {
    __dest = (undefined4 *)std::__cxx11::string::_M_create(param_1 + 0xe,(uint)&local_28);
    param_1[0xe] = __dest;
    param_1[0x10] = local_28;
LAB_002bfdfe:
    memcpy(__dest,puVar3,uVar2);
    __dest = (undefined4 *)param_1[0xe];
  }
  param_1[0xf] = local_28;
  puVar1 = param_1 + 0x16;
  *(undefined1 *)((int)__dest + local_28) = 0;
  uVar2 = param_5[1];
  param_1[0x14] = puVar1;
  puVar3 = (undefined1 *)*param_5;
  if (puVar3 != (undefined1 *)-uVar2 && puVar3 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_24 = uVar2;
  if (uVar2 < 0x10) {
    if (uVar2 == 1) {
      *(undefined1 *)(param_1 + 0x16) = *puVar3;
      goto LAB_002bfdbc;
    }
    if (uVar2 == 0) goto LAB_002bfdbc;
  }
  else {
    puVar1 = (undefined4 *)std::__cxx11::string::_M_create(param_1 + 0x14,(uint)&local_24);
    param_1[0x14] = puVar1;
    param_1[0x16] = local_24;
  }
  memcpy(puVar1,puVar3,uVar2);
  puVar1 = (undefined4 *)param_1[0x14];
LAB_002bfdbc:
  param_1[0x15] = local_24;
  *(undefined1 *)((int)puVar1 + local_24) = 0;
  param_1[0x1a] = param_6;
  FUN_002bfc08(param_1);
  return param_1;
}

