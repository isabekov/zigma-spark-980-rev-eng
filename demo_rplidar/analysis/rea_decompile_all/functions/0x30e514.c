// rea decompile_all
// name: FUN_0030e514
// address: 0x30e514
// body: available
// range: 0x30e514-0x30e63d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030e514(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  undefined1 *puVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  byte *local_3c;
  undefined1 *local_38;
  int local_34;
  
  iVar6 = *(int *)(param_1 + 8);
  iVar8 = *(int *)(param_1 + 4);
  local_34 = *param_2;
  local_3c = (byte *)(**(int **)(iVar8 + 0x2c) * local_34 + *(int *)(iVar8 + 0x10));
  iVar4 = param_2[1];
  local_38 = (undefined1 *)(**(int **)(iVar6 + 0x2c) * local_34 + *(int *)(iVar6 + 0x10));
  if (local_34 < iVar4) {
    do {
      piVar2 = *(int **)(param_1 + 0xc);
      iVar1 = *(int *)(iVar8 + 0xc) * 3;
      iVar10 = *piVar2;
      iVar21 = piVar2[6];
      iVar22 = piVar2[7];
      iVar23 = piVar2[8];
      iVar24 = piVar2[9];
      iVar11 = piVar2[1];
      iVar12 = piVar2[2];
      iVar13 = piVar2[3];
      iVar14 = piVar2[4];
      iVar15 = piVar2[5];
      if (0 < iVar1) {
        iVar4 = 0;
        pbVar19 = local_3c;
        puVar20 = local_38;
        do {
          iVar4 = iVar4 + 3;
          uVar16 = (uint)*pbVar19;
          uVar3 = (uint)pbVar19[1];
          uVar9 = (uint)pbVar19[2];
          pbVar19 = pbVar19 + iVar10;
          uVar18 = 0xffffffff;
          uVar7 = (int)(uVar9 * iVar21 + uVar16 * iVar14 + uVar3 * iVar15 + 0x800) >> 0xc;
          uVar5 = (int)(uVar9 * iVar13 + uVar16 * iVar11 + uVar3 * iVar12 + 0x800) >> 0xc;
          uVar17 = 0xffffffff;
          uVar3 = (int)(uVar9 * iVar24 + uVar16 * iVar22 + uVar3 * iVar23 + 0x800) >> 0xc;
          if ((int)uVar5 < 1) {
            uVar18 = 0;
          }
          uVar9 = 0xffffffff;
          if ((int)uVar7 < 1) {
            uVar17 = 0;
          }
          if ((int)uVar3 < 1) {
            uVar9 = 0;
          }
          if (0xff < uVar5) {
            uVar5 = uVar18;
          }
          if (0xff < uVar7) {
            uVar7 = uVar17;
          }
          if (0xff < uVar3) {
            uVar3 = uVar9;
          }
          *puVar20 = (char)uVar5;
          puVar20[1] = (char)uVar7;
          puVar20[2] = (char)uVar3;
          puVar20 = puVar20 + 3;
        } while (iVar4 < iVar1);
        iVar4 = param_2[1];
        iVar8 = *(int *)(param_1 + 4);
        iVar6 = *(int *)(param_1 + 8);
      }
      local_34 = local_34 + 1;
      local_3c = local_3c + *(int *)(iVar8 + 0x30);
      local_38 = local_38 + *(int *)(iVar6 + 0x30);
    } while (local_34 < iVar4);
  }
  return;
}

