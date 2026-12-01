// rea decompile_all
// name: FUN_00261a70
// address: 0x261a70
// body: available
// range: 0x261a70-0x261abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00261a70(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int local_20 [2];
  uint local_18;
  
  if (*(byte *)(param_2 + 4) != 4) {
    local_18 = *(byte *)(param_2 + 4) | 0x40;
    local_20[0] = param_2;
    puVar1 = (undefined4 *)FUN_002617d0(param_1,local_20);
    return puVar1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  uVar2 = (1 << *(sbyte *)(param_1 + 7)) - 1U & *(uint *)(param_2 + 8);
  do {
    while (puVar1 = puVar1 + uVar2 * 8, puVar1[6] != 0x44) {
      uVar2 = puVar1[7];
      if (uVar2 == 0) {
        return &DAT_003ed430;
      }
    }
    if (param_2 == puVar1[4]) {
      return puVar1;
    }
    uVar2 = puVar1[7];
  } while (uVar2 != 0);
  return &DAT_003ed430;
}

