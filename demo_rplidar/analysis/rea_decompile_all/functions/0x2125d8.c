// rea decompile_all
// name: FUN_002125d8
// address: 0x2125d8
// body: available
// range: 0x2125d8-0x212917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002125d8(uint *param_1,undefined4 param_2,uint param_3,uint param_4,uint *param_5)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  void *pvVar13;
  undefined4 *puVar14;
  uint *puVar15;
  int iVar16;
  uint uVar17;
  undefined8 *puVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  bool bVar24;
  undefined8 uVar25;
  uint local_a0;
  uint uStack_9c;
  uint local_90;
  uint uStack_8c;
  uint local_88;
  uint uStack_84;
  uint local_80;
  uint uStack_7c;
  uint local_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint local_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint local_48;
  uint *local_44;
  uint *local_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  
  if (param_1[0x24] == 0) {
    puVar15 = (uint *)param_1[0x1c];
    local_38 = param_3;
    uStack_34 = param_4;
    if (puVar15 != (uint *)param_1[0x20]) {
      uVar9 = puVar15[1];
      if ((int)((uVar9 - param_4) - (uint)(*puVar15 < param_3)) < 0 ==
          (SBORROW4(uVar9,param_4) != SBORROW4(uVar9 - param_4,(uint)(*puVar15 < param_3)))) {
        puVar15 = &local_38;
      }
      local_38 = *puVar15;
      uStack_34 = puVar15[1];
    }
    uVar25 = *(undefined8 *)(param_1 + 0x18);
    local_40 = (uint *)local_38;
    uStack_3c = uStack_34;
    pvVar13 = operator_new(0x70);
    FUN_0021dcdc((int)uVar25);
    pvVar4 = (void *)param_1[0x24];
    param_1[0x24] = (uint)pvVar13;
    if (pvVar4 != (void *)0x0) {
      operator_delete(pvVar4);
    }
  }
  local_44 = param_5 + 8;
  local_90 = *param_5;
  uStack_8c = param_5[1];
  local_88 = param_5[2];
  uStack_84 = param_5[3];
  local_40 = &local_70;
  local_80 = param_5[4];
  uStack_7c = param_5[5];
  local_70 = *local_44;
  uStack_6c = param_5[9];
  uStack_68 = param_5[10];
  uStack_64 = param_5[0xb];
  puVar15 = (uint *)param_1[8];
  local_60 = param_5[0xc];
  uStack_5c = param_5[0xd];
  uStack_58 = param_5[0xe];
  uStack_54 = param_5[0xf];
  local_a0 = param_3;
  uStack_9c = param_4;
  if (puVar15 == (uint *)(param_1[10] - 0x50)) {
    FUN_00212498(param_1 + 2,&local_a0);
    puVar15 = (uint *)param_1[8];
  }
  else {
    if (puVar15 != (uint *)0x0) {
      *puVar15 = param_3;
      puVar15[1] = param_4;
      puVar15[4] = local_90;
      puVar15[5] = uStack_8c;
      puVar15[6] = local_88;
      puVar15[7] = uStack_84;
      puVar15[8] = local_80;
      puVar15[9] = uStack_7c;
      puVar15[4] = local_90;
      puVar15[5] = uStack_8c;
      puVar15[6] = local_88;
      puVar15[7] = uStack_84;
      puVar15[8] = local_80;
      puVar15[9] = uStack_7c;
      puVar15[0xc] = local_70;
      puVar15[0xd] = uStack_6c;
      puVar15[0xe] = uStack_68;
      puVar15[0xf] = uStack_64;
      puVar15[0x10] = local_60;
      puVar15[0x11] = uStack_5c;
      puVar15[0x12] = uStack_58;
      puVar15[0x13] = uStack_54;
    }
    puVar15 = puVar15 + 0x14;
    param_1[8] = (uint)puVar15;
  }
  uVar21 = param_1[7];
  iVar16 = (int)puVar15 - param_1[9];
  uVar9 = param_1[6];
  uVar11 = param_1[4];
  iVar5 = param_1[0xb] - uVar21;
  local_48 = 0xaaaaaaab;
  local_40 = (uint *)0x2aaaaaab;
  while (2 < (uint)(((int)(uVar9 - uVar11) >> 4) * -0x33333333 +
                   (iVar16 >> 4) * -0x33333333 + ((iVar5 >> 2) + -1) * 6)) {
    local_44 = (uint *)param_1[5];
    uVar17 = ((int)(uVar11 - (int)local_44) >> 4) * -0x33333333 + 1;
    if (uVar17 < 6) {
      puVar15 = (uint *)(uVar11 + 0x50);
    }
    else {
      if ((int)uVar17 < 1) {
        uVar7 = ~(uint)((ulonglong)~uVar17 * (ulonglong)local_48 >> 0x22);
      }
      else {
        uVar7 = (int)((ulonglong)((longlong)(int)uVar17 * (longlong)(int)local_40) >> 0x20) -
                ((int)uVar17 >> 0x1f);
      }
      puVar15 = (uint *)(*(int *)(uVar21 + uVar7 * 4) + (uVar17 + uVar7 * -6) * 0x50);
    }
    uVar17 = puVar15[1];
    iVar8 = (param_4 - param_1[1]) - (uint)(param_3 < *param_1);
    bVar24 = param_3 - *param_1 < *puVar15;
    if ((int)((iVar8 - uVar17) - (uint)bVar24) < 0 !=
        (SBORROW4(iVar8,uVar17) != SBORROW4(iVar8 - uVar17,(uint)bVar24))) break;
    if (uVar11 == uVar9 - 0x50) {
      operator_delete(local_44);
      uVar11 = *(uint *)(param_1[7] + 4);
      uVar21 = param_1[7] + 4;
      iVar5 = param_1[0xb] - uVar21;
      param_1[7] = uVar21;
      uVar9 = uVar11 + 0x1e0;
      param_1[5] = uVar11;
      param_1[4] = uVar11;
      iVar16 = param_1[8] - param_1[9];
      param_1[6] = uVar9;
    }
    else {
      uVar11 = uVar11 + 0x50;
      param_1[4] = uVar11;
    }
  }
  FUN_00211508(param_1);
  FUN_00211b24(param_1,param_1[0x24],param_3,param_4,param_1[0x24]);
  FUN_00210dbc(param_1);
  FUN_00210ecc(param_1);
  puVar18 = (undefined8 *)param_1[0x24];
  puVar1 = operator_new(0x70);
  uVar22 = *(undefined4 *)((int)puVar18 + 0xc);
  uVar2 = *(undefined4 *)(puVar18 + 4);
  uVar6 = *(undefined4 *)((int)puVar18 + 0x24);
  uVar10 = *(undefined4 *)(puVar18 + 5);
  uVar12 = *(undefined4 *)((int)puVar18 + 0x2c);
  local_44 = (uint *)(puVar1 + 8);
  uVar25 = *puVar18;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar18 + 1);
  *(undefined4 *)((int)puVar1 + 0xc) = uVar22;
  uVar22 = *(undefined4 *)(puVar18 + 2);
  uVar23 = *(undefined4 *)((int)puVar18 + 0x14);
  *puVar1 = uVar25;
  *(undefined4 *)(puVar1 + 2) = uVar22;
  *(undefined4 *)((int)puVar1 + 0x14) = uVar23;
  *(undefined4 *)(puVar1 + 4) = uVar2;
  *(undefined4 *)((int)puVar1 + 0x24) = uVar6;
  *(undefined4 *)(puVar1 + 5) = uVar10;
  *(undefined4 *)((int)puVar1 + 0x2c) = uVar12;
  local_40 = (uint *)(puVar1 + 6);
  uVar2 = *(undefined4 *)((int)puVar18 + 0x34);
  uVar6 = *(undefined4 *)(puVar18 + 7);
  uVar10 = *(undefined4 *)((int)puVar18 + 0x3c);
  *local_40 = *(undefined4 *)(puVar18 + 6);
  *(undefined4 *)((int)puVar1 + 0x34) = uVar2;
  *(undefined4 *)(puVar1 + 7) = uVar6;
  *(undefined4 *)((int)puVar1 + 0x3c) = uVar10;
  uVar2 = *(undefined4 *)((int)puVar18 + 0x44);
  uVar6 = *(undefined4 *)(puVar18 + 9);
  uVar10 = *(undefined4 *)((int)puVar18 + 0x4c);
  *local_44 = *(undefined4 *)(puVar18 + 8);
  *(undefined4 *)((int)puVar1 + 0x44) = uVar2;
  *(undefined4 *)(puVar1 + 9) = uVar6;
  *(undefined4 *)((int)puVar1 + 0x4c) = uVar10;
  uVar2 = *(undefined4 *)((int)puVar18 + 0x54);
  *(undefined4 *)(puVar1 + 10) = *(undefined4 *)(puVar18 + 10);
  *(undefined4 *)((int)puVar1 + 0x54) = uVar2;
  uVar2 = *(undefined4 *)((int)puVar18 + 0x5c);
  uVar6 = *(undefined4 *)(puVar18 + 0xc);
  uVar10 = *(undefined4 *)((int)puVar18 + 100);
  pvVar13 = (void *)param_1[0x25];
  *(undefined4 *)(puVar1 + 0xb) = *(undefined4 *)(puVar18 + 0xb);
  *(undefined4 *)((int)puVar1 + 0x5c) = uVar2;
  *(undefined4 *)(puVar1 + 0xc) = uVar6;
  *(undefined4 *)((int)puVar1 + 100) = uVar10;
  uVar2 = *(undefined4 *)(puVar18 + 0xd);
  uVar6 = *(undefined4 *)((int)puVar18 + 0x6c);
  param_1[0x25] = (uint)puVar1;
  *(undefined4 *)(puVar1 + 0xd) = uVar2;
  *(undefined4 *)((int)puVar1 + 0x6c) = uVar6;
  if (pvVar13 != (void *)0x0) {
    operator_delete(pvVar13);
  }
  puVar14 = (undefined4 *)param_1[0x24];
  puVar3 = operator_new(0x70);
  uVar22 = puVar14[1];
  uVar2 = puVar14[8];
  uVar6 = puVar14[9];
  uVar10 = puVar14[10];
  uVar12 = puVar14[0xb];
  uVar19 = puVar14[4];
  uVar20 = puVar14[5];
  *puVar3 = *puVar14;
  puVar3[1] = uVar22;
  uVar22 = puVar14[2];
  uVar23 = puVar14[3];
  puVar3[4] = uVar19;
  puVar3[5] = uVar20;
  puVar3[2] = uVar22;
  puVar3[3] = uVar23;
  puVar3[8] = uVar2;
  puVar3[9] = uVar6;
  puVar3[10] = uVar10;
  puVar3[0xb] = uVar12;
  uVar2 = puVar14[0xd];
  uVar6 = puVar14[0xe];
  uVar10 = puVar14[0xf];
  puVar3[0xc] = puVar14[0xc];
  puVar3[0xd] = uVar2;
  puVar3[0xe] = uVar6;
  puVar3[0xf] = uVar10;
  uVar2 = puVar14[0x11];
  uVar6 = puVar14[0x12];
  uVar10 = puVar14[0x13];
  puVar3[0x10] = puVar14[0x10];
  puVar3[0x11] = uVar2;
  puVar3[0x12] = uVar6;
  puVar3[0x13] = uVar10;
  uVar2 = puVar14[0x15];
  puVar3[0x14] = puVar14[0x14];
  puVar3[0x15] = uVar2;
  uVar2 = puVar14[0x17];
  uVar6 = puVar14[0x18];
  uVar10 = puVar14[0x19];
  pvVar13 = (void *)param_1[0x26];
  puVar3[0x16] = puVar14[0x16];
  puVar3[0x17] = uVar2;
  puVar3[0x18] = uVar6;
  puVar3[0x19] = uVar10;
  uVar2 = puVar14[0x1a];
  uVar6 = puVar14[0x1b];
  param_1[0x26] = (uint)puVar3;
  puVar3[0x1a] = uVar2;
  puVar3[0x1b] = uVar6;
  if (pvVar13 != (void *)0x0) {
    operator_delete(pvVar13);
  }
  return;
}

