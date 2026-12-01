// rea decompile_all
// name: FUN_00391900
// address: 0x391900
// body: available
// range: 0x391900-0x391983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00391900(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint in_fpscr;
  double dVar2;
  double dVar3;
  double dVar4;
  
  if (param_4 == 0) {
    return 0;
  }
  if (param_3 == 0 || param_2 == 0) {
    uVar1 = 1;
    *param_1 = 0;
  }
  else {
    uVar1 = 0;
    dVar3 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    dVar4 = (double)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
    dVar2 = (double)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
    dVar2 = floor((dVar4 * dVar3) / dVar2 + 0.5);
    if ((dVar2 <= 2147483647.0) && (-2147483648.0 <= dVar2)) {
      *param_1 = (int)(longlong)dVar2;
      return 1;
    }
  }
  return uVar1;
}

