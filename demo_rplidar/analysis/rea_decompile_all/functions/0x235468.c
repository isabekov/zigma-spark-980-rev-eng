// rea decompile_all
// name: FUN_00235468
// address: 0x235468
// body: available
// range: 0x235468-0x2355b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002355aa) */
/* WARNING: Removing unreachable block (ram,0x0023559c) */

undefined4 *
FUN_00235468(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  uVar12 = param_4;
  puVar2 = operator_new(0x34);
  iVar7 = param_2[6];
  uVar4 = param_2[4];
  uVar5 = param_2[5];
  puVar2[6] = iVar7;
  puVar2[4] = uVar4;
  puVar2[5] = uVar5;
  if (iVar7 != 0) {
    piVar8 = (int *)(iVar7 + 4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar8);
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    DataMemoryBarrier(0x1b);
  }
  uVar4 = param_2[8];
  iVar7 = param_2[3];
  uVar11 = param_2[0xc];
  puVar2[7] = param_2[7];
  puVar2[8] = uVar4;
  uVar4 = param_2[10];
  uVar5 = param_2[0xb];
  puVar2[9] = param_2[9];
  uVar6 = *param_2;
  puVar2[10] = uVar4;
  puVar2[0xb] = uVar5;
  puVar2[1] = param_3;
  puVar2[0xc] = uVar11;
  *puVar2 = uVar6;
  puVar2[2] = 0;
  puVar2[3] = 0;
  if (iVar7 != 0) {
    uVar4 = FUN_00235468(param_1,iVar7,puVar2,param_4,uVar12);
    puVar2[3] = uVar4;
  }
  puVar9 = (undefined4 *)param_2[2];
  if (puVar9 != (undefined4 *)0x0) {
    puVar10 = puVar2;
    do {
      puVar3 = operator_new(0x34);
      uVar4 = puVar9[4];
      uVar5 = puVar9[5];
      iVar7 = puVar9[6];
      puVar3[6] = iVar7;
      puVar3[4] = uVar4;
      puVar3[5] = uVar5;
      if (iVar7 != 0) {
        piVar8 = (int *)(iVar7 + 4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar8);
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = *piVar8 + 1;
        DataMemoryBarrier(0x1b);
      }
      uVar4 = puVar9[8];
      uVar11 = puVar9[9];
      puVar3[7] = puVar9[7];
      puVar3[8] = uVar4;
      uVar4 = puVar9[10];
      uVar5 = puVar9[0xb];
      uVar6 = *puVar9;
      puVar3[9] = uVar11;
      puVar3[10] = uVar4;
      puVar3[0xb] = uVar5;
      uVar4 = puVar9[0xc];
      puVar3[3] = 0;
      iVar7 = puVar9[3];
      puVar3[0xc] = uVar4;
      *puVar3 = uVar6;
      puVar3[2] = 0;
      puVar10[2] = puVar3;
      puVar3[1] = puVar10;
      if (iVar7 != 0) {
        uVar4 = FUN_00235468(param_1,iVar7,puVar3,param_4,uVar12);
        puVar3[3] = uVar4;
      }
      puVar9 = (undefined4 *)puVar9[2];
      puVar10 = puVar3;
    } while (puVar9 != (undefined4 *)0x0);
  }
  return puVar2;
}

