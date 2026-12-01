// rea decompile_all
// name: FUN_00023e64
// address: 0x23e64
// body: available
// range: 0x23e64-0x23ee5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00023e64(int param_1,short *param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  uint local_c;
  
  local_c = 0;
  while( true ) {
    if (*(ushort *)(param_1 + 0x2a) <= local_c) {
      FUN_00023d14(param_1,param_2,param_3,param_4);
      return;
    }
    iVar1 = FUN_00023de0(local_c * 4 + param_1,param_2);
    if (iVar1 != 0) break;
    local_c = local_c + 1;
  }
  FUN_00025ffc("old [%d,%d]new[%d,%d] similar\r\n",(int)*(short *)(param_1 + local_c * 4),
               (int)*(short *)(local_c * 4 + param_1 + 2),(int)*param_2,(int)param_2[1]);
  return;
}

