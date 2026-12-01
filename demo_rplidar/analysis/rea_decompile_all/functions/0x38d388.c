// rea decompile_all
// name: FUN_0038d388
// address: 0x38d388
// body: available
// range: 0x38d388-0x38d48b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0038d3c6) */

char FUN_0038d388(int param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  
  cVar1 = *(char *)(param_1 + 0x78);
  if (cVar1 == '\0') {
    return '\0';
  }
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x10));
  puVar11 = (undefined4 *)(param_1 + 0x40);
  if (param_2 == puVar11) {
    return cVar1;
  }
  piVar6 = (int *)param_2[5];
  if (piVar6 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      bVar2 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar2);
    *piVar6 = *piVar6 + 1;
    DataMemoryBarrier(0x1b);
  }
  piVar6 = *(int **)(param_1 + 0x54);
  if (piVar6 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar2 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar2);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      FUN_0028289c(puVar11);
    }
  }
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  if (*(int *)(param_1 + 0x44) < 1) {
    uVar7 = *param_2;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x40) = uVar7;
LAB_0038d436:
    if ((int)param_2[1] < 3) {
      puVar11 = (undefined4 *)param_2[0xb];
      uVar5 = param_2[3];
      uVar7 = param_2[2];
      *(undefined4 *)(param_1 + 0x44) = param_2[1];
      *(undefined4 *)(param_1 + 0x4c) = uVar5;
      *(undefined4 *)(param_1 + 0x48) = uVar7;
      puVar4 = *(undefined4 **)(param_1 + 0x6c);
      *puVar4 = *puVar11;
      puVar4[1] = puVar11[1];
      goto LAB_0038d444;
    }
  }
  else {
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x68) + -4);
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x44));
    uVar7 = *param_2;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x40) = uVar7;
    if (*(int *)(param_1 + 0x44) < 3) goto LAB_0038d436;
  }
  FUN_00288510(puVar11,param_2);
LAB_0038d444:
  uVar9 = param_2[4];
  uVar7 = param_2[7];
  uVar5 = param_2[8];
  uVar8 = param_2[5];
  uVar10 = param_2[9];
  *(undefined4 *)(param_1 + 0x58) = param_2[6];
  *(undefined4 *)(param_1 + 0x50) = uVar9;
  *(undefined4 *)(param_1 + 0x5c) = uVar7;
  *(undefined4 *)(param_1 + 0x60) = uVar5;
  *(undefined4 *)(param_1 + 0x54) = uVar8;
  *(undefined4 *)(param_1 + 100) = uVar10;
  return cVar1;
}

