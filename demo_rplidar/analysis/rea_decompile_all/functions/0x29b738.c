// rea decompile_all
// name: FUN_0029b738
// address: 0x29b738
// body: available
// range: 0x29b738-0x29b93d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029b738(undefined1 *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int *param_7,uint *param_8)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 *puVar11;
  undefined1 *puVar10;
  uint uVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  char *pcVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  uint uVar18;
  uint uVar19;
  undefined1 *puVar20;
  uint local_50;
  char *local_40;
  undefined1 *local_3c;
  uint local_38;
  undefined1 *local_34;
  
  iVar3 = param_7[1];
  uVar18 = *param_8;
  iVar2 = iVar3 + -1;
  param_7[1] = iVar2;
  if (iVar3 != 0) {
    iVar3 = *param_7;
    local_3c = (undefined1 *)(param_5 + -1);
    local_40 = (char *)(param_3 + -1);
    local_38 = -(int)param_1;
    local_34 = param_1;
    do {
      if (iVar3 < 1) {
        iVar9 = iVar2;
      }
      else {
        iVar2 = 0;
        puVar13 = local_34 + 4;
        pcVar15 = local_40;
        puVar16 = local_3c;
        puVar17 = local_34;
        uVar19 = local_38;
        do {
          while( true ) {
            pcVar15 = pcVar15 + 1;
            puVar20 = puVar16 + 1;
            if (*pcVar15 != '\0') break;
            puVar17 = puVar17 + uVar18;
LAB_0029b790:
            iVar2 = iVar2 + 1;
            puVar16 = puVar16 + uVar18;
            puVar13 = puVar13 + uVar18;
            uVar19 = uVar19 - uVar18;
            if (iVar3 <= iVar2) goto LAB_0029b8e2;
          }
          if (uVar18 == 0) goto LAB_0029b790;
          if (uVar18 < 0xc || puVar20 < puVar13 && puVar17 < puVar16 + 5) {
            puVar20 = puVar16;
            puVar11 = puVar17;
            do {
              puVar10 = puVar11 + 1;
              puVar20 = puVar20 + 1;
              *puVar20 = *puVar11;
              puVar11 = puVar10;
            } while (puVar10 != puVar17 + uVar18);
          }
          else {
            uVar6 = uVar19 & 3;
            if (((uVar6 == 0) || (puVar16[1] = puVar13[-4], uVar6 == 1)) ||
               (puVar16[2] = puVar13[-3], uVar6 == 2)) {
              local_50 = uVar6;
            }
            else {
              local_50 = 3;
              puVar16[3] = puVar13[-2];
            }
            puVar14 = (undefined4 *)(puVar17 + uVar6);
            uVar4 = (uVar18 - uVar6) - 4 >> 2;
            puVar7 = (undefined4 *)(puVar20 + uVar6);
            iVar3 = (uVar4 + 1) * 4;
            if (uVar4 - 8 < 0xfffffff6 || uVar4 == 0xfffffffe) {
              uVar5 = (uVar4 - 8 & 0xfffffff8) + 8;
              uVar12 = 0;
              puVar8 = puVar7;
              puVar1 = puVar14;
              do {
                puVar14 = puVar1 + 8;
                uVar12 = uVar12 + 8;
                HintPreloadData(puVar1 + 0x1d);
                puVar7 = puVar8 + 8;
                *puVar8 = *puVar1;
                puVar8[1] = puVar1[1];
                puVar8[2] = puVar1[2];
                puVar8[3] = puVar1[3];
                puVar8[4] = puVar1[4];
                puVar8[5] = puVar1[5];
                puVar8[6] = puVar1[6];
                puVar8[7] = puVar1[7];
                puVar8 = puVar7;
                puVar1 = puVar14;
              } while (uVar12 != uVar5);
            }
            else {
              uVar5 = 0;
            }
            do {
              uVar5 = uVar5 + 1;
              *puVar7 = *puVar14;
              puVar7 = puVar7 + 1;
              puVar14 = puVar14 + 1;
            } while (uVar5 < uVar4 + 1);
            iVar9 = local_50 + iVar3;
            if (uVar18 - uVar6 != iVar3) {
              uVar6 = iVar9 + 1;
              puVar20[iVar9] = puVar17[iVar9];
              if (uVar6 < uVar18) {
                uVar4 = iVar9 + 2;
                puVar20[uVar6] = puVar17[uVar6];
                if (uVar4 < uVar18) {
                  puVar20[uVar4] = puVar17[uVar4];
                }
              }
            }
          }
          puVar17 = puVar17 + uVar18;
          iVar2 = iVar2 + 1;
          puVar16 = puVar16 + uVar18;
          puVar13 = puVar13 + uVar18;
          uVar19 = uVar19 - uVar18;
          iVar3 = *param_7;
        } while (iVar2 < iVar3);
LAB_0029b8e2:
        iVar9 = param_7[1];
      }
      iVar2 = iVar9 + -1;
      local_34 = local_34 + param_2;
      local_40 = local_40 + param_4;
      local_3c = local_3c + param_6;
      local_38 = local_38 - param_2;
      param_7[1] = iVar2;
    } while (iVar9 != 0);
  }
  return;
}

