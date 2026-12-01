// rea decompile_all
// name: FUN_001a5610
// address: 0x1a5610
// body: available
// range: 0x1a5610-0x1a5657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001a5610(double *param_1)

{
  uint in_fpscr;
  double dVar1;
  double dVar2;
  double dVar3;
  
  if (*(int *)(param_1 + 2) == 0) {
    gettimeofday((timeval *)((int)param_1 + 0x1c),(__timezone_ptr_t)0x0);
  }
  dVar2 = (double)VectorSignedToFloat(*(undefined4 *)((int)param_1 + 0x1c),
                                      (byte)(in_fpscr >> 0x16) & 3);
  dVar1 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 4),(byte)(in_fpscr >> 0x16) & 3);
  dVar1 = dVar1 + dVar2 * 1000000.0;
  dVar2 = (double)VectorSignedToFloat(*(undefined4 *)((int)param_1 + 0x14),
                                      (byte)(in_fpscr >> 0x16) & 3);
  dVar3 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 3),(byte)(in_fpscr >> 0x16) & 3);
  param_1[1] = dVar1;
  dVar3 = dVar3 + dVar2 * 1000000.0;
  *param_1 = dVar3;
  return SUB84(dVar1 - dVar3,0);
}

