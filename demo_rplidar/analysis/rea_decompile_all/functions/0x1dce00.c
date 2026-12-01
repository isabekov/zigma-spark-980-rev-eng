// rea decompile_all
// name: FUN_001dce00
// address: 0x1dce00
// body: available
// range: 0x1dce00-0x1dce91 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001dce00(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_20 [2];
  undefined1 local_18;
  undefined1 local_17;
  int local_14;
  
  iVar2 = FUN_001dcd70();
  iVar1 = DAT_004d3a44;
  if (iVar2 == 0) {
    FUN_001d4718(0x96,0x96,600);
    uVar3 = 0;
  }
  else {
    local_14 = DAT_004d3a44;
    DAT_004d3a44 = -1;
    if (iVar1 == -1) {
      local_14 = 0;
    }
    uVar3 = FUN_001dcd4c();
    FUN_001dccdc("long_wf dir %d,%d\r\n",uVar3,local_14);
    local_20[0] = local_14;
    local_18 = 0;
    local_17 = 0;
    local_20[1] = 0xffffffff;
    FUN_001d075c(local_20,8);
    *param_1 = FUN_001dcdc0 + 1;
    uVar3 = (*(code *)*param_1)(param_1);
  }
  return uVar3;
}

