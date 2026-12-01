// rea decompile_all
// name: FUN_000d69c0
// address: 0xd69c0
// body: available
// range: 0xd69c0-0xd6b3d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000d69c0(int *param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  int iVar20;
  
  iVar13 = param_1[9];
  if ((uint)(param_1[1] - (iVar13 - *param_1 >> 2)) < 2) {
    FUN_000d68ec(param_1,1,0);
    iVar13 = param_1[9];
  }
  pvVar1 = operator_new(0x1f8);
  *(void **)(iVar13 + 4) = pvVar1;
  puVar17 = (undefined4 *)param_1[6];
  if (puVar17 != (undefined4 *)0x0) {
    uVar2 = param_2[2];
    uVar5 = param_2[3];
    uVar10 = param_2[1];
    uVar14 = ((int)(param_2[0xe] - param_2[0xf]) >> 2) +
             (((int)(param_2[0x11] - param_2[0xd]) >> 2) + -1) * 0x80 +
             ((int)(param_2[0xc] - param_2[10]) >> 2);
    *puVar17 = *param_2;
    puVar17[1] = uVar10;
    uVar16 = uVar14 >> 7;
    puVar17[2] = uVar2;
    puVar17[3] = uVar5;
    uVar8 = uVar16 + 3;
    uVar5 = param_2[4];
    uVar2 = param_2[7];
    if (uVar8 < 8) {
      uVar8 = 8;
    }
    uVar10 = param_2[6];
    iVar13 = uVar16 + 1;
    puVar17[5] = param_2[5];
    puVar17[4] = uVar5;
    puVar17[6] = uVar10;
    puVar17[9] = uVar8;
    puVar17[7] = uVar2;
    puVar17[8] = 0;
    puVar17[10] = 0;
    puVar17[0xb] = 0;
    puVar17[0xc] = 0;
    puVar17[0xd] = 0;
    puVar17[0xe] = 0;
    puVar17[0xf] = 0;
    puVar17[0x10] = 0;
    puVar17[0x11] = 0;
    pvVar1 = operator_new(uVar8 << 2);
    puVar17[8] = pvVar1;
    uVar8 = (uint)(puVar17[9] - iVar13) >> 1;
    puVar19 = (undefined4 *)((int)pvVar1 + uVar8 * 4);
    puVar18 = puVar19 + iVar13;
    if (puVar19 < puVar18) {
      puVar11 = puVar19;
      do {
        pvVar3 = operator_new(0x200);
        puVar15 = puVar11 + 1;
        *puVar11 = pvVar3;
        puVar11 = puVar15;
      } while (puVar15 < puVar18);
    }
    puVar11 = *(undefined4 **)((int)pvVar1 + uVar8 * 4);
    puVar17[0x11] = puVar18 + -1;
    puVar15 = puVar11 + 0x80;
    puVar17[0xb] = puVar11;
    puVar17[0xc] = puVar15;
    iVar6 = puVar18[-1];
    puVar17[0xd] = puVar19;
    iVar13 = param_2[0xd];
    iVar4 = param_2[0x11];
    puVar17[0xf] = iVar6;
    puVar17[10] = puVar11;
    puVar17[0xe] = iVar6 + (uVar14 & 0x7f) * 4;
    iVar9 = param_2[0xe];
    iVar20 = param_2[0xf];
    puVar17[0x10] = iVar6 + 0x200;
    puVar17 = (undefined4 *)param_2[10];
    puVar18 = (undefined4 *)param_2[0xc];
    iVar4 = (iVar9 - iVar20 >> 2) + ((iVar4 - iVar13 >> 2) + -1) * 0x80 +
            ((int)puVar18 - (int)puVar17 >> 2);
    if (0 < iVar4) {
      do {
        puVar7 = puVar17 + 1;
        puVar12 = puVar11 + 1;
        *puVar11 = *puVar17;
        puVar17 = puVar7;
        if (puVar7 == puVar18) {
          puVar17 = *(undefined4 **)(iVar13 + 4);
          iVar13 = iVar13 + 4;
          puVar18 = puVar17 + 0x80;
        }
        puVar11 = puVar12;
        if (puVar12 == puVar15) {
          puVar11 = (undefined4 *)puVar19[1];
          puVar19 = puVar19 + 1;
          puVar15 = puVar11 + 0x80;
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  iVar13 = *(int *)(param_1[9] + 4);
  param_1[9] = param_1[9] + 4;
  param_1[7] = iVar13;
  param_1[6] = iVar13;
  param_1[8] = iVar13 + 0x1f8;
  return;
}

