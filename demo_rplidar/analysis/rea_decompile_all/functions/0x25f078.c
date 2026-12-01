// rea decompile_all
// name: FUN_0025f078
// address: 0x25f078
// body: available
// range: 0x25f078-0x25f0b5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025f078(int *param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = (uint)*(byte *)((int)param_1 + 0x2a) + param_2;
  *(char *)((int)param_1 + 0x2a) = (char)uVar3;
  if (param_2 != 0) {
    iVar4 = param_1[4];
    iVar1 = *(int *)(*param_1 + 0x3c);
    psVar2 = (short *)(**(int **)(param_1[2] + 0x44) +
                      ((param_1[9] - param_2) + (uVar3 & 0xff)) * 2 + -2);
    do {
      psVar2 = psVar2 + 1;
      param_2 = param_2 + -1;
      *(int *)(iVar1 + *psVar2 * 0xc + 4) = iVar4;
    } while (param_2 != 0);
  }
  return;
}

