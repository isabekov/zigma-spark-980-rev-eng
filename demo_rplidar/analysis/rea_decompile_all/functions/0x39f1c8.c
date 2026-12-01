// rea decompile_all
// name: FUN_0039f1c8
// address: 0x39f1c8
// body: available
// range: 0x39f1c8-0x39f231 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039f1c8(int param_1,byte *param_2,byte *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  
  iVar9 = *(int *)(param_1 + 4);
  pbVar6 = param_2 + 1;
  uVar8 = (uint)*param_3;
  uVar5 = *param_2 + uVar8;
  *param_2 = (byte)uVar5;
  if (pbVar6 < param_2 + iVar9) {
    do {
      param_3 = param_3 + 1;
      uVar11 = (uint)*param_3;
      uVar2 = (uVar5 & 0xff) - uVar8;
      uVar4 = uVar11 - uVar8;
      iVar10 = (uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f);
      iVar3 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
      if (iVar10 < iVar3) {
        uVar5 = uVar11;
      }
      else {
        uVar5 = uVar5 & 0xff;
      }
      uVar1 = (int)(uVar2 + uVar4) >> 0x1f;
      if (iVar10 <= iVar3) {
        iVar3 = iVar10;
      }
      if (iVar3 <= (int)((uVar2 + uVar4 ^ uVar1) - uVar1)) {
        uVar8 = uVar5;
      }
      uVar5 = uVar8 + *pbVar6;
      pbVar7 = pbVar6 + 1;
      *pbVar6 = (byte)uVar5;
      pbVar6 = pbVar7;
      uVar8 = uVar11;
    } while (param_2 + iVar9 != pbVar7);
  }
  return;
}

