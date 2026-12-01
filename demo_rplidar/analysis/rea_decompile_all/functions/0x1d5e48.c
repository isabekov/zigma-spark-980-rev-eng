// rea decompile_all
// name: FUN_001d5e48
// address: 0x1d5e48
// body: available
// range: 0x1d5e48-0x1d5fa9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d5e48(void)

{
  int iVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  char local_11;
  uint local_10;
  uint local_c;
  
  local_10 = FUN_001c8370();
  local_c = 0;
  local_20 = 0;
  local_1c = 0;
  local_28 = 0;
  local_24 = 0;
  local_30 = 0;
  local_2c = 0;
  iVar1 = FUN_001e2a38(&local_20,&local_28);
  if (iVar1 == 0) {
    iVar1 = FUN_001e2b9c(&local_30);
    if (iVar1 == 0) {
      iVar1 = FUN_001e2cc4(&local_20,&local_28);
      if (iVar1 != 0) {
        local_c = local_c | 0x40;
      }
    }
    else {
      local_c = local_c | 0x20;
    }
  }
  else {
    local_c = local_c | 3;
  }
  iVar1 = FUN_001d5a1c();
  if (iVar1 != 0) {
    local_c = local_c | 4;
  }
  if (((local_10 < 8) || (0xc < local_10)) && (local_10 != 0xe)) {
    if ((local_10 == 0xd) || (local_10 == 0x13)) {
      local_c = local_c | 0x10;
    }
  }
  else {
    iVar1 = FUN_001d4a4c(1);
    if (iVar1 == 0) {
      local_c = local_c | 0x10;
    }
    else {
      local_c = local_c | 8;
    }
  }
  local_11 = DAT_004d2494 != local_c;
  local_18 = FUN_001cf78e();
  if ((local_11 != '\0') || (100 < (uint)(local_18 - DAT_004d25d0))) {
    FUN_001ea976(local_20,local_1c,local_28,local_24,local_30,local_2c,local_c);
    DAT_004d2494 = local_c;
    DAT_004d25d0 = local_18;
  }
  return;
}

