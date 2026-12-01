// rea decompile_all
// name: FUN_00024e74
// address: 0x24e74
// body: available
// range: 0x24e74-0x25155 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00024e74(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint in_fpscr;
  float local_7c;
  float fStack_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  undefined1 auStack_58 [8];
  short asStack_50 [21];
  ushort local_26;
  int local_20;
  int local_1c;
  int local_18;
  char local_14;
  byte local_13;
  char local_12;
  byte local_11;
  
  local_13 = 0;
  local_64 = 0.0;
  local_60 = 0.0;
  local_5c = 0;
  local_11 = 0;
  FUN_00023eec(asStack_50);
  iVar1 = FUN_00024734(asStack_50,auStack_58);
  if (iVar1 != 0) {
    FUN_00025ffc("pose list:\n");
    FUN_00024af4(asStack_50);
    for (local_12 = '\0';
        ((int)local_12 < (int)(uint)local_26 &&
        (iVar3 = (int)local_12, iVar1 = thunk_FUN_001f9cc0(), iVar3 < iVar1));
        local_12 = local_12 + '\x01') {
      FUN_00025ffc("dock:attempt [%d]\r\n",(int)local_12);
      thunk_FUN_001d67d8(0);
      if ((local_12 == '\0') && (iVar1 = thunk_FUN_001f99a4(), iVar1 != 0)) {
        local_14 = '\x01';
      }
      else {
        local_14 = '\0';
      }
      if (local_14 == '\0') {
        local_70 = (float)VectorSignedToFloat((int)asStack_50[local_12 * 2],
                                              (byte)(in_fpscr >> 0x16) & 3);
        local_70 = local_70 / 1000.0;
        local_6c = (float)VectorSignedToFloat((int)asStack_50[local_12 * 2 + 1],
                                              (byte)(in_fpscr >> 0x16) & 3);
        local_6c = local_6c / 1000.0;
      }
      else {
        thunk_FUN_001f99bc(&local_70);
      }
      FUN_0002400c(auStack_58[local_12],&local_70);
      local_7c = local_70;
      fStack_78 = local_6c;
      local_74 = local_68;
      if (local_14 == '\0') {
        thunk_FUN_001cf420(0);
        thunk_FUN_001cf58c(0x37,(int)local_12);
      }
      else {
        thunk_FUN_001cf420(1);
        thunk_FUN_001cf58c(0x35,0);
      }
      local_13 = FUN_00025f60(&local_7c,&local_70,local_14);
      if (local_13 == 0) {
        pcVar2 = "failed ";
      }
      else {
        pcVar2 = "success ";
      }
      FUN_00025ffc("dock discover : %s\r\n",pcVar2);
      if (local_14 == '\0') {
        thunk_FUN_001cf58c(0x38,((uint)local_26 - (int)local_12) + -1);
      }
      else {
        thunk_FUN_001cf58c(0x36,local_13 == 0);
      }
      iVar1 = thunk_FUN_001cfe38();
      if (iVar1 == 1) {
        if (local_13 != 0) {
          thunk_FUN_001cff44(0x36,0);
          FUN_00025ffc("robot_dock...\n");
          local_1c = thunk_FUN_001f9d04();
          if (local_1c == 0) {
            return 1;
          }
          local_11 = local_13 | local_11;
          local_64 = local_7c;
          local_60 = fStack_78;
          local_5c = local_74;
        }
      }
      else {
        thunk_FUN_001cff44(0x36,0);
        FUN_00025ffc("robot_dock...\n");
        local_18 = thunk_FUN_001f9d04();
        if (local_18 == 0) {
          return 1;
        }
      }
    }
    iVar1 = thunk_FUN_001cfe38();
    if (iVar1 == 1) {
      if (local_11 == 0) {
        FUN_00024df0();
        thunk_FUN_001cf5b4(0x1b);
      }
      else {
        local_20 = 1;
        FUN_00025ffc("anfy 14b\r\n");
        thunk_FUN_001cff44(0x35,0);
        local_20 = FUN_00024ce8(&local_64);
        if (local_20 == 0) {
          FUN_00025ffc("anfy 15b\r\n");
          thunk_FUN_001cff44(0x39,0x13);
        }
        else {
          thunk_FUN_001cf58c(0x28,1);
        }
        thunk_FUN_001cf5b4(0x1c);
      }
      return 1;
    }
  }
  return 0;
}

