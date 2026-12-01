// rea decompile_all
// name: FUN_001f3934
// address: 0x1f3934
// body: available
// range: 0x1f3934-0x1f3a69 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_001f3934(float *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  float local_10;
  float local_c;
  
  if (param_3 == 0) {
    local_c = *(float *)(param_2 + 0xc) + 1.5707964;
    local_10 = *(float *)(param_2 + 0x10) + 1.5707964;
    *param_1 = *param_1 + 0.0;
  }
  else {
    if (param_3 != 1) {
      FUN_001f3234("Error: Bad contact side");
      return 0;
    }
    local_c = *(float *)(param_2 + 0xc) - 1.5707964;
    local_10 = *(float *)(param_2 + 0x10) - 1.5707964;
    *param_1 = *param_1 - 0.0;
  }
  if ((local_10 < *param_1) || (*param_1 < local_c)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

