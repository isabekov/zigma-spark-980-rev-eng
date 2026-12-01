// rea decompile_all
// name: FUN_0012aa90
// address: 0x12aa90
// body: available
// range: 0x12aa90-0x12ab4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0012aa90(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  
  if (param_1 == param_2) {
    return param_1;
  }
  piVar6 = (int *)param_2[5];
  if (piVar6 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
    DataMemoryBarrier(0x1b);
  }
  piVar6 = (int *)param_1[5];
  if (piVar6 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      FUN_0028289c(param_1);
    }
  }
  iVar3 = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  if (param_1[1] < 1) {
    puVar4 = (undefined4 *)*param_2;
    param_1[5] = 0;
    *param_1 = (int)puVar4;
LAB_0012aafe:
    iVar3 = param_2[1];
    if (iVar3 < 3) {
      puVar4 = (undefined4 *)param_2[0xb];
      iVar5 = param_2[3];
      iVar2 = param_2[2];
      param_1[1] = iVar3;
      param_1[3] = iVar5;
      param_1[2] = iVar2;
      puVar8 = (undefined4 *)param_1[0xb];
      *puVar8 = *puVar4;
      puVar8[1] = puVar4[1];
      goto LAB_0012ab0c;
    }
  }
  else {
    puVar4 = (undefined4 *)(param_1[10] + -4);
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1[1]);
    iVar3 = *param_2;
    param_1[5] = 0;
    *param_1 = iVar3;
    if (param_1[1] < 3) goto LAB_0012aafe;
  }
  FUN_00288510(param_1,param_2,puVar4,iVar3,param_4);
LAB_0012ab0c:
  iVar9 = param_2[6];
  iVar3 = param_2[7];
  iVar2 = param_2[8];
  iVar5 = param_2[5];
  iVar7 = param_2[9];
  param_1[4] = param_2[4];
  param_1[6] = iVar9;
  param_1[7] = iVar3;
  param_1[8] = iVar2;
  param_1[5] = iVar5;
  param_1[9] = iVar7;
  return param_1;
}

