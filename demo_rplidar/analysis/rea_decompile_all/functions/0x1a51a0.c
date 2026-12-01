// rea decompile_all
// name: FUN_001a51a0
// address: 0x1a51a0
// body: available
// range: 0x1a51a0-0x1a53b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a51a0(int param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int *piVar26;
  int iVar27;
  undefined8 *puVar28;
  undefined8 *puVar29;
  int iVar30;
  int *piVar31;
  undefined8 *puVar32;
  int *piVar33;
  undefined8 *puVar34;
  int iVar35;
  undefined8 uVar36;
  int local_bc;
  undefined8 *local_a0;
  undefined8 *local_9c;
  undefined8 *local_98;
  undefined8 *local_94;
  undefined8 *local_90;
  undefined8 *local_8c;
  undefined8 *local_88;
  undefined8 *local_84;
  undefined8 *local_80;
  undefined8 *local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  
  piVar26 = *(int **)(param_1 + 8);
  iVar15 = piVar26[7];
  if (iVar15 != 0) {
    iVar16 = piVar26[6];
    piVar31 = *(int **)(param_2 + 0x10);
    piVar33 = *(int **)(param_1 + 0x10);
    iVar17 = piVar31[7];
    iVar7 = piVar33[7];
    if (iVar16 != 0) {
      iVar8 = piVar33[6];
      local_78 = 0;
      iVar18 = piVar31[6];
      iVar2 = piVar26[5];
      local_80 = param_3;
      local_7c = param_4;
      do {
        if (iVar2 != 0) {
          iVar9 = piVar33[5];
          local_98 = local_80;
          local_94 = local_7c;
          iVar19 = piVar31[5];
          iVar3 = piVar26[4];
          local_74 = 0;
          do {
            if (iVar3 != 0) {
              iVar10 = piVar33[4];
              local_9c = local_98;
              local_88 = local_94;
              iVar20 = piVar31[4];
              iVar4 = piVar26[3];
              local_70 = 0;
              do {
                if (iVar4 != 0) {
                  iVar11 = piVar33[3];
                  local_84 = local_9c;
                  local_a0 = local_88;
                  iVar5 = piVar26[2];
                  iVar21 = piVar31[3];
                  local_6c = 0;
                  do {
                    if (iVar5 != 0) {
                      iVar12 = piVar33[2];
                      local_8c = local_84;
                      local_90 = local_a0;
                      iVar35 = piVar26[1];
                      local_68 = 0;
                      iVar22 = piVar31[2];
                      do {
                        if (iVar35 != 0) {
                          iVar30 = piVar31[1];
                          iVar23 = piVar33[1];
                          iVar1 = *piVar26;
                          local_bc = 0;
                          puVar32 = local_8c;
                          puVar34 = local_90;
                          do {
                            if (iVar1 != 0) {
                              iVar27 = 0;
                              iVar13 = *piVar33;
                              iVar24 = *piVar31;
                              puVar28 = puVar32;
                              puVar29 = puVar34;
                              do {
                                iVar25 = 0;
                                puVar6 = puVar28;
                                puVar14 = puVar29;
                                do {
                                  uVar36 = *puVar14;
                                  iVar25 = iVar25 + 1;
                                  puVar14 = puVar14 + iVar24;
                                  *puVar6 = uVar36;
                                  puVar6 = puVar6 + iVar13;
                                } while (iVar1 != iVar25);
                                iVar27 = iVar27 + 1;
                                puVar28 = puVar28 + iVar23;
                                puVar29 = puVar29 + iVar30;
                              } while (iVar35 != iVar27);
                            }
                            puVar32 = puVar32 + iVar12;
                            local_bc = local_bc + 1;
                            puVar34 = puVar34 + iVar22;
                          } while (local_bc != iVar5);
                        }
                        local_8c = local_8c + iVar11;
                        local_68 = local_68 + 1;
                        local_90 = local_90 + iVar21;
                      } while (local_68 != iVar4);
                    }
                    local_84 = local_84 + iVar10;
                    local_6c = local_6c + 1;
                    local_a0 = local_a0 + iVar20;
                  } while (local_6c != iVar3);
                }
                local_9c = local_9c + iVar9;
                local_70 = local_70 + 1;
                local_88 = local_88 + iVar19;
              } while (local_70 != iVar2);
            }
            local_98 = local_98 + iVar8;
            local_74 = local_74 + 1;
            local_94 = local_94 + iVar18;
          } while (local_74 != iVar16);
        }
        local_80 = local_80 + iVar7;
        local_78 = local_78 + 1;
        local_7c = local_7c + iVar17;
      } while (local_78 != iVar15);
    }
  }
  return;
}

