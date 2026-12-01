// rea decompile_all
// name: FUN_001d6124
// address: 0x1d6124
// body: available
// range: 0x1d6124-0x1d623d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d6124(void)

{
  int iVar1;
  undefined1 auStack_20 [8];
  undefined4 local_18;
  float local_14;
  float local_10;
  char local_a;
  char local_9;
  
  iVar1 = FUN_001e80ce();
  local_a = iVar1 != 0;
  local_9 = '\0';
  iVar1 = FUN_001e8086();
  if (iVar1 != DAT_004d25e0) {
    if ((local_a != '\0') || (DAT_004d25e4 != '\0')) {
      FUN_001e809c(auStack_20);
      local_10 = (float)FUN_001fb9d0(&DAT_004d25e8,auStack_20);
      local_14 = (float)FUN_00029504(DAT_004d25f0,local_18);
      local_14 = ABS(local_14);
      if ((0.1 < local_10) || (0.2617994 < local_14)) {
        local_9 = '\x01';
      }
    }
    if ((local_a != '\x01') && (DAT_004d25e4 != '\x01')) {
      local_9 = '\0';
      FUN_001e809c(&DAT_004d25e8);
    }
    if (local_9 != DAT_004d2499) {
      DAT_004d2499 = local_9;
      FUN_001d59ac("robot_is_kick:%d",local_9);
    }
    DAT_004d25e0 = FUN_001e8086();
    DAT_004d25e4 = local_a;
  }
  return;
}

