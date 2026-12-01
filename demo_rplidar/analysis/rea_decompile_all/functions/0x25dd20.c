// rea decompile_all
// name: FUN_0025dd20
// address: 0x25dd20
// body: available
// range: 0x25dd20-0x25dd89 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025dd20(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    return;
  }
  do {
    uVar2 = *(uint *)(param_2 + 0x10);
    uVar3 = (0x20 << *(sbyte *)(param_2 + 7)) + uVar2;
    for (; uVar2 < uVar3; uVar2 = uVar2 + 0x20) {
      if ((*(int *)(uVar2 + 8) != 0) && ((int)(*(uint *)(uVar2 + 0x18) << 0x19) < 0)) {
        if ((*(uint *)(uVar2 + 0x18) & 0xf) == 4) {
          uVar1 = FUN_0025d688(param_1);
        }
        else {
          uVar1 = *(byte *)(*(int *)(uVar2 + 0x10) + 5) & 3;
        }
        if ((uVar1 != 0) && (*(undefined4 *)(uVar2 + 8) = 0, *(int *)(uVar2 + 0x18) << 0x19 < 0)) {
          FUN_0025d678(uVar2);
        }
      }
    }
    param_2 = *(int *)(param_2 + 0x1c);
  } while (param_2 != 0);
  return;
}

