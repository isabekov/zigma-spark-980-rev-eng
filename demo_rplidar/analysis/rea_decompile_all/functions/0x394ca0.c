// rea decompile_all
// name: FUN_00394ca0
// address: 0x394ca0
// body: available
// range: 0x394ca0-0x394cf9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00394ca0(int param_1,int param_2,undefined4 *param_3,uint *param_4,int *param_5)

{
  undefined4 uVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if ((*(uint *)(param_2 + 8) & 0x10) != 0) {
      if (*(char *)(param_2 + 0x19) == '\x03') {
        uVar1 = 0;
        if (param_3 != (undefined4 *)0x0) {
          uVar1 = 0x10;
          *param_3 = *(undefined4 *)(param_2 + 0x9c);
        }
        if (param_5 != (int *)0x0) {
          *param_5 = param_2 + 0xa0;
        }
      }
      else {
        uVar1 = 0;
        if (param_5 != (int *)0x0) {
          uVar1 = 0x10;
          *param_5 = param_2 + 0xa0;
        }
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = 0;
        }
      }
      if (param_4 != (uint *)0x0) {
        uVar1 = 0x10;
        *param_4 = (uint)*(ushort *)(param_2 + 0x16);
      }
    }
  }
  return uVar1;
}

