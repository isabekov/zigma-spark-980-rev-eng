// rea decompile_all
// name: FUN_0013ef0c
// address: 0x13ef0c
// body: available
// range: 0x13ef0c-0x13f063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013ef0c(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,float param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float fVar11;
  
  iVar1 = (int)(param_3 - 1) / 2;
  if (param_2 < iVar1) {
    iVar8 = param_2;
    do {
      puVar9 = (undefined4 *)(param_1 + iVar8 * 0x20);
      iVar4 = (iVar8 + 1) * 2;
      puVar6 = (undefined4 *)(param_1 + (iVar8 + 1) * 0x40);
      iVar8 = iVar4 + -1;
      puVar10 = (undefined4 *)(param_1 + iVar8 * 0x20);
      if ((float)puVar10[4] <= (float)puVar6[4]) {
        iVar8 = iVar4;
        puVar10 = puVar6;
      }
      uVar3 = puVar10[1];
      uVar5 = puVar10[2];
      uVar7 = puVar10[3];
      *puVar9 = *puVar10;
      puVar9[1] = uVar3;
      puVar9[2] = uVar5;
      puVar9[3] = uVar7;
      uVar3 = puVar10[5];
      uVar5 = puVar10[6];
      uVar7 = puVar10[7];
      puVar9[4] = puVar10[4];
      puVar9[5] = uVar3;
      puVar9[6] = uVar5;
      puVar9[7] = uVar7;
    } while (iVar8 < iVar1);
    puVar6 = puVar10;
    if ((param_3 & 1) == 0) goto LAB_0013ef74;
  }
  else {
    if ((param_3 & 1) != 0) {
      puVar6 = (undefined4 *)(param_1 + param_2 * 0x20);
      goto LAB_0013f002;
    }
    puVar10 = (undefined4 *)(param_1 + param_2 * 0x20);
    iVar8 = param_2;
LAB_0013ef74:
    puVar6 = puVar10;
    if (iVar8 == (int)(param_3 - 2) / 2) {
      iVar8 = iVar8 * 2 + 1;
      puVar6 = (undefined4 *)(param_1 + iVar8 * 0x20);
      uVar3 = puVar6[1];
      uVar5 = puVar6[2];
      uVar7 = puVar6[3];
      *puVar10 = *puVar6;
      puVar10[1] = uVar3;
      puVar10[2] = uVar5;
      puVar10[3] = uVar7;
      uVar3 = puVar6[5];
      uVar5 = puVar6[6];
      uVar7 = puVar6[7];
      puVar10[4] = puVar6[4];
      puVar10[5] = uVar3;
      puVar10[6] = uVar5;
      puVar10[7] = uVar7;
    }
  }
  if (param_2 < iVar8) {
    iVar1 = (iVar8 + -1) / 2;
    iVar4 = iVar1 * 0x20;
    fVar11 = *(float *)(param_1 + iVar4 + 0x10);
    while (iVar2 = iVar1, fVar11 < param_8) {
      puVar6 = (undefined4 *)(param_1 + iVar4);
      uVar3 = puVar6[1];
      uVar5 = puVar6[2];
      uVar7 = puVar6[3];
      puVar10 = (undefined4 *)(param_1 + iVar8 * 0x20);
      iVar1 = (iVar2 + -1) / 2;
      iVar4 = iVar1 * 0x20;
      *puVar10 = *puVar6;
      puVar10[1] = uVar3;
      puVar10[2] = uVar5;
      puVar10[3] = uVar7;
      uVar3 = puVar6[5];
      uVar5 = puVar6[6];
      uVar7 = puVar6[7];
      puVar10[4] = puVar6[4];
      puVar10[5] = uVar3;
      puVar10[6] = uVar5;
      puVar10[7] = uVar7;
      if (iVar2 <= param_2) break;
      iVar8 = iVar2;
      fVar11 = *(float *)(param_1 + iVar4 + 0x10);
    }
  }
LAB_0013f002:
  *puVar6 = param_4;
  puVar6[1] = param_5;
  puVar6[2] = param_6;
  puVar6[3] = param_7;
  puVar6[4] = param_8;
  puVar6[5] = param_9;
  puVar6[6] = param_10;
  puVar6[7] = param_11;
  return;
}

