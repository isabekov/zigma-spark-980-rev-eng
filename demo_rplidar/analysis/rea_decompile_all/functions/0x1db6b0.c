// rea decompile_all
// name: FUN_001db6b0
// address: 0x1db6b0
// body: available
// range: 0x1db6b0-0x1db7c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001db6b0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  int local_24;
  int local_20;
  float local_1c;
  
  local_1c = 0.0;
  local_20 = -1;
  for (local_24 = 0; local_24 < DAT_004d39d8; local_24 = local_24 + 1) {
    uVar1 = FUN_001d76ec((int)*(short *)(&DAT_004d28f4 + local_24 * 0xc));
    uVar2 = FUN_001d76ec((int)*(short *)(&DAT_004d28f6 + local_24 * 0xc));
    uVar3 = FUN_001d76ec((int)*(short *)(&DAT_004d28f8 + local_24 * 0xc));
    uVar4 = FUN_001d76ec((int)*(short *)(&DAT_004d28fa + local_24 * 0xc));
    fVar5 = (float)FUN_001d832c(uVar1,uVar2,uVar3,uVar4,*param_1,param_1[1]);
    if ((local_20 < 0) || (fVar5 < local_1c)) {
      local_20 = local_24;
      local_1c = fVar5;
    }
  }
  return local_20;
}

