// rea decompile_all
// name: FUN_000d8e58
// address: 0xd8e58
// body: available
// range: 0xd8e58-0xd9071 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_000d8e58(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,
                  int param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  undefined4 *puVar20;
  int *in_stack_00000014;
  undefined4 *local_94;
  int local_8c;
  
  local_8c = param_5;
  iVar9 = in_stack_00000014[1];
  iVar7 = in_stack_00000014[2];
  iVar4 = in_stack_00000014[3];
  *param_1 = *in_stack_00000014;
  param_1[1] = iVar9;
  param_1[2] = iVar7;
  param_1[3] = iVar4;
  local_94 = param_4;
  do {
    if (param_2 == param_6) {
      return param_1;
    }
    while( true ) {
      puVar15 = (undefined4 *)*param_1;
      iVar4 = 0;
      if (puVar15 != (undefined4 *)0x0) {
        uVar1 = param_2[2];
        uVar5 = param_2[3];
        uVar10 = param_2[1];
        uVar8 = ((int)(param_2[0xe] - param_2[0xf]) >> 2) +
                (((int)(param_2[0x11] - param_2[0xd]) >> 2) + -1) * 0x80 +
                ((int)(param_2[0xc] - param_2[10]) >> 2);
        *puVar15 = *param_2;
        puVar15[1] = uVar10;
        uVar17 = uVar8 >> 7;
        puVar15[2] = uVar1;
        puVar15[3] = uVar5;
        uVar11 = uVar17 + 3;
        uVar5 = param_2[5];
        uVar1 = param_2[6];
        if (uVar11 < 8) {
          uVar11 = 8;
        }
        uVar10 = param_2[7];
        iVar4 = uVar17 + 1;
        puVar15[4] = param_2[4];
        puVar15[5] = uVar5;
        puVar15[6] = uVar1;
        puVar15[9] = uVar11;
        puVar15[7] = uVar10;
        puVar15[8] = 0;
        puVar15[10] = 0;
        puVar15[0xb] = 0;
        puVar15[0xc] = 0;
        puVar15[0xd] = 0;
        puVar15[0xe] = 0;
        puVar15[0xf] = 0;
        puVar15[0x10] = 0;
        puVar15[0x11] = 0;
        pvVar2 = operator_new(uVar11 << 2);
        puVar15[8] = pvVar2;
        uVar11 = (uint)(puVar15[9] - iVar4) >> 1;
        puVar20 = (undefined4 *)((int)pvVar2 + uVar11 * 4);
        puVar16 = puVar20 + iVar4;
        if (puVar20 < puVar16) {
          puVar12 = puVar20;
          do {
            pvVar3 = operator_new(0x200);
            puVar6 = puVar12 + 1;
            *puVar12 = pvVar3;
            puVar12 = puVar6;
          } while (puVar6 < puVar16);
        }
        puVar12 = *(undefined4 **)((int)pvVar2 + uVar11 * 4);
        puVar15[0xd] = puVar20;
        puVar6 = puVar12 + 0x80;
        puVar15[0xb] = puVar12;
        puVar15[0x11] = puVar16 + -1;
        puVar15[0xc] = puVar6;
        iVar7 = puVar16[-1];
        iVar4 = param_2[0xd];
        iVar18 = param_2[0x11];
        puVar15[0xf] = iVar7;
        puVar15[10] = puVar12;
        iVar19 = param_2[0xf];
        puVar15[0xe] = iVar7 + (uVar8 & 0x7f) * 4;
        iVar9 = param_2[0xe];
        puVar15[0x10] = iVar7 + 0x200;
        puVar15 = (undefined4 *)param_2[10];
        puVar16 = (undefined4 *)param_2[0xc];
        iVar7 = (iVar9 - iVar19 >> 2) + ((iVar18 - iVar4 >> 2) + -1) * 0x80 +
                ((int)puVar16 - (int)puVar15 >> 2);
        if (0 < iVar7) {
          do {
            puVar14 = puVar15 + 1;
            puVar13 = puVar12 + 1;
            *puVar12 = *puVar15;
            puVar15 = puVar14;
            if (puVar14 == puVar16) {
              puVar15 = *(undefined4 **)(iVar4 + 4);
              iVar4 = iVar4 + 4;
              puVar16 = puVar15 + 0x80;
            }
            puVar12 = puVar13;
            if (puVar6 == puVar13) {
              puVar12 = (undefined4 *)puVar20[1];
              puVar20 = puVar20 + 1;
              puVar6 = puVar12 + 0x80;
            }
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        iVar4 = *param_1;
      }
      param_2 = param_2 + 0x12;
      if (param_2 == local_94) {
        param_2 = *(undefined4 **)(local_8c + 4);
        local_8c = local_8c + 4;
        local_94 = param_2 + 0x7e;
      }
      *param_1 = iVar4 + 0x48;
      if (iVar4 + 0x48 != param_1[2]) break;
      iVar4 = *(int *)(param_1[3] + 4);
      param_1[3] = param_1[3] + 4;
      param_1[1] = iVar4;
      param_1[2] = iVar4 + 0x1f8;
      *param_1 = iVar4;
      if (param_2 == param_6) {
        return param_1;
      }
    }
  } while( true );
}

