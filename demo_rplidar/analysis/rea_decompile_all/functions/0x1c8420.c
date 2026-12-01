// rea decompile_all
// name: FUN_001c8420
// address: 0x1c8420
// body: available
// range: 0x1c8420-0x1c8589 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c8420(uint param_1)

{
  int iVar1;
  uint local_14;
  char local_e;
  char local_d;
  int local_c;
  
  local_14 = param_1;
  if (DAT_004d1518 != param_1) {
    if (param_1 != 0xd) {
      FUN_001f9544();
    }
    DAT_004d1520 = DAT_004d151c;
    DAT_004d151c = DAT_004d1518;
    DAT_004d1518 = local_14;
    local_c = FUN_001ea1ba(0x66,&local_14,4);
    iVar1 = FUN_000e045c();
    if (((iVar1 != 0) && (local_14 == 4)) && ((DAT_004d1530 == 2 || (DAT_004d1530 == 3)))) {
      FUN_000e0520(1);
    }
    FUN_001e8e40(0 < local_c);
    local_c = FUN_001e9086();
    FUN_001c82f0("hoslam_state:%d\n",local_c);
    if (((local_14 < 6) || (0x19 < local_14)) && ((local_c == 3 || (local_c == 5)))) {
      FUN_001e909c(1);
      FUN_001e8fc8();
    }
    else if ((5 < DAT_004d151c) && (DAT_004d151c < 0x1a)) {
      FUN_001e8fc8();
    }
    if ((7 < DAT_004d151c) && (DAT_004d151c < 0xd)) {
      DAT_004d1524 = DAT_004d151c;
    }
    if (((DAT_004d151c == 0xd) || (DAT_004d151c == 0x13)) &&
       ((DAT_004d1518 == 0x1a || (DAT_004d1518 == 1)))) {
      local_d = FUN_001f611c();
      local_e = FUN_001f6158();
      if ((local_d != '\0') && (local_e != '\0')) {
        FUN_001c82f0("roomseg dock pause main");
        FUN_001ca6bc();
        FUN_001c82f0("roomseg dock pause main out");
      }
    }
  }
  FUN_001c82f0("SET:new mode %d\r\n",local_14);
  return;
}

