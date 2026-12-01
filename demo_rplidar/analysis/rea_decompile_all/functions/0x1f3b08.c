// rea decompile_all
// name: FUN_001f3b08
// address: 0x1f3b08
// body: available
// range: 0x1f3b08-0x1f3bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001f3b08(float *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  float local_10;
  float local_c;
  
  FUN_001f3234(" L_B_T:%d\r\n",(int)(longlong)((*param_1 * 180.0) / 3.1415927));
  local_10 = 0.0;
  if (((*(uint *)(param_2 + 8) & 0x3f0000) != 0) && (iVar1 = FUN_001e788c(&local_10), iVar1 != 0)) {
    FUN_001f3234(" VR_b:%d\r\n",(int)(longlong)((local_10 * 180.0) / 3.1415927));
    local_c = 1.0471976;
    *(float *)(param_2 + 4) = local_10;
    uVar2 = FUN_001d27f0(local_10,0xbf060a92);
    *(undefined4 *)(param_2 + 0xc) = uVar2;
    uVar2 = FUN_001d27f0(local_10,local_c / 2.0);
    *(undefined4 *)(param_2 + 0x10) = uVar2;
  }
  uVar2 = FUN_001f3934(param_1,param_2,param_3);
  return uVar2;
}

