// rea decompile_all
// name: FUN_00209bdc
// address: 0x209bdc
// body: available
// range: 0x209bdc-0x209c51 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00209bdc(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  
  param_3 = param_3 - *(int *)(param_1 + 0x38);
  uVar4 = param_3 - param_4;
  param_3 = param_3 + param_4;
  if (param_3 < (int)uVar4) {
    return 0;
  }
  bVar5 = 0;
  param_2 = param_2 - *(int *)(param_1 + 0x34);
  iVar6 = param_4 + param_2;
  param_2 = param_2 - param_4;
  do {
    if (param_2 <= iVar6) {
      iVar3 = param_2;
      do {
        if (-1 < iVar3) {
          if (iVar3 < *(int *)(param_1 + 0x3c)) {
            uVar2 = ~uVar4 >> 0x1f;
          }
          else {
            uVar2 = 0;
          }
          if ((uVar2 != 0) && ((int)uVar4 < *(int *)(param_1 + 0x40))) {
            bVar1 = *(byte *)(uVar4 * *(int *)(param_1 + 0x3c) + *(int *)(param_1 + 0x28) + iVar3);
            if (bVar5 < bVar1) {
              bVar5 = bVar1;
            }
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar6 + 1 != iVar3);
    }
    uVar4 = uVar4 + 1;
  } while (param_3 + 1U != uVar4);
  return bVar5;
}

