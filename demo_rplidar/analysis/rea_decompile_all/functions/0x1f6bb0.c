// rea decompile_all
// name: FUN_001f6bb0
// address: 0x1f6bb0
// body: available
// range: 0x1f6bb0-0x1f6c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001f6bb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = 0;
  local_c = 0;
  DAT_004d623c = 0;
  DAT_004d622c = '\0';
  if (param_4 == (undefined4 *)0x0) {
    puVar2 = &local_10;
  }
  else {
    puVar2 = param_4;
  }
  iVar1 = FUN_001ea1ba(0x50,puVar2,8,puVar2,param_4,param_3,param_2);
  if (iVar1 == -1) {
    FUN_001f6898("start dock rpc fail");
    iVar1 = 4;
  }
  else {
    DAT_004d6244 = 0;
    FUN_001d46c8(0,0);
    while (DAT_004d6244 < 1) {
      FUN_001c86f0(1);
      if (DAT_004d622c != '\0') {
        FUN_001f6ae0();
      }
    }
    FUN_001f6898("dock_ret_code %d",DAT_004d6244);
    iVar1 = DAT_004d6244 + -1;
  }
  return iVar1;
}

