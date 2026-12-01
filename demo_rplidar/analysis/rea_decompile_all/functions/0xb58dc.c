// rea decompile_all
// name: FUN_000b58dc
// address: 0xb58dc
// body: available
// range: 0xb58dc-0xb5a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000b58dc(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  void *pvVar15;
  void *pvVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  
  pvVar15 = (void *)*param_1;
  pvVar16 = (void *)param_1[1];
  iVar8 = (int)pvVar16 - (int)pvVar15;
  iVar4 = iVar8 >> 4;
  uVar10 = iVar4 * -0x33333333;
  if (uVar10 == 0) {
    uVar10 = 0x50;
  }
  else if ((CARRY4(uVar10,uVar10)) || (0x3333333 < (uint)(iVar4 * -0x66666666))) {
    uVar10 = 0xfffffff0;
  }
  else {
    puVar7 = (undefined4 *)0x50;
    iVar11 = 0;
    puVar1 = (undefined4 *)0x0;
    if (iVar4 * -0x66666666 == 0) goto LAB_000b5934;
    uVar10 = iVar4 << 5;
  }
  puVar1 = operator_new(uVar10);
  pvVar16 = (void *)param_1[1];
  pvVar15 = (void *)*param_1;
  iVar11 = uVar10 + (int)puVar1;
  puVar7 = puVar1 + 0x14;
  iVar8 = (int)pvVar16 - (int)pvVar15;
LAB_000b5934:
  puVar9 = (undefined4 *)((int)puVar1 + iVar8);
  if (puVar9 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar5 = param_2[3];
    uVar17 = *(undefined8 *)(param_2 + 4);
    uVar18 = param_2[8];
    *puVar9 = *param_2;
    puVar9[1] = uVar2;
    puVar9[2] = uVar3;
    puVar9[3] = uVar5;
    uVar14 = param_2[10];
    uVar13 = param_2[0xb];
    uVar2 = param_2[0xc];
    uVar3 = param_2[0xd];
    uVar5 = param_2[0xe];
    puVar9[9] = param_2[9];
    uVar6 = param_2[0xf];
    uVar12 = param_2[0x10];
    *(undefined8 *)(puVar9 + 4) = uVar17;
    puVar9[8] = uVar18;
    puVar9[10] = uVar14;
    puVar9[0xb] = uVar13;
    puVar9[0xc] = uVar2;
    puVar9[0xd] = uVar3;
    puVar9[0xe] = uVar5;
    puVar9[0xf] = uVar6;
    puVar9[0x10] = uVar12;
  }
  if (pvVar15 != pvVar16) {
    iVar4 = (int)pvVar15 + 0x50;
    uVar10 = (int)pvVar16 - iVar4;
    puVar7 = puVar1;
    puVar9 = puVar1;
    while( true ) {
      if (puVar7 != (undefined4 *)0x0) {
        uVar2 = *(undefined4 *)(iVar4 + -0x4c);
        uVar3 = *(undefined4 *)(iVar4 + -0x48);
        uVar5 = *(undefined4 *)(iVar4 + -0x44);
        uVar12 = *(undefined4 *)(iVar4 + -0x30);
        *puVar9 = *(undefined4 *)(iVar4 + -0x50);
        puVar9[1] = uVar2;
        puVar9[2] = uVar3;
        puVar9[3] = uVar5;
        uVar6 = *(undefined4 *)(iVar4 + -0x20);
        uVar2 = *(undefined4 *)(iVar4 + -0x4c);
        *puVar9 = *(undefined4 *)(iVar4 + -0x50);
        puVar9[1] = uVar2;
        uVar2 = *(undefined4 *)(iVar4 + -0x44);
        puVar9[2] = *(undefined4 *)(iVar4 + -0x48);
        puVar9[3] = uVar2;
        uVar2 = *(undefined4 *)(iVar4 + -0x40);
        uVar3 = *(undefined4 *)(iVar4 + -0x3c);
        puVar9[8] = uVar12;
        uVar5 = *(undefined4 *)(iVar4 + -0x2c);
        puVar9[4] = uVar2;
        puVar9[5] = uVar3;
        puVar9[9] = uVar5;
        puVar9[10] = *(undefined4 *)(iVar4 + -0x28);
        uVar2 = *(undefined4 *)(iVar4 + -0x24);
        puVar9[0xc] = uVar6;
        uVar3 = *(undefined4 *)(iVar4 + -0x1c);
        puVar9[0xb] = uVar2;
        puVar9[0xd] = uVar3;
        puVar9[0xe] = *(undefined4 *)(iVar4 + -0x18);
        puVar9[0xf] = *(undefined4 *)(iVar4 + -0x14);
        puVar9[0x10] = *(undefined4 *)(iVar4 + -0x10);
      }
      iVar4 = iVar4 + 0x50;
      if (puVar7 + 0x14 == puVar1 + (((uVar10 >> 4) * 0xccccccd & 0xfffffff) + 1) * 0x14) break;
      puVar7 = puVar7 + 0x14;
      puVar9 = puVar9 + 0x14;
    }
    puVar7 = puVar7 + 0x28;
  }
  if (pvVar15 != (void *)0x0) {
    operator_delete(pvVar15);
  }
  *param_1 = (int)puVar1;
  param_1[1] = (int)puVar7;
  param_1[2] = iVar11;
  return;
}

