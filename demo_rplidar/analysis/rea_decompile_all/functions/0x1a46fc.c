// rea decompile_all
// name: FUN_001a46fc
// address: 0x1a46fc
// body: available
// range: 0x1a46fc-0x1a48cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a46fc(int param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  int iVar27;
  int *piVar28;
  undefined8 *puVar29;
  int *piVar30;
  undefined8 *puVar31;
  int iVar32;
  undefined8 uVar33;
  int local_a4;
  undefined8 *local_88;
  undefined8 *local_84;
  undefined8 *local_80;
  undefined8 *local_7c;
  undefined8 *local_78;
  undefined8 *local_74;
  undefined8 *local_70;
  undefined8 *local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  
  piVar23 = *(int **)(param_1 + 8);
  iVar13 = piVar23[6];
  if (iVar13 != 0) {
    iVar14 = piVar23[5];
    piVar28 = *(int **)(param_2 + 0x10);
    piVar30 = *(int **)(param_1 + 0x10);
    iVar15 = piVar28[6];
    iVar6 = piVar30[6];
    if (iVar14 != 0) {
      iVar7 = piVar30[5];
      local_68 = 0;
      iVar16 = piVar28[5];
      iVar2 = piVar23[4];
      local_70 = param_3;
      local_6c = param_4;
      do {
        if (iVar2 != 0) {
          iVar8 = piVar30[4];
          local_7c = local_70;
          local_84 = local_6c;
          iVar17 = piVar28[4];
          iVar3 = piVar23[3];
          local_64 = 0;
          do {
            if (iVar3 != 0) {
              iVar9 = piVar30[3];
              local_80 = local_7c;
              local_74 = local_84;
              iVar4 = piVar23[2];
              iVar18 = piVar28[3];
              local_60 = 0;
              do {
                if (iVar4 != 0) {
                  iVar10 = piVar30[2];
                  local_88 = local_80;
                  local_78 = local_74;
                  iVar32 = piVar23[1];
                  local_5c = 0;
                  iVar19 = piVar28[2];
                  do {
                    if (iVar32 != 0) {
                      iVar27 = piVar28[1];
                      iVar20 = piVar30[1];
                      iVar1 = *piVar23;
                      local_a4 = 0;
                      puVar29 = local_88;
                      puVar31 = local_78;
                      do {
                        if (iVar1 != 0) {
                          iVar24 = 0;
                          iVar11 = *piVar30;
                          iVar21 = *piVar28;
                          puVar25 = puVar29;
                          puVar26 = puVar31;
                          do {
                            iVar22 = 0;
                            puVar5 = puVar25;
                            puVar12 = puVar26;
                            do {
                              uVar33 = *puVar12;
                              iVar22 = iVar22 + 1;
                              puVar12 = puVar12 + iVar21;
                              *puVar5 = uVar33;
                              puVar5 = puVar5 + iVar11;
                            } while (iVar1 != iVar22);
                            iVar24 = iVar24 + 1;
                            puVar25 = puVar25 + iVar20;
                            puVar26 = puVar26 + iVar27;
                          } while (iVar32 != iVar24);
                        }
                        puVar29 = puVar29 + iVar10;
                        local_a4 = local_a4 + 1;
                        puVar31 = puVar31 + iVar19;
                      } while (local_a4 != iVar4);
                    }
                    local_88 = local_88 + iVar9;
                    local_5c = local_5c + 1;
                    local_78 = local_78 + iVar18;
                  } while (local_5c != iVar3);
                }
                local_80 = local_80 + iVar8;
                local_60 = local_60 + 1;
                local_74 = local_74 + iVar17;
              } while (local_60 != iVar2);
            }
            local_7c = local_7c + iVar7;
            local_64 = local_64 + 1;
            local_84 = local_84 + iVar16;
          } while (local_64 != iVar14);
        }
        local_70 = local_70 + iVar6;
        local_68 = local_68 + 1;
        local_6c = local_6c + iVar15;
      } while (local_68 != iVar13);
    }
  }
  return;
}

