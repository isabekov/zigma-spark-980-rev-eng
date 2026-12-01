// rea decompile_all
// name: FUN_002a4e08
// address: 0x2a4e08
// body: available
// range: 0x2a4e08-0x2a4e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002a4e08(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (0x7eb4959f < param_1) {
    return -1;
  }
  iVar2 = 0;
  iVar5 = 0x672;
  iVar1 = 0xf00000;
  while( true ) {
    iVar4 = iVar2 + iVar5 >> 1;
    iVar3 = iVar4;
    if ((int)param_1 <= iVar1) {
      while( true ) {
        iVar4 = iVar3 + iVar2 >> 1;
        if (iVar3 <= iVar2) {
          return iVar1;
        }
        iVar1 = *(int *)(&UNK_003f11c4 + iVar4 * 4);
        iVar5 = iVar3;
        if (iVar1 < (int)param_1) break;
        iVar3 = iVar4;
      }
    }
    iVar2 = iVar4 + 1;
    if (iVar5 <= iVar2) break;
    iVar1 = *(int *)(&UNK_003f11c4 + (iVar2 + iVar5 >> 1) * 4);
  }
  return *(int *)(&UNK_003f11c4 + iVar5 * 4);
}

