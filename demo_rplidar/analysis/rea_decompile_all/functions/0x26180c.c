// rea decompile_all
// name: FUN_0026180c
// address: 0x26180c
// body: available
// range: 0x26180c-0x261847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0026180c(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  uVar2 = (1 << *(sbyte *)(param_1 + 7)) - 1U & param_3;
  while ((puVar1 = puVar1 + uVar2 * 8, puVar1[6] != 0x13 ||
         (param_4 != puVar1[5] || param_3 != puVar1[4]))) {
    uVar2 = puVar1[7];
    if (uVar2 == 0) {
      return &DAT_003ed430;
    }
  }
  return puVar1;
}

