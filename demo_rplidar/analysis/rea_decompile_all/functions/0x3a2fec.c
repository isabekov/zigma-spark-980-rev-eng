// rea decompile_all
// name: FUN_003a2fec
// address: 0x3a2fec
// body: available
// range: 0x3a2fec-0x3a305f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a304c to 0x393b74 FUN_00393b74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a305c to 0x393b74 FUN_00393b74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a2fec(int param_1,int param_2,void *param_3)

{
  void *__dest;
  
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  if (0xff < (ushort)(*(short *)(param_2 + 0x14) - 1U)) {
    FUN_00393b74(param_1,"Invalid palette size, hIST allocation skipped",param_3,0);
    return;
  }
  FUN_0038fe70(param_1,param_2,8);
  __dest = (void *)FUN_00394ed4(param_1,0x200);
  *(void **)(param_2 + 0xcc) = __dest;
  if (__dest == (void *)0x0) {
    FUN_00393b74(param_1,"Insufficient memory for hIST chunk data");
    return;
  }
  *(uint *)(param_2 + 0xe8) = *(uint *)(param_2 + 0xe8) | 8;
  if (*(ushort *)(param_2 + 0x14) != 0) {
    memcpy(__dest,param_3,(uint)*(ushort *)(param_2 + 0x14) << 1);
  }
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x40;
  return;
}

