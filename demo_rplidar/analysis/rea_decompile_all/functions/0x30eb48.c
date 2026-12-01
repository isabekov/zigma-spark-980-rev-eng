// rea decompile_all
// name: FUN_0030eb48
// address: 0x30eb48
// body: available
// range: 0x30eb48-0x30ec6d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030eb48(int param_1,int *param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  ushort *puVar20;
  undefined2 *puVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  undefined2 *local_40;
  ushort *local_3c;
  int local_38;
  
  local_38 = *param_2;
  iVar12 = *(int *)(param_1 + 4);
  iVar14 = *(int *)(param_1 + 8);
  iVar8 = param_2[1];
  local_3c = (ushort *)(**(int **)(iVar12 + 0x2c) * local_38 + *(int *)(iVar12 + 0x10));
  local_40 = (undefined2 *)(**(int **)(iVar14 + 0x2c) * local_38 + *(int *)(iVar14 + 0x10));
  if (local_38 < iVar8) {
    piVar9 = *(int **)(param_1 + 0xc);
    iVar15 = *(int *)(iVar14 + 0x30);
    uVar6 = piVar9[1];
    iVar16 = *piVar9;
    iVar14 = *(int *)(iVar12 + 0xc) * 3;
    iVar24 = piVar9[2];
    iVar23 = piVar9[3];
    iVar17 = piVar9[4];
    iVar18 = piVar9[5];
    iVar19 = piVar9[6];
    iVar12 = *(int *)(iVar12 + 0x30);
    if (0 < iVar14) {
      do {
        iVar22 = 0;
        puVar20 = local_3c;
        puVar21 = local_40;
        do {
          puVar3 = puVar20 + 1;
          iVar22 = iVar22 + 3;
          uVar5 = *puVar20;
          puVar4 = puVar20 + 2;
          puVar1 = puVar20 + (uVar6 ^ 2);
          puVar2 = puVar20 + uVar6;
          puVar20 = puVar20 + iVar16;
          uVar10 = (int)(iVar17 * (uint)*puVar4 + iVar24 * (uint)uVar5 + iVar23 * (uint)*puVar3 +
                        0x2000) >> 0xe;
          uVar13 = (int)(iVar18 * (*puVar1 - uVar10) + 0x20002000) >> 0xe;
          uVar7 = 0xffffffff;
          if ((int)uVar10 < 1) {
            uVar7 = 0;
          }
          uVar11 = uVar10;
          if (0xffff < uVar10) {
            uVar11 = uVar7;
          }
          uVar7 = (int)(iVar19 * (*puVar2 - uVar10) + 0x20002000) >> 0xe;
          *puVar21 = (short)uVar11;
          uVar10 = 0xffffffff;
          if ((int)uVar13 < 1) {
            uVar10 = 0;
          }
          if (0xffff < uVar13) {
            uVar13 = uVar10;
          }
          uVar10 = 0xffffffff;
          if ((int)uVar7 < 1) {
            uVar10 = 0;
          }
          if (0xffff < uVar7) {
            uVar7 = uVar10;
          }
          puVar21[1] = (short)uVar13;
          puVar21[2] = (short)uVar7;
          puVar21 = puVar21 + 3;
        } while (iVar22 < iVar14);
        local_3c = (ushort *)((int)local_3c + iVar12);
        local_38 = local_38 + 1;
        local_40 = (undefined2 *)((int)local_40 + iVar15);
      } while (local_38 != iVar8);
    }
  }
  return;
}

