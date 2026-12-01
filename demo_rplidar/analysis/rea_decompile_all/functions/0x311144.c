// rea decompile_all
// name: FUN_00311144
// address: 0x311144
// body: available
// range: 0x311144-0x3111f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00311144(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  
  iVar4 = *(int *)(param_1 + 4);
  iVar10 = *(int *)(param_1 + 8);
  iVar7 = *param_2;
  iVar12 = param_2[1];
  puVar8 = (undefined4 *)(**(int **)(iVar4 + 0x2c) * iVar7 + *(int *)(iVar4 + 0x10));
  if (iVar12 <= iVar7) {
    return;
  }
  iVar13 = *(int *)(iVar4 + 0xc);
  iVar9 = *(int *)(iVar10 + 0x10) + **(int **)(iVar10 + 0x2c) * iVar7 + 0xc;
  iVar11 = *(int *)(iVar10 + 0x30);
  iVar4 = *(int *)(iVar4 + 0x30);
  iVar10 = **(int **)(param_1 + 0xc);
  puVar1 = puVar8 + iVar13;
LAB_00311186:
  do {
    if (iVar10 == 3) {
      if (0 < iVar13) {
        puVar2 = puVar8;
        iVar6 = iVar9;
        do {
          puVar3 = puVar2 + 1;
          uVar5 = *puVar2;
          *(undefined4 *)(iVar6 + -4) = uVar5;
          *(undefined4 *)(iVar6 + -8) = uVar5;
          *(undefined4 *)(iVar6 + -0xc) = uVar5;
          puVar2 = puVar3;
          iVar6 = iVar6 + 0xc;
        } while (puVar3 != puVar1);
        iVar7 = iVar7 + 1;
        puVar8 = (undefined4 *)((int)puVar8 + iVar4);
        iVar9 = iVar9 + iVar11;
        puVar1 = (undefined4 *)((int)puVar1 + iVar4);
        if (iVar12 == iVar7) {
          return;
        }
        goto LAB_00311186;
      }
    }
    else if (0 < iVar13) {
      puVar2 = puVar8;
      iVar6 = iVar9 + 4;
      do {
        puVar3 = puVar2 + 1;
        uVar5 = *puVar2;
        *(undefined4 *)(iVar6 + -4) = 0x3f800000;
        *(undefined4 *)(iVar6 + -8) = uVar5;
        *(undefined4 *)(iVar6 + -0xc) = uVar5;
        *(undefined4 *)(iVar6 + -0x10) = uVar5;
        puVar2 = puVar3;
        iVar6 = iVar6 + 0x10;
      } while (puVar3 != puVar1);
    }
    iVar7 = iVar7 + 1;
    puVar8 = (undefined4 *)((int)puVar8 + iVar4);
    iVar9 = iVar9 + iVar11;
    puVar1 = (undefined4 *)((int)puVar1 + iVar4);
    if (iVar12 == iVar7) {
      return;
    }
  } while( true );
}

