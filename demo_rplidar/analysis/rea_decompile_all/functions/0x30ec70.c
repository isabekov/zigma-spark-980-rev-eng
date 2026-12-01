// rea decompile_all
// name: FUN_0030ec70
// address: 0x30ec70
// body: available
// range: 0x30ec70-0x30ed95 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030ec70(int param_1,int *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  undefined1 *puVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  undefined1 *local_3c;
  byte *local_38;
  int local_34;
  
  iVar12 = *(int *)(param_1 + 8);
  iVar14 = *(int *)(param_1 + 4);
  local_34 = *param_2;
  iVar9 = param_2[1];
  local_38 = (byte *)(**(int **)(iVar14 + 0x2c) * local_34 + *(int *)(iVar14 + 0x10));
  local_3c = (undefined1 *)(**(int **)(iVar12 + 0x2c) * local_34 + *(int *)(iVar12 + 0x10));
  if (local_34 < iVar9) {
    do {
      piVar7 = *(int **)(param_1 + 0xc);
      iVar6 = *(int *)(iVar14 + 0xc) * 3;
      iVar15 = *piVar7;
      uVar23 = piVar7[1];
      iVar20 = piVar7[4];
      iVar21 = piVar7[5];
      iVar22 = piVar7[6];
      iVar16 = piVar7[2];
      iVar17 = piVar7[3];
      if (0 < iVar6) {
        iVar9 = 0;
        pbVar18 = local_38;
        puVar19 = local_3c;
        do {
          pbVar1 = pbVar18 + 1;
          iVar9 = iVar9 + 3;
          bVar3 = *pbVar18;
          pbVar2 = pbVar18 + 2;
          bVar4 = pbVar18[uVar23 ^ 2];
          bVar5 = pbVar18[uVar23];
          pbVar18 = pbVar18 + iVar15;
          uVar8 = 0xffffffff;
          uVar10 = (int)(iVar20 * (uint)*pbVar2 + iVar16 * (uint)bVar3 + iVar17 * (uint)*pbVar1 +
                        0x2000) >> 0xe;
          if ((int)uVar10 < 1) {
            uVar8 = 0;
          }
          uVar13 = uVar10;
          if (0xff < uVar10) {
            uVar13 = uVar8;
          }
          *puVar19 = (char)uVar13;
          uVar11 = 0xffffffff;
          uVar13 = (int)(iVar21 * (bVar4 - uVar10) + 0x202000) >> 0xe;
          uVar8 = (int)(iVar22 * (bVar5 - uVar10) + 0x202000) >> 0xe;
          if ((int)uVar13 < 1) {
            uVar11 = 0;
          }
          if (0xff < uVar13) {
            uVar13 = uVar11;
          }
          uVar10 = 0xffffffff;
          if ((int)uVar8 < 1) {
            uVar10 = 0;
          }
          if (0xff < uVar8) {
            uVar8 = uVar10;
          }
          puVar19[1] = (char)uVar13;
          puVar19[2] = (char)uVar8;
          puVar19 = puVar19 + 3;
        } while (iVar9 < iVar6);
        iVar9 = param_2[1];
        iVar14 = *(int *)(param_1 + 4);
        iVar12 = *(int *)(param_1 + 8);
      }
      local_34 = local_34 + 1;
      local_38 = local_38 + *(int *)(iVar14 + 0x30);
      local_3c = local_3c + *(int *)(iVar12 + 0x30);
    } while (local_34 < iVar9);
  }
  return;
}

