// rea decompile_all
// name: FUN_0030e108
// address: 0x30e108
// body: available
// range: 0x30e108-0x30e23b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030e108(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined1 *puVar17;
  byte *pbVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  byte *local_3c;
  undefined1 *local_38;
  int local_34;
  
  iVar7 = *(int *)(param_1 + 8);
  iVar9 = *(int *)(param_1 + 4);
  local_34 = *param_2;
  iVar5 = param_2[1];
  local_3c = (byte *)(**(int **)(iVar9 + 0x2c) * local_34 + *(int *)(iVar9 + 0x10));
  local_38 = (undefined1 *)(**(int **)(iVar7 + 0x2c) * local_34 + *(int *)(iVar7 + 0x10));
  if (local_34 < iVar5) {
    do {
      piVar2 = *(int **)(param_1 + 0xc);
      iVar1 = *(int *)(iVar9 + 0xc) * 3;
      iVar11 = piVar2[2];
      iVar23 = *piVar2;
      iVar19 = piVar2[7];
      iVar20 = piVar2[8];
      iVar21 = piVar2[9];
      iVar22 = piVar2[10];
      iVar12 = piVar2[3];
      iVar13 = piVar2[4];
      iVar14 = piVar2[5];
      iVar15 = piVar2[6];
      if (0 < iVar1) {
        iVar5 = 0;
        puVar17 = local_38;
        pbVar18 = local_3c;
        do {
          uVar10 = (uint)pbVar18[1];
          uVar16 = (uint)*pbVar18;
          uVar3 = (uint)pbVar18[2];
          uVar8 = (int)(uVar3 * iVar19 + uVar16 * iVar14 + uVar10 * iVar15 + 0x800) >> 0xc;
          uVar6 = (int)(uVar3 * iVar13 + uVar16 * iVar11 + uVar10 * iVar12 + 0x800) >> 0xc;
          uVar3 = (int)(uVar3 * iVar22 + uVar16 * iVar20 + uVar10 * iVar21 + 0x800) >> 0xc;
          if (uVar6 < 0x100) {
            uVar4 = (undefined1)uVar6;
          }
          else if ((int)uVar6 < 1) {
            uVar4 = 0;
          }
          else {
            uVar4 = 0xff;
          }
          *puVar17 = uVar4;
          if (uVar8 < 0x100) {
            uVar4 = (undefined1)uVar8;
          }
          else if ((int)uVar8 < 1) {
            uVar4 = 0;
          }
          else {
            uVar4 = 0xff;
          }
          puVar17[1] = uVar4;
          if (uVar3 < 0x100) {
            uVar4 = (undefined1)uVar3;
          }
          else if ((int)uVar3 < 1) {
            uVar4 = 0;
          }
          else {
            uVar4 = 0xff;
          }
          puVar17[2] = uVar4;
          iVar5 = iVar5 + 3;
          if (iVar23 == 4) {
            puVar17[3] = 0xff;
          }
          puVar17 = puVar17 + iVar23;
          pbVar18 = pbVar18 + 3;
        } while (iVar5 < iVar1);
        iVar5 = param_2[1];
        iVar9 = *(int *)(param_1 + 4);
        iVar7 = *(int *)(param_1 + 8);
      }
      local_34 = local_34 + 1;
      local_3c = local_3c + *(int *)(iVar9 + 0x30);
      local_38 = local_38 + *(int *)(iVar7 + 0x30);
    } while (local_34 < iVar5);
  }
  return;
}

