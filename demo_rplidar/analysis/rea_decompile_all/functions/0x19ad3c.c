// rea decompile_all
// name: FUN_0019ad3c
// address: 0x19ad3c
// body: available
// range: 0x19ad3c-0x19ae3d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019ad3c(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  
  iVar6 = (int)(param_3 - 1) / 2;
  if (param_2 < iVar6) {
    iVar8 = param_2;
    do {
      iVar3 = iVar8 + 1;
      iVar5 = *(int *)(param_1 + iVar3 * 8);
      iVar2 = iVar3 * 2 + -1;
      iVar1 = *(int *)(param_1 + iVar2 * 4);
      piVar9 = (int *)(param_1 + iVar2 * 4);
      iVar7 = *(int *)(param_5 + iVar5 * 4);
      iVar4 = *(int *)(param_5 + iVar1 * 4);
      if ((iVar7 <= iVar4) && (iVar1 <= iVar5 || iVar7 != iVar4)) {
        iVar1 = iVar5;
        iVar2 = iVar3 * 2;
        piVar9 = (int *)(param_1 + iVar3 * 8);
      }
      *(int *)(param_1 + iVar8 * 4) = iVar1;
      iVar8 = iVar2;
    } while (iVar2 < iVar6);
    if ((param_3 & 1) == 0) goto LAB_0019adb2;
  }
  else {
    piVar9 = (int *)(param_1 + param_2 * 4);
    iVar2 = param_2;
    if ((param_3 & 1) != 0) goto LAB_0019ae1e;
LAB_0019adb2:
    if (iVar2 == (int)(param_3 - 2) / 2) {
      iVar2 = iVar2 * 2 + 1;
      *piVar9 = *(int *)(param_1 + iVar2 * 4);
      piVar9 = (int *)(param_1 + iVar2 * 4);
    }
  }
  if (param_2 < iVar2) {
    do {
      iVar1 = (iVar2 + -1) / 2;
      iVar6 = *(int *)(param_1 + iVar1 * 4);
      iVar3 = *(int *)(param_5 + param_4 * 4);
      piVar9 = (int *)(param_1 + iVar1 * 4);
      iVar8 = *(int *)(param_5 + iVar6 * 4);
      if ((iVar8 <= iVar3) && (param_4 <= iVar6 || iVar8 != iVar3)) {
        piVar9 = (int *)(param_1 + iVar2 * 4);
        break;
      }
      *(int *)(param_1 + iVar2 * 4) = iVar6;
      iVar2 = iVar1;
    } while (param_2 < iVar1);
  }
LAB_0019ae1e:
  *piVar9 = param_4;
  return;
}

