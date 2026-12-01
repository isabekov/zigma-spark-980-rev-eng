// rea decompile_all
// name: FUN_001ca1b0
// address: 0x1ca1b0
// body: available
// range: 0x1ca1b0-0x1ca529 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001ca1b0(char param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float *pfVar7;
  char local_69;
  float local_64;
  float fStack_60;
  undefined1 local_59;
  float local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  byte local_19;
  
  FUN_001c97f8("wf: wall_follow_main(resume=%d)",param_1);
  local_20 = FUN_001ca11c();
  if (local_20 == 1) {
    return 1;
  }
  if ((local_20 == 4) || (iVar2 = FUN_001e86e0(), local_69 = param_1, iVar2 == 4)) {
    local_69 = '\0';
  }
  local_24 = FUN_001c8370();
  uVar3 = FUN_001e86e0();
  uVar4 = FUN_001e837c();
  uVar5 = FUN_001e8398();
  uVar6 = FUN_001e83b4();
  FUN_001c97f8("wf if goto: %d,%d,%d,%d,%d,%d\n",uVar3,local_69,uVar4,uVar5,local_24,uVar6);
  if (((local_69 != '\0') && (iVar2 = FUN_001e837c(), iVar2 != 0)) &&
     (iVar2 = FUN_001e8398(), iVar2 == local_24)) {
    uVar3 = FUN_001e83b4();
    iVar2 = FUN_001cf004(uVar3);
    if (iVar2 != 0) {
      FUN_001e86fc(&local_40);
      FUN_001f5974(6,0);
      FUN_001c97f8("relocation: goto %f,%f\n","relocation: goto %f,%f\n",SUB84((double)local_40,0),
                   (int)((ulonglong)(double)local_40 >> 0x20),(double)local_3c);
      local_28 = 0x4244;
      local_2c = FUN_001e5e78(&local_40,0x1cacd9,&local_40,3,0,0x707,0x4244);
      FUN_001c97f8("  result=%d\n",local_2c);
      FUN_001f5974(6,1);
      if (local_2c == 0) {
        FUN_001c97f8("relocation: turn to %d\n",(int)(longlong)((local_38 * 180.0) / 3.1415927));
        FUN_001cef64(local_38);
        FUN_001e8720();
        FUN_001cb4b0(0);
      }
      else {
        local_69 = '\0';
      }
      goto LAB_001ca364;
    }
  }
  if (((local_69 == '\x01') && (cVar1 = FUN_001cf004(DAT_00470dbc), cVar1 == '\x01')) &&
     ((iVar2 = FUN_001c8388(), iVar2 == 0x1a && (iVar2 = FUN_001c83a0(), iVar2 == local_24)))) {
    FUN_001c97f8("wf: resume ok");
  }
  else {
    local_69 = '\0';
  }
LAB_001ca364:
  if (local_69 != '\x01') {
    FUN_001c97f8("wf: resume fail");
    DAT_00470dbc = 9;
    FUN_001e891c();
    FUN_001e8974(7);
  }
  FUN_001e87f8();
  FUN_001eb01e(0x22,1);
  FUN_001d4a20(4);
  FUN_001e8da0(0);
  iVar2 = FUN_001e8df4();
  if (iVar2 != 0) {
    uVar3 = FUN_001e8ddc();
    FUN_001eaffe(uVar3);
    FUN_001e8e0c();
  }
  local_30 = 1;
  do {
    pfVar7 = (float *)FUN_001c98fc();
    local_48 = *pfVar7;
    local_44 = pfVar7[1];
    local_58 = local_48 - 3.0;
    local_54 = local_44 + 3.0;
    local_50 = 0x40c00000;
    local_4c = 0x40c00000;
    FUN_001ea650(local_58,local_54,0x40c00000,0x40c00000,0,0);
    FUN_001eab6c(local_58,local_54,local_50,local_4c);
    local_19 = 1;
    if (local_69 != '\x01') {
      local_64 = local_48;
      fStack_60 = local_44;
      local_34 = FUN_001cb100(&local_58,&local_64,0,0);
      local_19 = (byte)~(byte)((uint)local_34 >> 0x18) >> 7;
      FUN_001c97f8("wf: near obstacle");
    }
    local_59 = 1;
    if (local_19 == 0) {
      uVar3 = 4;
    }
    else {
      uVar3 = 0;
    }
    local_30 = FUN_001ca7a4(0,0,0,0,0,&local_59,local_69,uVar3,1);
  } while (local_30 != 0);
  FUN_001d4a78(4);
  DAT_00470dbc = 0x13;
  FUN_001ead90(1);
  FUN_001f60f8(1);
  FUN_001cff44(0x39,0);
  FUN_001ca17c(0);
  FUN_001c97f8("wf: roomseg main");
  FUN_001ca6bc();
  FUN_001c97f8("wf: roomseg main out");
  return 0;
}

