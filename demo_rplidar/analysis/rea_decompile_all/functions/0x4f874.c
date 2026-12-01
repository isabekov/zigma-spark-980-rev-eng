// rea decompile_all
// name: FUN_0004f874
// address: 0x4f874
// body: available
// range: 0x4f874-0x4f9a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0004f874(undefined4 param_1,float param_2,undefined4 param_3,undefined4 param_4,int param_5
                 ,int param_6,uint param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  float fVar11;
  
  iVar1 = (int)(param_7 - 1) / 2;
  if (param_6 < iVar1) {
    iVar10 = param_6;
    do {
      puVar9 = (undefined4 *)(param_5 + iVar10 * 0x10);
      iVar4 = (iVar10 + 1) * 2;
      puVar6 = (undefined4 *)(param_5 + (iVar10 + 1) * 0x20);
      iVar10 = iVar4 + -1;
      puVar8 = (undefined4 *)(param_5 + iVar10 * 0x10);
      if ((float)puVar8[1] <= (float)puVar6[1]) {
        iVar10 = iVar4;
        puVar8 = puVar6;
      }
      uVar3 = puVar8[1];
      uVar5 = puVar8[2];
      uVar7 = puVar8[3];
      *puVar9 = *puVar8;
      puVar9[1] = uVar3;
      puVar9[2] = uVar5;
      puVar9[3] = uVar7;
    } while (iVar10 < iVar1);
    puVar6 = puVar8;
    if ((param_7 & 1) == 0) goto LAB_0004f8e0;
  }
  else {
    if ((param_7 & 1) != 0) {
      puVar6 = (undefined4 *)(param_5 + param_6 * 0x10);
      goto LAB_0004f95e;
    }
    puVar8 = (undefined4 *)(param_5 + param_6 * 0x10);
    iVar10 = param_6;
LAB_0004f8e0:
    puVar6 = puVar8;
    if (iVar10 == (int)(param_7 - 2) / 2) {
      iVar10 = iVar10 * 2 + 1;
      puVar6 = (undefined4 *)(param_5 + iVar10 * 0x10);
      uVar3 = puVar6[1];
      uVar5 = puVar6[2];
      uVar7 = puVar6[3];
      *puVar8 = *puVar6;
      puVar8[1] = uVar3;
      puVar8[2] = uVar5;
      puVar8[3] = uVar7;
    }
  }
  if (param_6 < iVar10) {
    iVar1 = (iVar10 + -1) / 2;
    iVar4 = iVar1 * 0x10;
    fVar11 = *(float *)(param_5 + iVar4 + 4);
    while (iVar2 = iVar1, fVar11 < param_2) {
      puVar6 = (undefined4 *)(param_5 + iVar4);
      uVar3 = puVar6[1];
      uVar5 = puVar6[2];
      uVar7 = puVar6[3];
      puVar8 = (undefined4 *)(param_5 + iVar10 * 0x10);
      iVar1 = (iVar2 + -1) / 2;
      iVar4 = iVar1 * 0x10;
      *puVar8 = *puVar6;
      puVar8[1] = uVar3;
      puVar8[2] = uVar5;
      puVar8[3] = uVar7;
      if (iVar2 <= param_6) break;
      iVar10 = iVar2;
      fVar11 = *(float *)(param_5 + iVar4 + 4);
    }
  }
LAB_0004f95e:
  *puVar6 = param_1;
  puVar6[1] = param_2;
  puVar6[2] = param_3;
  puVar6[3] = param_4;
  return;
}

