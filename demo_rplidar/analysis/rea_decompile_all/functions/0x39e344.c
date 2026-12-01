// rea decompile_all
// name: FUN_0039e344
// address: 0x39e344
// body: available
// range: 0x39e344-0x39e37d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039e344(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  
  if ((*(char *)(param_1 + 9) != '\b') || (*(char *)(param_1 + 8) == '\x03')) {
    return;
  }
  iVar3 = *(int *)(param_1 + 4);
  puVar2 = (undefined1 *)(param_2 + iVar3);
  puVar4 = puVar2 + iVar3;
  if (puVar2 < puVar4) {
    do {
      puVar2 = puVar2 + -1;
      uVar1 = *puVar2;
      puVar4[-1] = uVar1;
      puVar4 = puVar4 + -2;
      *puVar4 = uVar1;
    } while (puVar2 < puVar4);
    iVar3 = *(int *)(param_1 + 4);
  }
  *(int *)(param_1 + 4) = iVar3 << 1;
  *(undefined1 *)(param_1 + 9) = 0x10;
  *(char *)(param_1 + 0xb) = *(char *)(param_1 + 10) << 4;
  return;
}

