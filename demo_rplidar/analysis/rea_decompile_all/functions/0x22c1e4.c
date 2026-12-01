// rea decompile_all
// name: FUN_0022c1e4
// address: 0x22c1e4
// body: available
// range: 0x22c1e4-0x22c375 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022c1e4(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined8 uVar14;
  undefined4 *local_3c;
  undefined4 *local_38;
  int local_34;
  
  local_3c = (undefined4 *)param_1[1];
  puVar8 = (undefined4 *)*param_1;
  iVar13 = (int)local_3c - (int)puVar8;
  iVar10 = iVar13 >> 5;
  uVar5 = iVar10 * -0x55555555;
  if (uVar5 == 0) {
    uVar5 = 0x60;
  }
  else if ((CARRY4(uVar5,uVar5)) || (0x2aaaaaa < (uint)(iVar10 * 0x55555556))) {
    uVar5 = 0xffffffc0;
  }
  else {
    if (iVar10 * 0x55555556 == 0) {
      local_38 = (undefined4 *)0x60;
      puVar1 = (undefined4 *)0x0;
      local_34 = 0;
      goto LAB_0022c242;
    }
    uVar5 = iVar10 << 6;
  }
  puVar1 = operator_new(uVar5);
  local_3c = (undefined4 *)param_1[1];
  local_34 = (int)puVar1 + uVar5;
  puVar8 = (undefined4 *)*param_1;
  local_38 = puVar1 + 0x18;
  iVar13 = (int)local_3c - (int)puVar8;
LAB_0022c242:
  iVar10 = (int)puVar1 + iVar13;
  if (iVar10 != 0) {
    uVar11 = param_2[2];
    uVar12 = param_2[3];
    uVar2 = param_2[4];
    uVar3 = param_2[5];
    uVar4 = param_2[6];
    uVar6 = param_2[7];
    uVar14 = *(undefined8 *)(param_2 + 4);
    *(undefined4 *)((int)puVar1 + iVar13) = *param_2;
    *(undefined4 *)(iVar10 + 8) = uVar11;
    *(undefined4 *)(iVar10 + 0xc) = uVar12;
    uVar11 = param_2[8];
    uVar12 = param_2[9];
    *(undefined4 *)(iVar10 + 0x10) = uVar2;
    *(undefined4 *)(iVar10 + 0x14) = uVar3;
    *(undefined4 *)(iVar10 + 0x18) = uVar4;
    *(undefined4 *)(iVar10 + 0x1c) = uVar6;
    uVar2 = param_2[9];
    *(undefined4 *)(iVar10 + 0x20) = param_2[8];
    *(undefined4 *)(iVar10 + 0x24) = uVar2;
    uVar2 = param_2[0xc];
    uVar3 = param_2[0xd];
    uVar4 = param_2[0xe];
    uVar6 = param_2[0xf];
    *(undefined8 *)(iVar10 + 0x10) = uVar14;
    uVar14 = *(undefined8 *)(param_2 + 6);
    *(undefined4 *)(iVar10 + 0x20) = uVar11;
    *(undefined4 *)(iVar10 + 0x24) = uVar12;
    *(undefined8 *)(iVar10 + 0x18) = uVar14;
    *(undefined4 *)(iVar10 + 0x30) = uVar2;
    *(undefined4 *)(iVar10 + 0x34) = uVar3;
    *(undefined4 *)(iVar10 + 0x38) = uVar4;
    *(undefined4 *)(iVar10 + 0x3c) = uVar6;
    uVar14 = *(undefined8 *)(param_2 + 0x14);
    uVar2 = param_2[0x11];
    uVar3 = param_2[0x12];
    uVar4 = param_2[0x13];
    uVar6 = param_2[0x16];
    uVar11 = param_2[0x17];
    *(undefined4 *)(iVar10 + 0x40) = param_2[0x10];
    *(undefined4 *)(iVar10 + 0x44) = uVar2;
    *(undefined4 *)(iVar10 + 0x48) = uVar3;
    *(undefined4 *)(iVar10 + 0x4c) = uVar4;
    *(undefined8 *)(iVar10 + 0x50) = uVar14;
    *(undefined4 *)(iVar10 + 0x58) = uVar6;
    *(undefined4 *)(iVar10 + 0x5c) = uVar11;
  }
  if (local_3c != puVar8) {
    puVar7 = puVar1;
    puVar9 = puVar8;
    do {
      if (puVar7 != (undefined4 *)0x0) {
        uVar11 = puVar9[3];
        uVar2 = puVar9[4];
        uVar3 = puVar9[5];
        uVar4 = puVar9[6];
        uVar6 = puVar9[7];
        puVar7[2] = puVar9[2];
        puVar7[3] = uVar11;
        *puVar7 = *puVar9;
        puVar7[4] = uVar2;
        puVar7[5] = uVar3;
        puVar7[6] = uVar4;
        puVar7[7] = uVar6;
        uVar2 = puVar9[9];
        puVar7[8] = puVar9[8];
        puVar7[9] = uVar2;
        uVar2 = puVar9[0xd];
        uVar3 = puVar9[0xe];
        uVar4 = puVar9[0xf];
        puVar7[0xc] = puVar9[0xc];
        puVar7[0xd] = uVar2;
        puVar7[0xe] = uVar3;
        puVar7[0xf] = uVar4;
        uVar2 = puVar9[0x11];
        uVar3 = puVar9[0x12];
        uVar4 = puVar9[0x13];
        puVar7[0x10] = puVar9[0x10];
        puVar7[0x11] = uVar2;
        puVar7[0x12] = uVar3;
        puVar7[0x13] = uVar4;
        uVar2 = puVar9[0x15];
        puVar7[0x14] = puVar9[0x14];
        puVar7[0x15] = uVar2;
        uVar2 = puVar9[0x17];
        puVar7[0x16] = puVar9[0x16];
        puVar7[0x17] = uVar2;
      }
      puVar9 = puVar9 + 0x18;
      puVar7 = puVar7 + 0x18;
    } while (local_3c != puVar9);
    local_38 = puVar1 + ((((uint)((int)local_3c - (int)(puVar8 + 0x18)) >> 5) * 0x2aaaaab &
                         0x7ffffff) + 1) * 0x18 + 0x18;
  }
  if (puVar8 != (undefined4 *)0x0) {
    operator_delete(puVar8);
  }
  *param_1 = (int)puVar1;
  param_1[1] = (int)local_38;
  param_1[2] = local_34;
  return;
}

