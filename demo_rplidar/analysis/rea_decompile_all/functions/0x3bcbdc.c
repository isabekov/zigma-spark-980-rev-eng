// rea decompile_all
// name: FUN_003bcbdc
// address: 0x3bcbdc
// body: available
// range: 0x3bcbdc-0x3bcc1d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003bcbdc(int param_1)

{
  int iVar1;
  stat64 sStack_70;
  
  iVar1 = __fxstat64(3,*(int *)(param_1 + 0x2c),&sStack_70);
  if (iVar1 == -1) {
    return 0xffffffff;
  }
  if ((sStack_70.st_mode & 0xf000) == 0x8000) {
    return (undefined4)sStack_70.st_size;
  }
  return 0;
}

