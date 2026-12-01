// rea decompile_all
// name: FUN_0025c194
// address: 0x25c194
// body: available
// range: 0x25c194-0x25c1d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0025c194(int param_1,code *param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 local_1a8 [2];
  __jmp_buf_tag a_Stack_1a0 [2];
  undefined4 local_18;
  
  local_1a8[0] = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 **)(param_1 + 0x30) = local_1a8;
  uVar1 = *(undefined2 *)(param_1 + 0x6e);
  local_18 = 0;
  iVar2 = _setjmp(a_Stack_1a0);
  if (iVar2 == 0) {
    (*param_2)(param_1,param_3);
  }
  *(undefined2 *)(param_1 + 0x6e) = uVar1;
  *(undefined4 *)(param_1 + 0x30) = local_1a8[0];
  return local_18;
}

