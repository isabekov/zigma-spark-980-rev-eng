// rea decompile_all
// name: FUN_000221a8
// address: 0x221a8
// body: available
// range: 0x221a8-0x22207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_000221a8(int param_1)

{
  int iVar1;
  int *piVar2;
  char local_9;
  
  piVar2 = *(int **)(param_1 + 0x20);
  iVar1 = thunk_FUN_001e7170();
  if ((char)piVar2[2] == '\x01') {
    local_9 = *piVar2 == iVar1;
    if ((bool)local_9) {
      piVar2[1] = iVar1;
    }
  }
  else {
    local_9 = -((char)~(byte)((uint)iVar1 >> 0x18) >> 7);
    if (local_9 != '\0') {
      piVar2[1] = iVar1;
    }
  }
  return local_9;
}

