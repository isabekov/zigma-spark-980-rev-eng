// rea decompile_all
// name: FUN_001b3574
// address: 0x1b3574
// body: available
// range: 0x1b3574-0x1b35ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b3574(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  
  if (param_1[1] == 0) {
    return;
  }
  piVar5 = (int *)*param_1;
  piVar3 = (int *)param_1[9];
  iVar6 = *piVar3;
  if (iVar6 == *piVar5 + -1) {
    iVar8 = param_1[0x16];
    iVar4 = 0;
    uVar2 = 0;
    pcVar7 = (char *)(iVar8 + -1);
    do {
      pcVar7 = pcVar7 + 1;
      cVar1 = *pcVar7;
      uVar2 = uVar2 + 1;
      *piVar3 = 0;
      if (cVar1 != '\0') {
        *(undefined4 *)(param_1[0x11] + *(int *)(param_1[0x1e] + iVar4) * 4) = 0;
      }
      iVar4 = iVar4 + 4;
      if ((uint)param_1[1] <= uVar2) {
        return;
      }
      piVar5 = piVar5 + 1;
      piVar3 = piVar3 + 1;
      iVar6 = *piVar3;
    } while (iVar6 == *piVar5 + -1);
  }
  else {
    iVar8 = param_1[0x16];
    iVar4 = 0;
    uVar2 = 0;
  }
  cVar1 = *(char *)(iVar8 + uVar2);
  *piVar3 = iVar6 + 1;
  if (cVar1 == '\0') {
    return;
  }
  *(int *)(param_1[0x11] + *(int *)(param_1[0x1e] + iVar4) * 4) =
       *(int *)(param_1[0x11] + *(int *)(param_1[0x1e] + iVar4) * 4) + 1;
  return;
}

