// rea decompile_all
// name: FUN_00055d7c
// address: 0x55d7c
// body: available
// range: 0x55d7c-0x55ee9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00055d7c(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  
  puVar7 = (undefined4 *)param_1[1];
  if (puVar7 != (undefined4 *)param_1[2]) {
    puVar11 = (undefined4 *)0xfffffff0;
    if (puVar7 != (undefined4 *)0x0) {
      puVar11 = puVar7 + -4;
      *puVar7 = *puVar11;
      puVar7[1] = puVar7[-3];
      puVar7[2] = puVar7[-2];
      puVar7[3] = puVar7[-1];
    }
    iVar9 = (int)puVar11 - (int)param_3 >> 4;
    param_1[1] = puVar7 + 4;
    if (0 < iVar9) {
      if (2 < iVar9) {
        puVar14 = puVar7 + ((iVar9 - 3U >> 1) + 1) * -8;
        puVar2 = puVar7;
        puVar10 = puVar11;
        puVar13 = puVar7 + -0x48;
        do {
          HintPreloadData(puVar13);
          uVar3 = puVar13[0x41];
          uVar4 = puVar13[0x42];
          uVar5 = puVar13[0x43];
          puVar8 = puVar2 + -8;
          iVar9 = iVar9 + -2;
          *puVar10 = puVar13[0x40];
          puVar10[1] = uVar3;
          puVar10[2] = uVar4;
          puVar10[3] = uVar5;
          puVar10 = puVar2 + -0xc;
          uVar3 = puVar13[0x3d];
          uVar4 = puVar13[0x3e];
          uVar5 = puVar13[0x3f];
          *puVar8 = puVar13[0x3c];
          puVar2[-7] = uVar3;
          puVar2[-6] = uVar4;
          puVar2[-5] = uVar5;
          puVar11 = puVar13 + 0x3c;
          puVar2 = puVar8;
          puVar7 = puVar14;
          puVar13 = puVar13 + -8;
        } while (puVar8 != puVar14);
      }
      do {
        iVar9 = iVar9 + -1;
        uVar3 = puVar11[-3];
        uVar4 = puVar11[-2];
        uVar5 = puVar11[-1];
        puVar7[-4] = puVar11[-4];
        puVar7[-3] = uVar3;
        puVar7[-2] = uVar4;
        puVar7[-1] = uVar5;
        puVar11 = puVar11 + -4;
        puVar7 = puVar7 + -4;
      } while (iVar9 != 0);
    }
    uVar3 = param_4[1];
    uVar4 = param_4[2];
    uVar5 = param_4[3];
    *param_3 = *param_4;
    param_3[1] = uVar3;
    param_3[2] = uVar4;
    param_3[3] = uVar5;
    return;
  }
  puVar11 = (undefined4 *)*param_1;
  uVar1 = (int)puVar7 - (int)puVar11 >> 4;
  if (uVar1 == 0) {
    iVar9 = (int)param_3 - (int)puVar11;
    uVar6 = 1;
LAB_00055e2a:
    uVar6 = uVar6 << 4;
  }
  else {
    uVar6 = uVar1 * 2;
    if ((!CARRY4(uVar1,uVar1)) && (uVar6 < 0x10000000)) {
      iVar9 = (int)param_3 - (int)puVar11;
      if (uVar6 == 0) {
        puVar10 = (undefined4 *)&DAT_00000010;
        iVar12 = 0;
        puVar2 = (undefined4 *)0x0;
        goto LAB_00055e42;
      }
      goto LAB_00055e2a;
    }
    iVar9 = (int)param_3 - (int)puVar11;
    uVar6 = 0xfffffff0;
  }
  puVar2 = operator_new(uVar6);
  puVar11 = (undefined4 *)*param_1;
  puVar7 = (undefined4 *)param_1[1];
  iVar12 = uVar6 + (int)puVar2;
  puVar10 = puVar2 + 4;
LAB_00055e42:
  puVar13 = (undefined4 *)((int)puVar2 + iVar9);
  if (puVar13 != (undefined4 *)0x0) {
    uVar3 = param_4[1];
    uVar4 = param_4[2];
    uVar5 = param_4[3];
    *puVar13 = *param_4;
    puVar13[1] = uVar3;
    puVar13[2] = uVar4;
    puVar13[3] = uVar5;
  }
  if (param_3 != puVar11) {
    puVar10 = puVar11;
    puVar13 = puVar2;
    do {
      if (puVar13 != (undefined4 *)0x0) {
        uVar3 = puVar10[1];
        uVar4 = puVar10[2];
        uVar5 = puVar10[3];
        *puVar13 = *puVar10;
        puVar13[1] = uVar3;
        puVar13[2] = uVar4;
        puVar13[3] = uVar5;
      }
      puVar10 = puVar10 + 4;
      puVar13 = puVar13 + 4;
    } while (param_3 != puVar10);
    puVar10 = (undefined4 *)(((int)param_3 - (int)(puVar11 + 4) & 0xfffffff0U) + 0x20 + (int)puVar2)
    ;
  }
  if (param_3 != puVar7) {
    puVar13 = param_3;
    puVar14 = puVar10;
    do {
      if (puVar14 != (undefined4 *)0x0) {
        uVar3 = puVar13[1];
        uVar4 = puVar13[2];
        uVar5 = puVar13[3];
        *puVar14 = *puVar13;
        puVar14[1] = uVar3;
        puVar14[2] = uVar4;
        puVar14[3] = uVar5;
      }
      puVar13 = puVar13 + 4;
      puVar14 = puVar14 + 4;
    } while (puVar13 != puVar7);
    puVar10 = (undefined4 *)
              ((int)puVar10 + ((int)puVar13 - (int)(param_3 + 4) & 0xfffffff0U) + 0x10);
  }
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
  *param_1 = puVar2;
  param_1[1] = puVar10;
  param_1[2] = iVar12;
  return;
}

