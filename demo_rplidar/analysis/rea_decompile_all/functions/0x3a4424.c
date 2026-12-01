// rea decompile_all
// name: FUN_003a4424
// address: 0x3a4424
// body: available
// range: 0x3a4424-0x3a446f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a4424(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  undefined *puVar5;
  
  bVar1 = *(byte *)(param_1 + 9);
  if (bVar1 < 8) {
    if (bVar1 == 1) {
      puVar5 = &DAT_00416d24;
    }
    else if (bVar1 == 2) {
      puVar5 = &DAT_00416e24;
    }
    else {
      if (bVar1 != 4) {
        return;
      }
      puVar5 = &DAT_00416f24;
    }
    iVar4 = *(int *)(param_1 + 4);
    pbVar2 = param_2;
    if (param_2 < param_2 + iVar4) {
      do {
        pbVar3 = pbVar2 + 1;
        *pbVar2 = puVar5[*pbVar2];
        pbVar2 = pbVar3;
      } while (param_2 + iVar4 != pbVar3);
    }
  }
  return;
}

