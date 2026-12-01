// rea decompile_all
// name: FUN_001e5e78
// address: 0x1e5e78
// body: available
// range: 0x1e5e78-0x1e5f2b inclusive
// range: 0x1e5f44-0x1e6065 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001e5e78(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                undefined1 param_5,undefined4 param_6,uint param_7)

{
  bool bVar1;
  int iVar2;
  undefined4 local_28;
  char local_21;
  int local_20;
  undefined4 local_1c;
  int local_18;
  char local_11;
  uint local_10;
  uint local_c;
  
  if ((DAT_004d17bc._2_1_ & 2) == 0) {
    param_7 = param_7 & 0xffffbfff;
  }
  FUN_001eaa8e(0,0);
  FUN_001d2774();
  FUN_001e54e0(param_1);
  local_1c = 2;
  local_c = 0;
  local_10 = 0;
  local_11 = '\0';
  local_18 = 1;
  local_28 = 0;
  do {
    local_20 = FUN_001e56cc(param_1,param_2,param_3,param_5,param_6,&param_7);
    if ((local_20 != 0) && (local_18 = FUN_001c86f0(param_6), local_18 == 0x6e)) {
      FUN_001e541c("Goto:quit,idle %d\r\n",0x6e);
      local_11 = '\x01';
      break;
    }
    switch(local_20) {
    case 0:
      local_18 = 0;
      local_11 = '\x01';
      break;
    case 1:
      local_18 = 0;
      local_11 = '\x01';
      break;
    case 2:
    case 3:
    case 4:
      if (((local_10 == 0) || (iVar2 = FUN_001e38ce(&local_28), iVar2 == 0)) ||
         (local_c = local_c + 1, 2 < local_c)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        FUN_001e541c("Goto:Trap,do evade\n");
        local_21 = FUN_001e3858(local_28,param_1);
        if (local_21 == '\0') {
          FUN_001e541c("Goto: evd failed\r\n");
          if ((param_7 & 0x8000) == 0) {
            FUN_001cf5b4(7);
            FUN_001cf20c();
          }
          local_18 = 1;
          local_11 = '\x01';
        }
        else {
          local_11 = '\0';
        }
      }
      else {
        if (local_20 == 3) {
          param_7 = param_7 | 0x10;
          FUN_001e541c("Goto: clear path obs\r\n");
        }
        local_10 = local_10 + 1;
        if (param_4 < local_10) {
          if (local_20 == 3) {
            local_18 = 0x73;
          }
          else {
            local_18 = 1;
          }
          local_11 = '\x01';
        }
        else {
          local_11 = '\0';
          FUN_001e541c("Goto:retry [%d]",local_10);
        }
      }
      break;
    case 5:
      FUN_001e541c("Goto:force exit");
      local_18 = 0x70;
      local_11 = '\x01';
    }
  } while (local_11 == '\0');
  FUN_001eaab0();
  return local_18;
}

