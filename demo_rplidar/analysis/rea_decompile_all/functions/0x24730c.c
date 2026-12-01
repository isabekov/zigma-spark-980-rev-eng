// rea decompile_all
// name: FUN_0024730c
// address: 0x24730c
// body: available
// range: 0x24730c-0x247497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024730c(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  
  iVar10 = (int)(param_3 - 1) / 2;
  if (param_2 < iVar10) {
    iVar8 = param_2;
    do {
      puVar11 = (undefined4 *)(param_1 + iVar8 * 0x20);
      iVar5 = (iVar8 + 1) * 2;
      puVar2 = (undefined4 *)(param_1 + (iVar8 + 1) * 0x40);
      iVar8 = iVar5 + -1;
      puVar4 = (undefined4 *)(param_1 + iVar8 * 0x20);
      if ((float)puVar4[3] <= (float)puVar2[3]) {
        iVar8 = iVar5;
        puVar4 = puVar2;
      }
      uVar3 = *puVar4;
      *puVar4 = *puVar11;
      *puVar11 = uVar3;
      uVar3 = puVar4[1];
      puVar4[1] = puVar11[1];
      puVar11[1] = uVar3;
      uVar6 = puVar4[2];
      uVar3 = puVar4[4];
      puVar4[2] = puVar11[2];
      puVar11[2] = uVar6;
      uVar6 = puVar4[3];
      puVar4[3] = puVar11[3];
      puVar11[3] = uVar6;
      puVar11[4] = uVar3;
    } while (iVar8 < iVar10);
  }
  else {
    puVar4 = (undefined4 *)(param_1 + param_2 * 0x20);
    iVar8 = param_2;
  }
  puVar2 = puVar4;
  if (((param_3 & 1) == 0) && (iVar8 == (int)(param_3 - 2) / 2)) {
    iVar8 = iVar8 * 2 + 1;
    puVar2 = (undefined4 *)(param_1 + iVar8 * 0x20);
    uVar3 = *puVar2;
    *puVar2 = *puVar4;
    *puVar4 = uVar3;
    uVar3 = puVar2[1];
    puVar2[1] = puVar4[1];
    puVar4[1] = uVar3;
    uVar3 = puVar2[2];
    puVar2[2] = puVar4[2];
    puVar4[2] = uVar3;
    uVar3 = puVar2[3];
    puVar2[3] = puVar4[3];
    puVar4[4] = puVar2[4];
    puVar4[3] = uVar3;
  }
  uVar13 = *param_4;
  uVar6 = param_4[1];
  uVar3 = param_4[2];
  fVar14 = (float)param_4[3];
  uVar12 = param_4[4];
  if (param_2 < iVar8) {
    iVar10 = (iVar8 + -1) / 2;
    iVar5 = iVar10 * 0x20;
    if (*(float *)(param_1 + iVar5 + 0xc) < fVar14) {
      do {
        puVar4 = (undefined4 *)(param_1 + iVar8 * 0x20);
        puVar2 = (undefined4 *)(param_1 + iVar5);
        uVar7 = *puVar2;
        uVar9 = puVar2[4];
        iVar1 = (iVar10 + -1) / 2;
        *puVar2 = *puVar4;
        *puVar4 = uVar7;
        iVar5 = iVar1 * 0x20;
        uVar7 = puVar2[1];
        puVar2[1] = puVar4[1];
        puVar4[1] = uVar7;
        uVar7 = puVar2[2];
        puVar2[2] = puVar4[2];
        puVar4[2] = uVar7;
        uVar7 = puVar2[3];
        puVar2[3] = puVar4[3];
        puVar4[3] = uVar7;
        puVar4[4] = uVar9;
        if (iVar10 <= param_2) break;
        iVar8 = iVar10;
        iVar10 = iVar1;
      } while (*(float *)(param_1 + iVar5 + 0xc) < fVar14);
    }
  }
  *puVar2 = uVar13;
  puVar2[1] = uVar6;
  puVar2[2] = uVar3;
  puVar2[3] = fVar14;
  puVar2[4] = uVar12;
  return;
}

