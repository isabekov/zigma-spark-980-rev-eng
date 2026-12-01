// rea decompile_all
// name: FUN_0031191c
// address: 0x31191c
// body: available
// range: 0x31191c-0x3119cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031191c(int param_1,int *param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar4;
  undefined2 *puVar3;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  
  iVar5 = *(int *)(param_1 + 4);
  iVar7 = *(int *)(param_1 + 8);
  iVar8 = *param_2;
  iVar13 = param_2[1];
  puVar9 = (undefined2 *)(**(int **)(iVar5 + 0x2c) * iVar8 + *(int *)(iVar5 + 0x10));
  if (iVar13 <= iVar8) {
    return;
  }
  iVar11 = *(int *)(iVar5 + 0xc);
  iVar10 = *(int *)(iVar7 + 0x10) + **(int **)(iVar7 + 0x2c) * iVar8 + 6;
  iVar12 = *(int *)(iVar5 + 0x30);
  iVar7 = *(int *)(iVar7 + 0x30);
  iVar5 = **(int **)(param_1 + 0xc);
  puVar2 = puVar9 + iVar11;
LAB_00311960:
  do {
    if (iVar5 == 3) {
      if (0 < iVar11) {
        puVar3 = puVar9;
        iVar6 = iVar10;
        do {
          puVar4 = puVar3 + 1;
          uVar1 = *puVar3;
          *(undefined2 *)(iVar6 + -2) = uVar1;
          *(undefined2 *)(iVar6 + -4) = uVar1;
          *(undefined2 *)(iVar6 + -6) = uVar1;
          puVar3 = puVar4;
          iVar6 = iVar6 + 6;
        } while (puVar4 != puVar2);
        iVar8 = iVar8 + 1;
        puVar9 = (undefined2 *)((int)puVar9 + iVar12);
        iVar10 = iVar10 + iVar7;
        puVar2 = (undefined2 *)((int)puVar2 + iVar12);
        if (iVar13 == iVar8) {
          return;
        }
        goto LAB_00311960;
      }
    }
    else if (0 < iVar11) {
      puVar3 = puVar9;
      iVar6 = iVar10 + 2;
      do {
        puVar4 = puVar3 + 1;
        uVar1 = *puVar3;
        *(undefined2 *)(iVar6 + -2) = 0xffff;
        *(undefined2 *)(iVar6 + -4) = uVar1;
        *(undefined2 *)(iVar6 + -6) = uVar1;
        *(undefined2 *)(iVar6 + -8) = uVar1;
        puVar3 = puVar4;
        iVar6 = iVar6 + 8;
      } while (puVar4 != puVar2);
    }
    iVar8 = iVar8 + 1;
    puVar9 = (undefined2 *)((int)puVar9 + iVar12);
    iVar10 = iVar10 + iVar7;
    puVar2 = (undefined2 *)((int)puVar2 + iVar12);
    if (iVar13 == iVar8) {
      return;
    }
  } while( true );
}

