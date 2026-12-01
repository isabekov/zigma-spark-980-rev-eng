// rea decompile_all
// name: FUN_001e731c
// address: 0x1e731c
// body: available
// range: 0x1e731c-0x1e73ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001e731c(float param_1,float *param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  
  FUN_001f18d4(&local_1c);
  local_c = (float)FUN_001fb9d0(&local_1c,param_2);
  bVar1 = local_c < param_1;
  if (bVar1) {
    local_10 = atan2f(param_2[1] - local_18,*param_2 - local_1c);
    uVar2 = FUN_00029504(local_10,local_14);
    *param_3 = uVar2;
  }
  return bVar1;
}

