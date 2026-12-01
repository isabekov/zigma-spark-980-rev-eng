// rea decompile_all
// name: FUN_001a4a48
// address: 0x1a4a48
// body: available
// range: 0x1a4a48-0x1a4b6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a4a48(int param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  int iVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  int iVar26;
  undefined8 uVar27;
  int local_74;
  undefined8 *local_5c;
  undefined8 *local_58;
  undefined8 *local_54;
  undefined8 *local_50;
  int local_4c;
  int local_48;
  
  piVar19 = *(int **)(param_1 + 8);
  iVar9 = piVar19[4];
  if (iVar9 != 0) {
    piVar10 = *(int **)(param_1 + 0x10);
    piVar11 = *(int **)(param_2 + 0x10);
    iVar4 = piVar10[4];
    iVar12 = piVar19[3];
    iVar13 = piVar11[4];
    if (iVar12 != 0) {
      iVar5 = piVar10[3];
      local_4c = 0;
      iVar14 = piVar11[3];
      iVar2 = piVar19[2];
      local_54 = param_3;
      local_50 = param_4;
      do {
        if (iVar2 != 0) {
          iVar6 = piVar10[2];
          local_58 = local_54;
          local_5c = local_50;
          iVar26 = piVar19[1];
          local_48 = 0;
          iVar15 = piVar11[2];
          do {
            if (iVar26 != 0) {
              iVar23 = piVar11[1];
              iVar16 = piVar10[1];
              iVar1 = *piVar19;
              local_74 = 0;
              puVar24 = local_58;
              puVar25 = local_5c;
              do {
                if (iVar1 != 0) {
                  iVar20 = 0;
                  iVar7 = *piVar10;
                  iVar17 = *piVar11;
                  puVar21 = puVar24;
                  puVar22 = puVar25;
                  do {
                    iVar18 = 0;
                    puVar3 = puVar21;
                    puVar8 = puVar22;
                    do {
                      uVar27 = *puVar8;
                      iVar18 = iVar18 + 1;
                      puVar8 = puVar8 + iVar17;
                      *puVar3 = uVar27;
                      puVar3 = puVar3 + iVar7;
                    } while (iVar1 != iVar18);
                    iVar20 = iVar20 + 1;
                    puVar21 = puVar21 + iVar16;
                    puVar22 = puVar22 + iVar23;
                  } while (iVar26 != iVar20);
                }
                puVar24 = puVar24 + iVar6;
                local_74 = local_74 + 1;
                puVar25 = puVar25 + iVar15;
              } while (local_74 != iVar2);
            }
            local_58 = local_58 + iVar5;
            local_48 = local_48 + 1;
            local_5c = local_5c + iVar14;
          } while (local_48 != iVar12);
        }
        local_54 = local_54 + iVar4;
        local_4c = local_4c + 1;
        local_50 = local_50 + iVar13;
      } while (local_4c != iVar9);
    }
  }
  return;
}

