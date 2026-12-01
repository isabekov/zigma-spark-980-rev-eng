// rea decompile_all
// name: FUN_003c668c
// address: 0x3c668c
// body: available
// range: 0x3c668c-0x3c66c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003c668c(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  stat sStack_68;
  
  iVar1 = __xstat(3,(char *)*param_2,&sStack_68);
  if (iVar1 == 0) {
    uVar3 = FUN_003c6620(param_1,sStack_68.st_mode,param_3);
    return uVar3;
  }
  piVar2 = __errno_location();
  iVar4 = *piVar2;
  iVar1 = std::_V2::generic_category();
  param_3[1] = iVar1;
  *param_3 = iVar4;
  return 0;
}

