// rea decompile_all
// name: FUN_001a4cb0
// address: 0x1a4cb0
// body: available
// range: 0x1a4cb0-0x1a4f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a4cb0(int param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined8 *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int *piVar29;
  int iVar30;
  undefined8 *puVar31;
  undefined8 *puVar32;
  int iVar33;
  int *piVar34;
  undefined8 *puVar35;
  int *piVar36;
  undefined8 *puVar37;
  int iVar38;
  undefined8 uVar39;
  int local_d4;
  undefined8 *local_b8;
  undefined8 *local_b4;
  undefined8 *local_b0;
  undefined8 *local_ac;
  undefined8 *local_a8;
  undefined8 *local_a4;
  undefined8 *local_a0;
  undefined8 *local_9c;
  undefined8 *local_98;
  undefined8 *local_94;
  undefined8 *local_90;
  undefined8 *local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  
  piVar29 = *(int **)(param_1 + 8);
  iVar17 = piVar29[8];
  if (iVar17 != 0) {
    iVar18 = piVar29[7];
    piVar34 = *(int **)(param_2 + 0x10);
    piVar36 = *(int **)(param_1 + 0x10);
    iVar19 = piVar34[8];
    iVar8 = piVar36[8];
    if (iVar18 != 0) {
      iVar9 = piVar36[7];
      local_88 = 0;
      iVar20 = piVar34[7];
      iVar2 = piVar29[6];
      local_90 = param_3;
      local_8c = param_4;
      do {
        if (iVar2 != 0) {
          iVar10 = piVar36[6];
          local_a8 = local_90;
          local_a0 = local_8c;
          iVar21 = piVar34[6];
          iVar3 = piVar29[5];
          local_84 = 0;
          do {
            if (iVar3 != 0) {
              iVar11 = piVar36[5];
              local_ac = local_a8;
              local_9c = local_a0;
              iVar22 = piVar34[5];
              iVar4 = piVar29[4];
              local_80 = 0;
              do {
                if (iVar4 != 0) {
                  iVar12 = piVar36[4];
                  local_98 = local_ac;
                  local_b4 = local_9c;
                  iVar23 = piVar34[4];
                  iVar5 = piVar29[3];
                  local_7c = 0;
                  do {
                    if (iVar5 != 0) {
                      iVar13 = piVar36[3];
                      local_b8 = local_98;
                      local_94 = local_b4;
                      iVar6 = piVar29[2];
                      iVar24 = piVar34[3];
                      local_78 = 0;
                      do {
                        if (iVar6 != 0) {
                          iVar14 = piVar36[2];
                          local_a4 = local_b8;
                          local_b0 = local_94;
                          iVar38 = piVar29[1];
                          local_74 = 0;
                          iVar25 = piVar34[2];
                          do {
                            if (iVar38 != 0) {
                              iVar33 = piVar34[1];
                              iVar26 = piVar36[1];
                              iVar1 = *piVar29;
                              local_d4 = 0;
                              puVar35 = local_a4;
                              puVar37 = local_b0;
                              do {
                                if (iVar1 != 0) {
                                  iVar30 = 0;
                                  iVar15 = *piVar36;
                                  iVar27 = *piVar34;
                                  puVar31 = puVar35;
                                  puVar32 = puVar37;
                                  do {
                                    iVar28 = 0;
                                    puVar7 = puVar31;
                                    puVar16 = puVar32;
                                    do {
                                      uVar39 = *puVar16;
                                      iVar28 = iVar28 + 1;
                                      puVar16 = puVar16 + iVar27;
                                      *puVar7 = uVar39;
                                      puVar7 = puVar7 + iVar15;
                                    } while (iVar1 != iVar28);
                                    iVar30 = iVar30 + 1;
                                    puVar31 = puVar31 + iVar26;
                                    puVar32 = puVar32 + iVar33;
                                  } while (iVar38 != iVar30);
                                }
                                puVar35 = puVar35 + iVar14;
                                local_d4 = local_d4 + 1;
                                puVar37 = puVar37 + iVar25;
                              } while (iVar6 != local_d4);
                            }
                            local_a4 = local_a4 + iVar13;
                            local_74 = local_74 + 1;
                            local_b0 = local_b0 + iVar24;
                          } while (local_74 != iVar5);
                        }
                        local_b8 = local_b8 + iVar12;
                        local_78 = local_78 + 1;
                        local_94 = local_94 + iVar23;
                      } while (local_78 != iVar4);
                    }
                    local_98 = local_98 + iVar11;
                    local_7c = local_7c + 1;
                    local_b4 = local_b4 + iVar22;
                  } while (local_7c != iVar3);
                }
                local_ac = local_ac + iVar10;
                local_80 = local_80 + 1;
                local_9c = local_9c + iVar21;
              } while (local_80 != iVar2);
            }
            local_a8 = local_a8 + iVar9;
            local_84 = local_84 + 1;
            local_a0 = local_a0 + iVar20;
          } while (local_84 != iVar18);
        }
        local_90 = local_90 + iVar8;
        local_88 = local_88 + 1;
        local_8c = local_8c + iVar19;
      } while (local_88 != iVar17);
    }
  }
  return;
}

