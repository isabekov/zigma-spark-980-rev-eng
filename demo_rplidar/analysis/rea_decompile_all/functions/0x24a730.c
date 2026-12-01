// rea decompile_all
// name: FUN_0024a730
// address: 0x24a730
// body: available
// range: 0x24a730-0x24a76d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024a730(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)*param_1;
  puVar4 = *(undefined4 **)param_1[1];
  uVar1 = *puVar3;
  uVar2 = puVar3[1];
  uVar5 = puVar4[1];
  *puVar3 = *puVar4;
  puVar3[1] = uVar5;
  *puVar4 = uVar1;
  puVar4[1] = uVar2;
  uVar5 = puVar4[3];
  uVar1 = puVar3[2];
  uVar2 = puVar3[3];
  puVar3[2] = puVar4[2];
  puVar3[3] = uVar5;
  puVar4[2] = uVar1;
  puVar4[3] = uVar2;
  uVar5 = puVar4[5];
  uVar1 = puVar3[4];
  uVar2 = puVar3[5];
  puVar3[4] = puVar4[4];
  puVar3[5] = uVar5;
  puVar4[4] = uVar1;
  puVar4[5] = uVar2;
  return;
}

