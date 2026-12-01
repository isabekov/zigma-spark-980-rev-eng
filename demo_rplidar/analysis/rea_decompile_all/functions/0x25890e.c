// rea decompile_all
// name: FUN_0025890e
// address: 0x25890e
// body: available
// range: 0x25890e-0x2589a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0025890e(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;
  byte *local_10;
  int local_c;
  
  local_c = 1;
  iVar1 = FUN_00257f92(param_1,0x6e);
  if (iVar1 != 0) {
    local_c = -1;
  }
  local_10 = (byte *)*param_1;
  local_14 = 0;
  while ((*local_10 != 0 && (iVar1 = FUN_0025819a(*local_10), iVar1 != 0))) {
    local_14 = (*local_10 - 0x30) + local_14 * 10;
    local_10 = local_10 + 1;
  }
  if ((byte *)*param_1 == local_10) {
    uVar2 = 0;
  }
  else {
    *param_1 = local_10;
    if (param_2 != (int *)0x0) {
      *param_2 = local_c * local_14;
    }
    uVar2 = 1;
  }
  return uVar2;
}

