// rea decompile_all
// name: FUN_0026c598
// address: 0x26c598
// body: available
// range: 0x26c598-0x26c5fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0026c598(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  bVar4 = *(char *)(param_2 + 1) == '^';
  if (bVar4) {
    param_2 = param_2 + 1;
  }
  bVar4 = !bVar4;
  do {
    while( true ) {
      while( true ) {
        uVar1 = param_2;
        if (param_3 <= uVar1 + 1) {
          return !bVar4;
        }
        uVar3 = (uint)*(byte *)(uVar1 + 1);
        if (uVar3 != 0x25) break;
        iVar2 = FUN_0026c488(param_1,*(undefined1 *)(uVar1 + 2));
        param_2 = uVar1 + 2;
        if (iVar2 != 0) {
          return bVar4;
        }
      }
      if ((*(char *)(uVar1 + 2) == '-') && (param_2 = uVar1 + 3, param_2 < param_3)) break;
      param_2 = uVar1 + 1;
      if (param_1 == uVar3) {
        return bVar4;
      }
    }
  } while (((int)param_1 < (int)uVar3) || ((int)(uint)*(byte *)(uVar1 + 3) < (int)param_1));
  return bVar4;
}

