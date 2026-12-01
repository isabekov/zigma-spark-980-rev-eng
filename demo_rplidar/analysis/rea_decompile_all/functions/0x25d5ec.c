// rea decompile_all
// name: FUN_0025d5ec
// address: 0x25d5ec
// body: available
// range: 0x25d5ec-0x25d62b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0025d5ec(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x10);
  if (*(int *)(iVar3 + 0x60) == 0) {
    uVar2 = 0;
LAB_0025d616:
    *(undefined4 *)(iVar3 + 0x6c) = 0;
    return uVar2;
  }
  if (*(int *)(iVar3 + 0x6c) == 0) {
    uVar2 = 0;
    uVar1 = 0;
  }
  else {
    uVar2 = 0;
    do {
      FUN_0025d4cc(param_1,1);
      uVar2 = uVar2 + 1;
      if (*(int *)(iVar3 + 0x60) == 0) goto LAB_0025d616;
      uVar1 = *(uint *)(iVar3 + 0x6c);
    } while (uVar2 < uVar1);
  }
  *(uint *)(iVar3 + 0x6c) = uVar1 << 1;
  return uVar2;
}

