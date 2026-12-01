// rea decompile_all
// name: FUN_000efbbc
// address: 0xefbbc
// body: available
// range: 0xefbbc-0xefcc9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000efbbc(undefined4 *param_1,undefined2 *param_2,undefined2 *param_3,undefined4 *param_4)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined2 *puVar8;
  uint uVar9;
  int iVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  
  puVar11 = (undefined2 *)param_1[1];
  puVar2 = (undefined2 *)*param_1;
  iVar5 = (int)puVar11 - (int)puVar2;
  iVar7 = iVar5 >> 2;
  uVar9 = iVar7 * -0x49249249;
  if (uVar9 == 0) {
    uVar9 = 0x1c;
  }
  else if ((CARRY4(uVar9,uVar9)) || (0x9249249 < (uint)(iVar7 * 0x6db6db6e))) {
    uVar9 = 0xfffffffc;
  }
  else {
    puVar12 = (undefined2 *)&DAT_0000001c;
    iVar10 = 0;
    puVar3 = (undefined2 *)0x0;
    if (iVar7 * 0x6db6db6e == 0) goto LAB_000efc0a;
    uVar9 = iVar7 << 3;
  }
  puVar3 = operator_new(uVar9);
  puVar11 = (undefined2 *)param_1[1];
  iVar10 = uVar9 + (int)puVar3;
  puVar2 = (undefined2 *)*param_1;
  puVar12 = puVar3 + 0xe;
  iVar5 = (int)puVar11 - (int)puVar2;
LAB_000efc0a:
  iVar7 = (int)puVar3 + iVar5;
  if (iVar7 != 0) {
    uVar1 = *param_3;
    uVar13 = param_4[1];
    *(undefined2 *)((int)puVar3 + iVar5) = *param_2;
    uVar14 = *param_4;
    uVar15 = param_4[2];
    uVar16 = param_4[3];
    *(undefined2 *)(iVar7 + 2) = uVar1;
    uVar6 = param_4[5];
    uVar4 = param_4[4];
    *(undefined4 *)(iVar7 + 4) = uVar14;
    *(undefined4 *)(iVar7 + 8) = uVar13;
    *(undefined4 *)(iVar7 + 0xc) = uVar15;
    *(undefined4 *)(iVar7 + 0x10) = uVar16;
    *(undefined4 *)(iVar7 + 0x14) = uVar4;
    *(undefined4 *)(iVar7 + 0x18) = uVar6;
  }
  if (puVar2 != puVar11) {
    puVar12 = puVar3;
    puVar8 = puVar2;
    do {
      if (puVar12 != (undefined2 *)0x0) {
        uVar4 = *(undefined4 *)(puVar8 + 2);
        *puVar12 = *puVar8;
        uVar1 = puVar8[1];
        *(undefined4 *)(puVar12 + 2) = uVar4;
        uVar4 = *(undefined4 *)(puVar8 + 4);
        puVar12[1] = uVar1;
        *(undefined4 *)(puVar12 + 4) = uVar4;
        *(undefined4 *)(puVar12 + 6) = *(undefined4 *)(puVar8 + 6);
        *(undefined4 *)(puVar12 + 8) = *(undefined4 *)(puVar8 + 8);
        *(undefined4 *)(puVar12 + 10) = *(undefined4 *)(puVar8 + 10);
        *(undefined4 *)(puVar12 + 0xc) = *(undefined4 *)(puVar8 + 0xc);
      }
      puVar8 = puVar8 + 0xe;
      puVar12 = puVar12 + 0xe;
    } while (puVar8 != puVar11);
    puVar12 = puVar3 + ((((uint)((int)puVar8 - (int)(puVar2 + 0xe)) >> 2) * 0x36db6db7 & 0x3fffffff)
                       + 1) * 0xe + 0xe;
  }
  if (puVar2 != (undefined2 *)0x0) {
    operator_delete(puVar2);
  }
  *param_1 = puVar3;
  param_1[1] = puVar12;
  param_1[2] = iVar10;
  return;
}

