// rea decompile_all
// name: FUN_0017d004
// address: 0x17d004
// body: available
// range: 0x17d004-0x17d121 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017d004(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar1 = (int)(param_3 - 1) / 2;
  if (param_2 < iVar1) {
    iVar10 = param_2;
    do {
      iVar8 = (iVar10 + 1) * 2;
      iVar6 = (iVar10 + 1) * 0x10;
      iVar9 = iVar8 + -1;
      iVar4 = *(int *)(param_1 + iVar6);
      iVar3 = *(int *)(param_1 + iVar9 * 8);
      puVar5 = (undefined4 *)(param_1 + iVar9 * 8);
      puVar7 = (undefined4 *)(iVar6 + param_1);
      if (iVar4 < iVar3) {
        iVar6 = puVar5[1];
        iVar4 = iVar3;
        puVar7 = puVar5;
        iVar8 = iVar9;
      }
      else {
        iVar6 = puVar7[1];
        if ((iVar4 == iVar3) && (iVar6 < (int)puVar5[1])) {
          iVar6 = puVar5[1];
          puVar7 = puVar5;
          iVar8 = iVar9;
        }
      }
      *(int *)(param_1 + iVar10 * 8) = iVar4;
      *(int *)(param_1 + iVar10 * 8 + 4) = iVar6;
      iVar10 = iVar8;
    } while (iVar8 < iVar1);
    if ((param_3 & 1) == 0) goto LAB_0017d072;
  }
  else {
    puVar7 = (undefined4 *)(param_1 + param_2 * 8);
    iVar8 = param_2;
    if ((param_3 & 1) != 0) {
      uVar12 = *param_4;
      uVar11 = param_4[1];
      goto LAB_0017d094;
    }
LAB_0017d072:
    if (iVar8 == (int)(param_3 - 2) / 2) {
      iVar8 = iVar8 * 2 + 1;
      puVar5 = (undefined4 *)(param_1 + iVar8 * 8);
      uVar11 = puVar5[1];
      *puVar7 = *(undefined4 *)(param_1 + iVar8 * 8);
      puVar7[1] = uVar11;
      puVar7 = puVar5;
    }
  }
  uVar12 = *param_4;
  uVar11 = param_4[1];
  local_30 = uVar12;
  local_2c = uVar11;
  if (param_2 < iVar8) {
    while( true ) {
      iVar10 = (iVar8 + -1) / 2;
      puVar7 = (undefined4 *)(param_1 + iVar10 * 8);
      iVar1 = FUN_0017cd10(puVar7,&local_30);
      if (iVar1 == 0) {
        puVar7 = (undefined4 *)(param_1 + iVar8 * 8);
        *puVar7 = uVar12;
        puVar7[1] = uVar11;
        return;
      }
      uVar2 = puVar7[1];
      *(undefined4 *)(param_1 + iVar8 * 8) = *(undefined4 *)(param_1 + iVar10 * 8);
      *(undefined4 *)(param_1 + iVar8 * 8 + 4) = uVar2;
      if (iVar10 <= param_2) break;
      iVar8 = iVar10;
    }
  }
LAB_0017d094:
  *puVar7 = uVar12;
  puVar7[1] = uVar11;
  return;
}

