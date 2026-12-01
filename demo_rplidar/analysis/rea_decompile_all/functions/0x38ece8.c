// rea decompile_all
// name: FUN_0038ece8
// address: 0x38ece8
// body: available
// range: 0x38ece8-0x38ed5d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038ece8(int param_1,int param_2,undefined1 *param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  
  if ((param_6 != 0) && (0 < param_5)) {
    param_6 = param_6 + -1;
    puVar5 = (ushort *)(param_1 + -2);
    do {
      puVar2 = param_3;
      puVar4 = puVar5;
      do {
        puVar4 = puVar4 + 1;
        uVar1 = (uint)*puVar4;
        puVar3 = puVar2 + 1;
        *puVar2 = (char)((int)(((int)uVar1 >> 8 & 0xf8U) * 0x1323 +
                               (uVar1 & 0x1f) * 0x3a60 + ((int)uVar1 >> 3 & 0xfcU) * 0x2591 + 0x2000
                              ) >> 0xe);
        puVar2 = puVar3;
      } while (param_3 + param_5 != puVar3);
      param_6 = param_6 + -1;
      param_3 = param_3 + param_4;
      puVar5 = (ushort *)((int)puVar5 + param_2);
    } while (param_6 != -1);
  }
  return;
}

