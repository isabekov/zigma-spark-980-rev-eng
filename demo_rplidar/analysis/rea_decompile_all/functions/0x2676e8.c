// rea decompile_all
// name: FUN_002676e8
// address: 0x2676e8
// body: available
// range: 0x2676e8-0x2676f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002676e8(uint *param_1,byte *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  
  uVar2 = *param_1;
  if ((uVar2 != *param_2) && (uVar2 != param_2[1])) {
    return 0;
  }
  FUN_0026762c(param_1,uVar2);
  piVar1 = (int *)param_1[0xe];
  iVar3 = *piVar1;
  *piVar1 = iVar3 + -1;
  if (iVar3 == 0) {
    uVar2 = FUN_00264cc4();
    *param_1 = uVar2;
    return 1;
  }
  pbVar4 = (byte *)piVar1[1];
  piVar1[1] = (int)(pbVar4 + 1);
  *param_1 = (uint)*pbVar4;
  return 1;
}

