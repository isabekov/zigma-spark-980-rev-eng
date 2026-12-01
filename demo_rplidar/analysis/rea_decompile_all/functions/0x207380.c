// rea decompile_all
// name: FUN_00207380
// address: 0x207380
// body: available
// range: 0x207380-0x20740d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00207380(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int local_1c;
  
  iVar1 = FUN_002036c4();
  iVar6 = *(int *)(param_1 + 0x40);
  uVar3 = (uint)*(ushort *)(iVar6 + iVar1 * 2);
  if (0x7fff < uVar3) {
    return 0;
  }
  piVar4 = *(int **)(param_1 + 0x58);
  if (piVar4 == *(int **)(param_1 + 0x5c)) {
    local_1c = iVar1;
    FUN_0004f1b8(param_1 + 0x54,&local_1c);
    uVar3 = (uint)*(ushort *)(iVar6 + iVar1 * 2);
  }
  else {
    if (piVar4 != (int *)0x0) {
      *piVar4 = iVar1;
    }
    *(int **)(param_1 + 0x58) = piVar4 + 1;
  }
  iVar5 = *(int *)(param_1 + 0x6c);
  if (*param_2 <= *(int *)(param_1 + 0x6c)) {
    iVar5 = *param_2;
  }
  iVar2 = *(int *)(param_1 + 0x70);
  *(undefined2 *)(iVar6 + iVar1 * 2) = *(undefined2 *)(*param_3 + uVar3 * 2);
  *(int *)(param_1 + 0x6c) = iVar5;
  if (param_2[1] <= iVar2) {
    iVar2 = param_2[1];
  }
  *(int *)(param_1 + 0x70) = iVar2;
  iVar1 = *(int *)(param_1 + 0x74);
  if (*(int *)(param_1 + 0x74) < *param_2) {
    iVar1 = *param_2;
  }
  *(int *)(param_1 + 0x74) = iVar1;
  iVar1 = *(int *)(param_1 + 0x78);
  if (*(int *)(param_1 + 0x78) < param_2[1]) {
    iVar1 = param_2[1];
  }
  *(int *)(param_1 + 0x78) = iVar1;
  return 1;
}

