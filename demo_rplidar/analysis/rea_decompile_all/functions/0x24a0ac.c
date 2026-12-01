// rea decompile_all
// name: FUN_0024a0ac
// address: 0x24a0ac
// body: available
// range: 0x24a0ac-0x24a10d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024a0ac(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *param_2;
  iVar5 = param_1[1];
  iVar3 = param_2[2];
  iVar4 = param_2[3];
  if (iVar1 != iVar5) {
    FUN_0024a074(param_1,iVar1,iVar1,param_4,param_4);
    iVar5 = param_1[1];
  }
  param_1 = (int *)*param_1;
  if (iVar5 < 1) {
    return;
  }
  if (iVar5 < 5) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    piVar2 = param_1;
    do {
      iVar1 = iVar1 + 4;
      HintPreloadData(piVar2 + 0x3a);
      *piVar2 = iVar3;
      piVar2[1] = iVar4;
      piVar2[2] = iVar3;
      piVar2[3] = iVar4;
      piVar2[4] = iVar3;
      piVar2[5] = iVar4;
      piVar2[6] = iVar3;
      piVar2[7] = iVar4;
      piVar2 = piVar2 + 8;
    } while (iVar1 != (iVar5 - 5U & 0xfffffffc) + 4);
  }
  piVar2 = param_1 + iVar1 * 2;
  do {
    iVar1 = iVar1 + 1;
    *piVar2 = iVar3;
    piVar2[1] = iVar4;
    piVar2 = piVar2 + 2;
  } while (iVar1 < iVar5);
  return;
}

