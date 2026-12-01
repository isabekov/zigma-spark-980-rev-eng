// rea decompile_all
// name: FUN_0030e3d0
// address: 0x30e3d0
// body: available
// range: 0x30e3d0-0x30e511 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030e3d0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  ushort *puVar21;
  undefined2 *puVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  ushort *local_40;
  undefined2 *local_3c;
  int local_38;
  
  local_38 = *param_2;
  iVar13 = *(int *)(param_1 + 4);
  iVar16 = *(int *)(param_1 + 8);
  iVar7 = param_2[1];
  local_40 = (ushort *)(**(int **)(iVar13 + 0x2c) * local_38 + *(int *)(iVar13 + 0x10));
  local_3c = (undefined2 *)(**(int **)(iVar16 + 0x2c) * local_38 + *(int *)(iVar16 + 0x10));
  if (local_38 < iVar7) {
    piVar11 = *(int **)(param_1 + 0xc);
    iVar8 = *(int *)(iVar16 + 0x30);
    iVar14 = *(int *)(iVar13 + 0x30);
    iVar23 = piVar11[8];
    iVar13 = *(int *)(iVar13 + 0xc) * 3;
    iVar16 = piVar11[2];
    iVar9 = *piVar11;
    iVar17 = piVar11[1];
    iVar1 = piVar11[3];
    iVar24 = piVar11[9];
    iVar2 = piVar11[4];
    iVar3 = piVar11[5];
    iVar4 = piVar11[6];
    iVar5 = piVar11[7];
    if (0 < iVar13) {
      do {
        iVar25 = 0;
        puVar21 = local_40;
        puVar22 = local_3c;
        do {
          uVar6 = (uint)puVar21[1];
          iVar25 = iVar25 + 3;
          uVar18 = (uint)*puVar21;
          uVar15 = (uint)puVar21[2];
          HintPreloadData(puVar21 + iVar9 * 5);
          puVar21 = puVar21 + iVar9;
          uVar20 = 0xffffffff;
          uVar10 = (int)(iVar1 * uVar15 + iVar17 * uVar18 + iVar16 * uVar6 + 0x800) >> 0xc;
          uVar12 = (int)(iVar4 * uVar15 + iVar2 * uVar18 + iVar3 * uVar6 + 0x800) >> 0xc;
          uVar19 = 0xffffffff;
          uVar6 = (int)(iVar24 * uVar15 + iVar5 * uVar18 + iVar23 * uVar6 + 0x800) >> 0xc;
          if ((int)uVar10 < 1) {
            uVar20 = 0;
          }
          uVar15 = 0xffffffff;
          if ((int)uVar12 < 1) {
            uVar19 = 0;
          }
          if ((int)uVar6 < 1) {
            uVar15 = 0;
          }
          if (0xffff < uVar10) {
            uVar10 = uVar20;
          }
          if (0xffff < uVar12) {
            uVar12 = uVar19;
          }
          if (0xffff < uVar6) {
            uVar6 = uVar15;
          }
          *puVar22 = (short)uVar10;
          puVar22[1] = (short)uVar12;
          puVar22[2] = (short)uVar6;
          puVar22 = puVar22 + 3;
        } while (iVar25 < iVar13);
        local_40 = (ushort *)((int)local_40 + iVar14);
        local_38 = local_38 + 1;
        local_3c = (undefined2 *)((int)local_3c + iVar8);
      } while (local_38 != iVar7);
    }
  }
  return;
}

