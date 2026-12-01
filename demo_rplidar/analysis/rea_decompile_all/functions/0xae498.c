// rea decompile_all
// name: FUN_000ae498
// address: 0xae498
// body: available
// range: 0xae498-0xae51b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_000ae498(int param_1,float *param_2,float *param_3,float *param_4)

{
  char cVar1;
  double dVar2;
  double dVar3;
  
  cVar1 = *(char *)(param_1 + 0xc0c);
  if (cVar1 != '\0') {
    dVar2 = *(double *)(param_1 + 0xc18);
    dVar3 = *(double *)(param_1 + 0xc20);
    *param_2 = (float)*(double *)(param_1 + 0xc10);
    *param_3 = (float)dVar2;
    for (; 3.141592653589793 < dVar3; dVar3 = dVar3 - 6.283185307179586) {
    }
    for (; dVar3 < -3.141592653589793; dVar3 = dVar3 + 6.283185307179586) {
    }
    *param_4 = (float)dVar3;
    *(undefined1 *)(param_1 + 0xc0c) = 0;
  }
  return cVar1;
}

