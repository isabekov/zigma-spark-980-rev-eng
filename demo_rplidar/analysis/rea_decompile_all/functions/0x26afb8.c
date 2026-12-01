// rea decompile_all
// name: FUN_0026afb8
// address: 0x26afb8
// body: available
// range: 0x26afb8-0x26aff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26afd4 to 0x25a834 FUN_0025a834 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x26aff4 to 0x25a848 FUN_0025a848 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026afb8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if ((-9.223372036854776e+18 <= (double)CONCAT44(param_2,param_1)) &&
     ((double)CONCAT44(param_2,param_1) < 9.223372036854776e+18)) {
    uVar2 = __aeabi_d2lz(param_1,param_2,param_1);
    uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
    FUN_0025a848(param_3,uVar1,(int)uVar2,uVar1);
    return;
  }
  FUN_0025a834();
  return;
}

