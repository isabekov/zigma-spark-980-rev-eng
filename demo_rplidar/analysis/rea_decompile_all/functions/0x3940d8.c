// rea decompile_all
// name: FUN_003940d8
// address: 0x3940d8
// body: available
// range: 0x3940d8-0x394127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003940d8(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint local_198;
  __jmp_buf_tag a_Stack_190 [2];
  
  uVar2 = *(undefined4 *)(*param_1 + 8);
  iVar1 = _setjmp(a_Stack_190);
  local_198 = (uint)(iVar1 == 0);
  if (local_198 != 0) {
    *(__jmp_buf_tag **)(*param_1 + 8) = a_Stack_190;
    local_198 = (*param_2)(param_3);
  }
  *(undefined4 *)(*param_1 + 8) = uVar2;
  if (local_198 == 0) {
    FUN_00393888(param_1);
  }
  return local_198;
}

