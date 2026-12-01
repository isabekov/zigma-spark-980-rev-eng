// rea decompile_all
// name: FUN_001abff8
// address: 0x1abff8
// body: available
// range: 0x1abff8-0x1ac0b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001abff8(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  
  iVar3 = (param_3 + -1) / 2;
  if (param_2 < iVar3) {
    iVar6 = param_2;
    do {
      iVar2 = iVar6 + 1;
      iVar1 = iVar2 * 2;
      uVar5 = *(uint *)(param_1 + iVar2 * 8);
      iVar2 = iVar2 * 8;
      if (uVar5 < *(uint *)(param_1 + (iVar1 + 0x3fffffff) * 4)) {
        iVar1 = iVar1 + -1;
        uVar5 = *(uint *)(param_1 + iVar1 * 4);
        iVar2 = iVar1 * 4;
      }
      puVar4 = (uint *)(param_1 + iVar2);
      *(uint *)(param_1 + iVar6 * 4) = uVar5;
      iVar6 = iVar1;
    } while (iVar1 < iVar3);
    if (-1 < param_3 << 0x1f) goto LAB_001ac046;
  }
  else {
    puVar4 = (uint *)(param_1 + param_2 * 4);
    iVar1 = param_2;
    if (param_3 << 0x1f < 0) goto LAB_001ac088;
LAB_001ac046:
    if (iVar1 == (param_3 + -2) / 2) {
      iVar3 = (iVar1 + 1) * 2;
      iVar1 = iVar3 + -1;
      *puVar4 = *(uint *)(param_1 + (iVar3 + 0x3fffffff) * 4);
      puVar4 = (uint *)(param_1 + iVar1 * 4);
    }
  }
  if (param_2 < iVar1) {
    iVar3 = (iVar1 + -1) / 2;
    uVar5 = *(uint *)(param_1 + iVar3 * 4);
    while (iVar6 = iVar3, uVar5 < param_4) {
      *(uint *)(param_1 + iVar1 * 4) = uVar5;
      puVar4 = (uint *)(param_1 + iVar6 * 4);
      iVar3 = (iVar6 + -1) / 2;
      if (iVar6 <= param_2) break;
      uVar5 = *(uint *)(param_1 + iVar3 * 4);
      iVar1 = iVar6;
    }
  }
LAB_001ac088:
  *puVar4 = param_4;
  return;
}

