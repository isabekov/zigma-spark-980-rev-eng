// rea decompile_all
// name: FUN_0025e718
// address: 0x25e718
// body: available
// range: 0x25e718-0x25e757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0025e718(byte *param_1,double *param_2)

{
  byte bVar1;
  uint uVar2;
  double dVar3;
  byte *local_14 [2];
  
  dVar3 = strtod((char *)param_1,(char **)local_14);
  *param_2 = dVar3;
  if (param_1 != local_14[0]) {
    uVar2 = (uint)*local_14[0];
    bVar1 = (&DAT_003edef1)[uVar2];
    while ((int)((uint)bVar1 << 0x1c) < 0) {
      local_14[0] = local_14[0] + 1;
      uVar2 = (uint)*local_14[0];
      bVar1 = (&DAT_003edef1)[uVar2];
    }
    if (uVar2 == 0) {
      return local_14[0];
    }
  }
  return (byte *)0x0;
}

