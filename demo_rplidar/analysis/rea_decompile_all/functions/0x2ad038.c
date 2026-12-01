// rea decompile_all
// name: FUN_002ad038
// address: 0x2ad038
// body: available
// range: 0x2ad038-0x2ad07d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ad038(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar3 = param_2[4];
  piVar4 = (int *)param_2[5];
  uVar8 = *param_2;
  uVar7 = param_2[1];
  uVar6 = param_2[2];
  uVar5 = param_2[3];
  uVar2 = param_2[7];
  param_1[6] = param_2[6];
  *param_1 = uVar8;
  param_1[1] = uVar7;
  param_1[2] = uVar6;
  param_1[3] = uVar5;
  param_1[4] = uVar3;
  param_1[5] = piVar4;
  param_1[7] = uVar2;
  if (piVar4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0x1b);
  }
  return;
}

