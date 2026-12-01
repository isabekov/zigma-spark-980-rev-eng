// rea decompile_all
// name: FUN_0022d724
// address: 0x22d724
// body: available
// range: 0x22d724-0x22d8a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022d724(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 *local_30;
  int local_2c;
  
  puVar12 = (undefined4 *)*param_1;
  puVar7 = (undefined4 *)param_1[1];
  iVar8 = (int)puVar7 - (int)puVar12;
  iVar3 = iVar8 >> 4;
  uVar5 = iVar3 * -0x49249249;
  if (uVar5 == 0) {
    uVar5 = 0x70;
  }
  else if ((CARRY4(uVar5,uVar5)) || (0x2492492 < (uint)(iVar3 * 0x6db6db6e))) {
    uVar5 = 0xffffffe0;
  }
  else {
    if (iVar3 * 0x6db6db6e == 0) {
      local_30 = (undefined4 *)0x70;
      puVar1 = (undefined4 *)0x0;
      local_2c = 0;
      goto LAB_0022d780;
    }
    uVar5 = iVar3 << 5;
  }
  puVar1 = operator_new(uVar5);
  puVar7 = (undefined4 *)param_1[1];
  local_2c = (int)puVar1 + uVar5;
  puVar12 = (undefined4 *)*param_1;
  local_30 = puVar1 + 0x1c;
  iVar8 = (int)puVar7 - (int)puVar12;
LAB_0022d780:
  puVar9 = (undefined4 *)((int)puVar1 + iVar8);
  if (puVar9 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    *puVar9 = *param_2;
    puVar9[1] = uVar2;
    uVar2 = param_2[3];
    puVar9[2] = param_2[2];
    puVar9[3] = uVar2;
    uVar2 = param_2[5];
    uVar4 = param_2[6];
    uVar6 = param_2[7];
    puVar9[4] = param_2[4];
    puVar9[5] = uVar2;
    puVar9[6] = uVar4;
    puVar9[7] = uVar6;
    uVar2 = param_2[9];
    puVar9[8] = param_2[8];
    puVar9[9] = uVar2;
    uVar2 = param_2[0xd];
    uVar4 = param_2[0xe];
    uVar6 = param_2[0xf];
    puVar9[0xc] = param_2[0xc];
    puVar9[0xd] = uVar2;
    puVar9[0xe] = uVar4;
    puVar9[0xf] = uVar6;
    uVar2 = param_2[0x11];
    uVar4 = param_2[0x12];
    uVar6 = param_2[0x13];
    puVar9[0x10] = param_2[0x10];
    puVar9[0x11] = uVar2;
    puVar9[0x12] = uVar4;
    puVar9[0x13] = uVar6;
    uVar11 = param_2[0x15];
    uVar2 = param_2[0x16];
    uVar4 = param_2[0x17];
    uVar6 = param_2[0x18];
    puVar9[0x14] = param_2[0x14];
    puVar9[0x15] = uVar11;
    puVar9[0x16] = uVar2;
    puVar9[0x17] = uVar4;
    puVar9[0x18] = uVar6;
  }
  if (puVar12 != puVar7) {
    puVar9 = puVar12;
    puVar10 = puVar1;
    do {
      if (puVar10 != (undefined4 *)0x0) {
        uVar2 = puVar9[1];
        *puVar10 = *puVar9;
        puVar10[1] = uVar2;
        uVar2 = puVar9[3];
        puVar10[2] = puVar9[2];
        puVar10[3] = uVar2;
        uVar2 = puVar9[5];
        uVar4 = puVar9[6];
        uVar6 = puVar9[7];
        puVar10[4] = puVar9[4];
        puVar10[5] = uVar2;
        puVar10[6] = uVar4;
        puVar10[7] = uVar6;
        uVar2 = puVar9[9];
        puVar10[8] = puVar9[8];
        puVar10[9] = uVar2;
        uVar2 = puVar9[0xd];
        uVar4 = puVar9[0xe];
        uVar6 = puVar9[0xf];
        puVar10[0xc] = puVar9[0xc];
        puVar10[0xd] = uVar2;
        puVar10[0xe] = uVar4;
        puVar10[0xf] = uVar6;
        uVar2 = puVar9[0x11];
        uVar4 = puVar9[0x12];
        uVar6 = puVar9[0x13];
        puVar10[0x10] = puVar9[0x10];
        puVar10[0x11] = uVar2;
        puVar10[0x12] = uVar4;
        puVar10[0x13] = uVar6;
        uVar2 = puVar9[0x18];
        uVar4 = puVar9[0x15];
        puVar10[0x14] = puVar9[0x14];
        puVar10[0x15] = uVar4;
        uVar4 = puVar9[0x16];
        uVar6 = puVar9[0x17];
        puVar10[0x18] = uVar2;
        puVar10[0x16] = uVar4;
        puVar10[0x17] = uVar6;
      }
      puVar9 = puVar9 + 0x1c;
      puVar10 = puVar10 + 0x1c;
    } while (puVar9 != puVar7);
    local_30 = puVar1 + ((((uint)((int)puVar9 - (int)(puVar12 + 0x1c)) >> 4) * 0x6db6db7 & 0xfffffff
                         ) + 1) * 0x1c + 0x1c;
  }
  if (puVar12 != (undefined4 *)0x0) {
    operator_delete(puVar12);
  }
  *param_1 = puVar1;
  param_1[1] = local_30;
  param_1[2] = local_2c;
  return;
}

