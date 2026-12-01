// rea decompile_all
// name: FUN_003111f4
// address: 0x3111f4
// body: available
// range: 0x3111f4-0x311295 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003111f4(int param_1,int *param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar6;
  undefined1 *puVar5;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  
  iVar4 = *(int *)(param_1 + 4);
  iVar9 = *(int *)(param_1 + 8);
  iVar10 = *param_2;
  iVar3 = param_2[1];
  puVar8 = (undefined1 *)(**(int **)(iVar4 + 0x2c) * iVar10 + *(int *)(iVar4 + 0x10));
  puVar11 = (undefined1 *)(**(int **)(iVar9 + 0x2c) * iVar10 + *(int *)(iVar9 + 0x10));
  if (iVar10 < iVar3) {
    do {
      iVar7 = *(int *)(iVar4 + 0xc);
      if (**(int **)(param_1 + 0xc) == 3) {
        if (0 < iVar7) {
          puVar6 = puVar8;
          puVar2 = puVar11;
          do {
            puVar5 = puVar6 + 1;
            uVar1 = *puVar6;
            puVar2[2] = uVar1;
            puVar2[1] = uVar1;
            *puVar2 = uVar1;
            puVar6 = puVar5;
            puVar2 = puVar2 + 3;
          } while (puVar8 + iVar7 != puVar5);
          goto LAB_00311254;
        }
      }
      else if (0 < iVar7) {
        puVar6 = puVar8;
        puVar2 = puVar11;
        do {
          puVar5 = puVar6 + 1;
          uVar1 = *puVar6;
          puVar2[3] = 0xff;
          puVar2[2] = uVar1;
          puVar2[1] = uVar1;
          *puVar2 = uVar1;
          puVar6 = puVar5;
          puVar2 = puVar2 + 4;
        } while (puVar5 != puVar8 + iVar7);
LAB_00311254:
        iVar4 = *(int *)(param_1 + 4);
        iVar3 = param_2[1];
        iVar9 = *(int *)(param_1 + 8);
      }
      iVar10 = iVar10 + 1;
      puVar8 = puVar8 + *(int *)(iVar4 + 0x30);
      puVar11 = puVar11 + *(int *)(iVar9 + 0x30);
    } while (iVar10 < iVar3);
  }
  return;
}

