// rea decompile_all
// name: FUN_00288550
// address: 0x288550
// body: available
// range: 0x288550-0x2885f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2885f4 to 0x1a63f4 FUN_001a63f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00288550(int *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = param_1[1];
  iVar2 = iVar7 - *param_1 >> 3;
  uVar5 = iVar2 * -0x49249249;
  if (uVar5 < param_2) {
    FUN_001a63f4(param_1,param_2 + iVar2 * 0x49249249);
    return;
  }
  if (uVar5 <= param_2) {
    return;
  }
  iVar8 = *param_1 + param_2 * 0x38;
  for (iVar2 = iVar8; iVar2 != iVar7; iVar2 = iVar2 + 0x38) {
    piVar6 = *(int **)(iVar2 + 0x14);
    HintPreloadData(iVar2 + 0xf4);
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
        FUN_0028289c(iVar2);
      }
    }
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    if (0 < *(int *)(iVar2 + 4)) {
      iVar3 = 0;
      puVar4 = (undefined4 *)(*(int *)(iVar2 + 0x28) + -4);
      do {
        puVar4 = puVar4 + 1;
        *puVar4 = 0;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(iVar2 + 4));
    }
    *(undefined4 *)(iVar2 + 0x14) = 0;
    if (*(int *)(iVar2 + 0x2c) != iVar2 + 0x30) {
      FUN_0027f94c();
    }
  }
  param_1[1] = iVar8;
  return;
}

