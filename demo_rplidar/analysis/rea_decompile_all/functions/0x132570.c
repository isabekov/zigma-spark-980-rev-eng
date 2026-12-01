// rea decompile_all
// name: FUN_00132570
// address: 0x132570
// body: available
// range: 0x132570-0x132669 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00132570(int param_1,int param_2,int param_3,undefined4 param_4,float param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  
  iVar5 = (param_3 + -1) / 2;
  if (param_2 < iVar5) {
    iVar7 = param_2;
    do {
      iVar3 = (iVar7 + 1) * 2;
      puVar2 = (undefined4 *)(param_1 + (iVar7 + 1) * 0x10);
      iVar6 = iVar3 + -1;
      fVar8 = (float)puVar2[1];
      puVar4 = (undefined4 *)(param_1 + iVar6 * 8);
      fVar9 = (float)puVar4[1];
      if (fVar8 <= fVar9) {
        iVar6 = iVar3;
        puVar4 = puVar2;
      }
      if (fVar8 <= fVar9) {
        fVar9 = fVar8;
      }
      *(undefined4 *)(param_1 + iVar7 * 8) = *puVar4;
      *(float *)(param_1 + iVar7 * 8 + 4) = fVar9;
      iVar7 = iVar6;
    } while (iVar6 < iVar5);
    puVar2 = puVar4;
    if (-1 < param_3 << 0x1f) goto LAB_001325cc;
  }
  else {
    puVar4 = (undefined4 *)(param_1 + param_2 * 8);
    iVar6 = param_2;
    puVar2 = puVar4;
    if (param_3 << 0x1f < 0) goto LAB_00132634;
LAB_001325cc:
    puVar4 = puVar2;
    if (iVar6 == (param_3 + -2) / 2) {
      iVar6 = iVar6 * 2 + 1;
      puVar4 = (undefined4 *)(param_1 + iVar6 * 8);
      uVar1 = puVar4[1];
      *puVar2 = *(undefined4 *)(param_1 + iVar6 * 8);
      puVar2[1] = uVar1;
    }
  }
  if (param_2 < iVar6) {
    iVar7 = (iVar6 + -1) / 2;
    iVar5 = iVar7 * 8;
    fVar9 = *(float *)(param_1 + iVar5 + 4);
    while (iVar3 = iVar7, param_5 < fVar9) {
      iVar7 = (iVar3 + -1) / 2;
      *(undefined4 *)(param_1 + iVar6 * 8) = *(undefined4 *)(param_1 + iVar5);
      *(float *)(param_1 + iVar6 * 8 + 4) = fVar9;
      puVar4 = (undefined4 *)(param_1 + iVar5);
      iVar5 = iVar7 * 8;
      if (iVar3 <= param_2) break;
      iVar6 = iVar3;
      fVar9 = *(float *)(param_1 + iVar5 + 4);
    }
  }
LAB_00132634:
  *puVar4 = param_4;
  puVar4[1] = param_5;
  return;
}

