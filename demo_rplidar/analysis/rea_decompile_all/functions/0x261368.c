// rea decompile_all
// name: FUN_00261368
// address: 0x261368
// body: available
// range: 0x261368-0x2613a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00261368(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(char *)(param_1 + 6) != '\0') {
    return *(uint *)(param_1 + 8);
  }
  uVar2 = *(uint *)(param_1 + 0xc);
  uVar4 = *(uint *)(param_1 + 8) ^ uVar2;
  uVar5 = (uVar2 >> 5) + 1;
  if (uVar5 <= uVar2) {
    iVar3 = uVar2 + param_1;
    do {
      pbVar1 = (byte *)(iVar3 + 0xf);
      iVar3 = iVar3 - uVar5;
      uVar4 = uVar4 ^ (uVar4 >> 2) + uVar4 * 0x20 + (uint)*pbVar1;
    } while (uVar5 <= (uint)(iVar3 - param_1));
  }
  *(uint *)(param_1 + 8) = uVar4;
  *(undefined1 *)(param_1 + 6) = 1;
  return uVar4;
}

