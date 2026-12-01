// rea decompile_all
// name: FUN_001a48cc
// address: 0x1a48cc
// body: available
// range: 0x1a48cc-0x1a4a45 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a48cc(int param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  int iVar24;
  int *piVar25;
  undefined8 *puVar26;
  int *piVar27;
  undefined8 *puVar28;
  int iVar29;
  undefined8 uVar30;
  int local_8c;
  undefined8 *local_74;
  undefined8 *local_70;
  undefined8 *local_6c;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 *local_5c;
  int local_58;
  int local_54;
  int local_50;
  
  piVar20 = *(int **)(param_1 + 8);
  iVar11 = piVar20[5];
  if (iVar11 != 0) {
    iVar12 = piVar20[4];
    piVar25 = *(int **)(param_2 + 0x10);
    piVar27 = *(int **)(param_1 + 0x10);
    iVar13 = piVar25[5];
    iVar5 = piVar27[5];
    if (iVar12 != 0) {
      iVar6 = piVar27[4];
      local_58 = 0;
      iVar14 = piVar25[4];
      iVar2 = piVar20[3];
      local_60 = param_3;
      local_5c = param_4;
      do {
        if (iVar2 != 0) {
          iVar7 = piVar27[3];
          local_68 = local_60;
          local_74 = local_5c;
          iVar3 = piVar20[2];
          iVar15 = piVar25[3];
          local_54 = 0;
          do {
            if (iVar3 != 0) {
              iVar8 = piVar27[2];
              local_6c = local_68;
              local_70 = local_74;
              iVar29 = piVar20[1];
              local_50 = 0;
              iVar16 = piVar25[2];
              do {
                if (iVar29 != 0) {
                  iVar24 = piVar25[1];
                  iVar17 = piVar27[1];
                  iVar1 = *piVar20;
                  local_8c = 0;
                  puVar26 = local_6c;
                  puVar28 = local_70;
                  do {
                    if (iVar1 != 0) {
                      iVar21 = 0;
                      iVar9 = *piVar27;
                      iVar18 = *piVar25;
                      puVar22 = puVar26;
                      puVar23 = puVar28;
                      do {
                        iVar19 = 0;
                        puVar4 = puVar22;
                        puVar10 = puVar23;
                        do {
                          uVar30 = *puVar10;
                          iVar19 = iVar19 + 1;
                          puVar10 = puVar10 + iVar18;
                          *puVar4 = uVar30;
                          puVar4 = puVar4 + iVar9;
                        } while (iVar1 != iVar19);
                        iVar21 = iVar21 + 1;
                        puVar22 = puVar22 + iVar17;
                        puVar23 = puVar23 + iVar24;
                      } while (iVar29 != iVar21);
                    }
                    puVar26 = puVar26 + iVar8;
                    local_8c = local_8c + 1;
                    puVar28 = puVar28 + iVar16;
                  } while (local_8c != iVar3);
                }
                local_6c = local_6c + iVar7;
                local_50 = local_50 + 1;
                local_70 = local_70 + iVar15;
              } while (local_50 != iVar2);
            }
            local_68 = local_68 + iVar6;
            local_54 = local_54 + 1;
            local_74 = local_74 + iVar14;
          } while (local_54 != iVar12);
        }
        local_60 = local_60 + iVar5;
        local_58 = local_58 + 1;
        local_5c = local_5c + iVar13;
      } while (local_58 != iVar11);
    }
  }
  return;
}

