// rea decompile_all
// name: FUN_000cfdbc
// address: 0xcfdbc
// body: available
// range: 0xcfdbc-0xcfeab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000cfdbc(undefined4 param_1,float param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  float fVar9;
  
  iVar7 = (param_5 + -1) / 2;
  if (param_4 < iVar7) {
    iVar3 = param_4;
    do {
      iVar5 = iVar3 + 1;
      puVar8 = (undefined4 *)(param_3 + iVar3 * 8);
      iVar3 = iVar5 * 2;
      puVar6 = (undefined4 *)(param_3 + iVar5 * 0x10);
      puVar2 = (undefined4 *)(param_3 + (iVar3 + -1) * 8);
      if ((float)puVar6[1] < (float)puVar2[1]) {
        iVar3 = iVar3 + -1;
        puVar6 = puVar2;
      }
      uVar4 = puVar6[1];
      *puVar8 = *puVar6;
      puVar8[1] = uVar4;
    } while (iVar3 < iVar7);
    if (-1 < param_5 << 0x1f) goto LAB_000cfe18;
  }
  else {
    puVar6 = (undefined4 *)(param_3 + param_4 * 8);
    iVar3 = param_4;
    if (param_5 << 0x1f < 0) goto LAB_000cfe7e;
LAB_000cfe18:
    if (iVar3 == (param_5 + -2) / 2) {
      iVar3 = iVar3 * 2 + 1;
      puVar2 = (undefined4 *)(param_3 + iVar3 * 8);
      uVar4 = puVar2[1];
      *puVar6 = *puVar2;
      puVar6[1] = uVar4;
      puVar6 = puVar2;
    }
  }
  if (param_4 < iVar3) {
    iVar7 = (iVar3 + -1) / 2;
    iVar5 = iVar7 * 8;
    fVar9 = *(float *)(param_3 + iVar5 + 4);
    while (iVar1 = iVar7, fVar9 < param_2) {
      puVar6 = (undefined4 *)(param_3 + iVar5);
      uVar4 = puVar6[1];
      puVar2 = (undefined4 *)(param_3 + iVar3 * 8);
      iVar7 = (iVar1 + -1) / 2;
      *puVar2 = *puVar6;
      puVar2[1] = uVar4;
      iVar5 = iVar7 * 8;
      if (iVar1 <= param_4) break;
      iVar3 = iVar1;
      fVar9 = *(float *)(param_3 + iVar5 + 4);
    }
  }
LAB_000cfe7e:
  *puVar6 = param_1;
  puVar6[1] = param_2;
  return;
}

