// rea decompile_all
// name: FUN_0026a474
// address: 0x26a474
// body: available
// range: 0x26a474-0x26a4ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0026a474(undefined4 *param_1)

{
  _IO_FILE *p_Var1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  
  iVar2 = param_1[2];
  if (199 < iVar2) {
    *(undefined1 *)(param_1 + 3) = 0;
    return 0;
  }
  param_1[2] = iVar2 + 1;
  *(char *)((int)param_1 + iVar2 + 0xc) = (char)param_1[1];
  p_Var1 = (_IO_FILE *)*param_1;
  pbVar3 = (byte *)p_Var1->_IO_read_ptr;
  if (pbVar3 < p_Var1->_IO_read_end) {
    p_Var1->_IO_read_ptr = (char *)(pbVar3 + 1);
    uVar4 = (uint)*pbVar3;
  }
  else {
    uVar4 = __uflow(p_Var1);
  }
  param_1[1] = uVar4;
  return 1;
}

