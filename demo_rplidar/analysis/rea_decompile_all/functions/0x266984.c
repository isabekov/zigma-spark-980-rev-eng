// rea decompile_all
// name: FUN_00266984
// address: 0x266984
// body: available
// range: 0x266984-0x2669c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00266984(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 != -1) {
    iVar1 = *(int *)(*param_1 + 0x30);
    do {
      uVar2 = *(uint *)(iVar1 + param_2 * 4);
      uVar3 = uVar2 >> 0xe;
      *(uint *)(iVar1 + param_2 * 4) = uVar2 & 0xffffc03f | (param_3 + 1) * 0x40 & 0x3fc0U;
      if (uVar3 == 0x1fffe) {
        return;
      }
      param_2 = param_2 + (uVar3 - 0x1fffe);
    } while (param_2 != -1);
  }
  return;
}

