// rea decompile_all
// name: FUN_0009cd34
// address: 0x9cd34
// body: available
// range: 0x9cd34-0x9cdd9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0009cd34(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  uVar6 = param_2 - *(int *)(param_1 + 0x4b4);
  iVar5 = uVar6 - 0x78;
  iVar2 = (uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f);
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  uVar4 = param_2 - *(int *)(param_1 + 0x4b8);
  if (iVar2 <= iVar5) {
    iVar5 = iVar2;
  }
  uVar1 = (int)(uVar6 + 0x78) >> 0x1f;
  iVar3 = (uVar6 + 0x78 ^ uVar1) - uVar1;
  uVar6 = (int)(uVar4 - 0x78) >> 0x1f;
  iVar2 = (uVar4 - 0x78 ^ uVar6) - uVar6;
  iVar7 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
  if (iVar3 <= iVar5) {
    iVar5 = iVar3;
  }
  uVar6 = (int)(uVar4 + 0x78) >> 0x1f;
  iVar3 = (uVar4 + 0x78 ^ uVar6) - uVar6;
  if (iVar7 <= iVar2) {
    iVar2 = iVar7;
  }
  if (iVar3 < iVar2) {
    iVar2 = iVar3;
  }
  iVar5 = (iVar5 + iVar2) * 2;
  if (*(uint *)(param_1 + 0x4b0) < 0x78) {
    uVar4 = param_2 - *(uint *)(param_1 + 0x4b0);
    iVar2 = uVar4 - 0x78;
    iVar3 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
    uVar6 = (int)(uVar4 + 0x78) >> 0x1f;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    iVar7 = (uVar4 + 0x78 ^ uVar6) - uVar6;
    if (iVar3 <= iVar2) {
      iVar2 = iVar3;
    }
    if (iVar2 <= iVar7) {
      iVar7 = iVar2;
    }
    iVar5 = iVar5 + iVar7 * 8;
  }
  return iVar5;
}

