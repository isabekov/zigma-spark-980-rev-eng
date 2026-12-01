// rea decompile_all
// name: FUN_001fab7c
// address: 0x1fab7c
// body: available
// range: 0x1fab7c-0x1fada3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fab7c(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [15];
  char local_11;
  
  local_11 = '\0';
  memset(&local_3c,0,0x1c);
  local_3c = 0;
  iVar1 = FUN_001faa90();
  if (iVar1 != 0) {
    local_3c = local_3c | 0x10;
    uVar2 = FUN_001faa90();
    FUN_001f34ac(uVar2,&local_38);
    uVar2 = FUN_001faa90();
    local_11 = FUN_001f33a0(uVar2);
    if (local_11 != '\0') {
      local_3c = local_3c | 0x40;
    }
  }
  iVar1 = FUN_001faa00();
  if (iVar1 != 0) {
    local_3c = local_3c | 0x80;
    local_30 = FUN_001faa00();
  }
  iVar1 = FUN_001faa24();
  if (iVar1 != 0) {
    local_3c = local_3c | 0x100;
  }
  iVar1 = FUN_001faa6c();
  if (iVar1 != 0) {
    local_3c = local_3c | 0x200;
  }
  iVar1 = FUN_001faab4();
  if (iVar1 != 0) {
    local_3c = local_3c | 0x20;
    local_2c = FUN_001faab4();
  }
  iVar1 = FUN_001d4a4c(1);
  if (iVar1 != 0) {
    local_3c = local_3c | 0x4000;
  }
  iVar1 = FUN_001d4a4c(2);
  if (iVar1 != 0) {
    local_3c = local_3c | 1;
  }
  iVar1 = FUN_001d087e();
  if (iVar1 == 0) {
    iVar1 = FUN_001d0870();
    if (iVar1 != 0) {
      uVar3 = local_3c | 0x800;
      if ((((local_3c & 0x10) != 0) && (local_3c = uVar3, local_11 != '\x01')) ||
         ((local_3c = uVar3, iVar1 = FUN_001cf934(1), iVar1 != 0 &&
          (iVar1 = FUN_001faa48(), iVar1 != 0)))) {
        local_3c = local_3c | 0x10;
        FUN_001d089c(&local_28);
        local_38 = local_28;
        uStack_34 = uStack_24;
      }
    }
  }
  else {
    local_3c = local_3c | 0xc00;
    FUN_001d089c(&local_28);
    if (((local_3c & 0x10) != 0) && (local_11 != '\x01')) {
      local_38 = local_28;
      uStack_34 = uStack_24;
    }
  }
  iVar1 = FUN_001d0870();
  if ((((iVar1 != 0) && (iVar1 = FUN_001d088c(), iVar1 == 0)) &&
      (iVar1 = FUN_001d08fc(), iVar1 != 0)) && (iVar1 = FUN_001d4a4c(1), iVar1 != 0)) {
    local_3c = local_3c | 4;
  }
  if ((((DAT_004d17bc._1_1_ & 8) != 0) && (iVar1 = FUN_001d0870(), iVar1 != 0)) &&
     (iVar1 = FUN_001d08fc(), iVar1 != 0)) {
    iVar1 = FUN_001d088c();
    if (iVar1 == 0) {
      local_3c = local_3c | 4;
    }
    else {
      local_3c = local_3c | 8;
    }
  }
  FUN_001f1a3c(auStack_20);
  FUN_001faad8(auStack_20,&local_3c);
  return;
}

