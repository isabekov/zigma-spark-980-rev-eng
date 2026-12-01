// rea decompile_all
// name: FUN_0020359c
// address: 0x20359c
// body: available
// range: 0x20359c-0x203681 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020359c(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  piVar3 = *(int **)(param_1 + 0x54);
  piVar4 = *(int **)(param_1 + 0x58);
  if (piVar3 == piVar4) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x40);
  piVar1 = piVar4;
  if (piVar3 < (int *)0xffffffe4 && piVar3 + 7 < piVar4 + -1) {
    do {
      iVar5 = piVar1[-2];
      piVar8 = piVar1 + -9;
      iVar6 = piVar1[-3];
      HintPreloadData(piVar1 + -0x18);
      *(short *)(iVar2 + piVar1[-1] * 2) = *(short *)(iVar2 + piVar1[-1] * 2) + -0x8000;
      iVar9 = piVar1[-4];
      *(short *)(iVar2 + iVar5 * 2) = *(short *)(iVar2 + iVar5 * 2) + -0x8000;
      iVar5 = piVar1[-5];
      *(short *)(iVar2 + iVar6 * 2) = *(short *)(iVar2 + iVar6 * 2) + -0x8000;
      iVar7 = piVar1[-6];
      iVar6 = piVar1[-7];
      *(short *)(iVar2 + iVar9 * 2) = *(short *)(iVar2 + iVar9 * 2) + -0x8000;
      piVar1 = piVar1 + -8;
      iVar9 = *piVar1;
      *(short *)(iVar2 + iVar5 * 2) = *(short *)(iVar2 + iVar5 * 2) + -0x8000;
      *(short *)(iVar2 + iVar7 * 2) = *(short *)(iVar2 + iVar7 * 2) + -0x8000;
      *(short *)(iVar2 + iVar6 * 2) = *(short *)(iVar2 + iVar6 * 2) + -0x8000;
      *(short *)(iVar2 + iVar9 * 2) = *(short *)(iVar2 + iVar9 * 2) + -0x8000;
    } while (piVar3 + 7 < piVar8);
  }
  do {
    piVar1 = piVar1 + -1;
    *(short *)(iVar2 + *piVar1 * 2) = *(short *)(iVar2 + *piVar1 * 2) + -0x8000;
  } while (piVar3 != piVar1);
  *(uint *)(param_1 + 0x58) = (int)piVar4 + (~((int)(piVar4 + -1) - (int)piVar3) & 0xfffffffcU);
  return;
}

