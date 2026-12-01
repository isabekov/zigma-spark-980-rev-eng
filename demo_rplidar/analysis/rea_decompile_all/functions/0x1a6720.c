// rea decompile_all
// name: FUN_001a6720
// address: 0x1a6720
// body: available
// range: 0x1a6720-0x1a68c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001a6720(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  double dVar15;
  int *local_3c [4];
  
  FUN_001a541c(local_3c,*(int *)(param_1 + 0x38) + 1);
  iVar6 = (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 3) * -0x55555555;
  if (iVar6 == 0) {
    dVar15 = 0.0;
    if (local_3c[0] == (int *)0x0) {
      return 0;
    }
  }
  else {
    dVar15 = 0.0;
    iVar12 = 0;
    iVar13 = *(int *)(param_1 + 0x20) + 0x44;
    do {
      HintPreloadData(iVar13);
      *local_3c[0] = 0;
      if (*(int *)(iVar13 + -0x30) != 0) {
        HintPreloadData(iVar13 + -8);
        iVar2 = *param_2;
        iVar9 = **(int **)(iVar13 + -0x38);
        piVar4 = local_3c[0] + -1;
        uVar7 = 0;
        do {
          iVar5 = *(int *)(iVar13 + -0x34) + uVar7;
          uVar7 = uVar7 + 1;
          piVar4 = piVar4 + 1;
          *piVar4 = *(int *)(iVar2 + *(int *)(iVar9 + iVar5 * 4) * 4);
        } while (uVar7 < *(uint *)(iVar13 + -0x30));
      }
      piVar4 = (int *)(iVar13 + -0x40);
      iVar2 = *(int *)(*(int *)(iVar13 + -0x44) + 8);
      iVar9 = iVar2 + *piVar4 * 0x28;
      uVar7 = *(uint *)(iVar9 + 0x14);
      if (uVar7 == 0) {
        iVar9 = 0;
      }
      else {
        piVar8 = *(int **)(iVar9 + 0x10);
        if (uVar7 < 9) {
          iVar9 = 0;
          uVar10 = 0;
          piVar14 = local_3c[0];
        }
        else {
          iVar9 = 0;
          uVar10 = (uVar7 - 9 & 0xfffffff8) + 8;
          uVar11 = 0;
          piVar3 = piVar8;
          piVar1 = local_3c[0];
          do {
            piVar14 = piVar1 + 8;
            uVar11 = uVar11 + 8;
            HintPreloadData(piVar1 + 0x14);
            iVar9 = iVar9 + piVar3[7] * piVar1[7] +
                            piVar1[6] * piVar3[6] +
                            piVar3[5] * piVar1[5] +
                            piVar1[4] * piVar3[4] +
                            piVar1[3] * piVar3[3] +
                            piVar1[2] * piVar3[2] + *piVar3 * *piVar1 + piVar1[1] * piVar3[1];
            piVar3 = piVar3 + 8;
            piVar1 = piVar14;
          } while (uVar11 != uVar10);
        }
        piVar14 = piVar14 + -1;
        piVar8 = piVar8 + uVar10;
        do {
          uVar10 = uVar10 + 1;
          piVar14 = piVar14 + 1;
          iVar9 = *piVar14 * *piVar8 + iVar9;
          piVar8 = piVar8 + 1;
        } while (uVar10 < uVar7);
        iVar9 = iVar9 * 8;
      }
      iVar12 = iVar12 + 1;
      iVar13 = iVar13 + 0x18;
      dVar15 = dVar15 + *(double *)(iVar9 + *(int *)(iVar2 + *piVar4 * 0x28));
    } while (iVar12 != iVar6);
  }
  operator_delete(local_3c[0]);
  return SUB84(dVar15,0);
}

