// rea decompile_all
// name: FUN_001ae07c
// address: 0x1ae07c
// body: available
// range: 0x1ae07c-0x1ae323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ae07c(int param_1,int param_2,undefined4 param_3,undefined8 *param_4,undefined8 *param_5
                 )

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined8 *puVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  undefined8 *puVar34;
  undefined8 *puVar35;
  int iVar36;
  int *piVar37;
  undefined8 *puVar38;
  int *piVar39;
  undefined8 *puVar40;
  int iVar41;
  undefined8 uVar42;
  int local_e8;
  undefined8 *local_cc;
  undefined8 *local_c8;
  undefined8 *local_c4;
  undefined8 *local_c0;
  undefined8 *local_bc;
  undefined8 *local_b8;
  undefined8 *local_b4;
  undefined8 *local_b0;
  undefined8 *local_ac;
  undefined8 *local_a8;
  undefined8 *local_a4;
  undefined8 *local_a0;
  undefined8 *local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  
  piVar9 = *(int **)(param_1 + 8);
  iVar20 = piVar9[9];
  if (iVar20 != 0) {
    iVar21 = piVar9[8];
    piVar39 = *(int **)(param_1 + 0x10);
    piVar37 = *(int **)(param_2 + 0x10);
    iVar10 = piVar39[9];
    iVar22 = piVar37[9];
    if (iVar21 != 0) {
      iVar11 = piVar39[8];
      local_98 = 0;
      iVar23 = piVar37[8];
      iVar2 = piVar9[7];
      local_9c = param_4;
      do {
        if (iVar2 != 0) {
          iVar12 = piVar39[7];
          local_b8 = local_9c;
          local_b0 = param_5;
          iVar24 = piVar37[7];
          iVar3 = piVar9[6];
          local_94 = 0;
          do {
            if (iVar3 != 0) {
              iVar13 = piVar39[6];
              local_c0 = local_b8;
              local_a8 = local_b0;
              iVar25 = piVar37[6];
              iVar4 = piVar9[5];
              local_90 = 0;
              do {
                if (iVar4 != 0) {
                  iVar14 = piVar39[5];
                  local_a4 = local_c0;
                  local_a0 = local_a8;
                  iVar26 = piVar37[5];
                  iVar5 = piVar9[4];
                  local_8c = 0;
                  do {
                    if (iVar5 != 0) {
                      iVar15 = piVar39[4];
                      local_cc = local_a4;
                      local_bc = local_a0;
                      iVar27 = piVar37[4];
                      iVar6 = piVar9[3];
                      local_88 = 0;
                      do {
                        if (iVar6 != 0) {
                          iVar16 = piVar39[3];
                          local_c8 = local_cc;
                          local_b4 = local_bc;
                          iVar7 = piVar9[2];
                          iVar28 = piVar37[3];
                          local_84 = 0;
                          do {
                            if (iVar7 != 0) {
                              iVar17 = piVar39[2];
                              local_c4 = local_c8;
                              local_ac = local_b4;
                              iVar41 = piVar9[1];
                              local_80 = 0;
                              iVar29 = piVar37[2];
                              do {
                                if (iVar41 != 0) {
                                  iVar36 = piVar37[1];
                                  iVar30 = piVar39[1];
                                  iVar1 = *piVar9;
                                  local_e8 = 0;
                                  puVar38 = local_c4;
                                  puVar40 = local_ac;
                                  do {
                                    if (iVar1 != 0) {
                                      iVar33 = 0;
                                      iVar18 = *piVar39;
                                      iVar31 = *piVar37;
                                      puVar34 = puVar38;
                                      puVar35 = puVar40;
                                      do {
                                        iVar32 = 0;
                                        puVar8 = puVar34;
                                        puVar19 = puVar35;
                                        do {
                                          uVar42 = *puVar19;
                                          iVar32 = iVar32 + 1;
                                          puVar19 = puVar19 + iVar31;
                                          *puVar8 = uVar42;
                                          puVar8 = puVar8 + iVar18;
                                        } while (iVar1 != iVar32);
                                        iVar33 = iVar33 + 1;
                                        puVar34 = puVar34 + iVar30;
                                        puVar35 = puVar35 + iVar36;
                                      } while (iVar41 != iVar33);
                                    }
                                    puVar38 = puVar38 + iVar17;
                                    local_e8 = local_e8 + 1;
                                    puVar40 = puVar40 + iVar29;
                                  } while (iVar7 != local_e8);
                                }
                                local_c4 = local_c4 + iVar16;
                                local_80 = local_80 + 1;
                                local_ac = local_ac + iVar28;
                              } while (local_80 != iVar6);
                            }
                            local_c8 = local_c8 + iVar15;
                            local_84 = local_84 + 1;
                            local_b4 = local_b4 + iVar27;
                          } while (local_84 != iVar5);
                        }
                        local_cc = local_cc + iVar14;
                        local_88 = local_88 + 1;
                        local_bc = local_bc + iVar26;
                      } while (local_88 != iVar4);
                    }
                    local_a4 = local_a4 + iVar13;
                    local_8c = local_8c + 1;
                    local_a0 = local_a0 + iVar25;
                  } while (local_8c != iVar3);
                }
                local_c0 = local_c0 + iVar12;
                local_90 = local_90 + 1;
                local_a8 = local_a8 + iVar24;
              } while (local_90 != iVar2);
            }
            local_b8 = local_b8 + iVar11;
            local_94 = local_94 + 1;
            local_b0 = local_b0 + iVar23;
          } while (local_94 != iVar21);
        }
        local_9c = local_9c + iVar10;
        local_98 = local_98 + 1;
        param_5 = param_5 + iVar22;
      } while (local_98 != iVar20);
    }
  }
  return;
}

