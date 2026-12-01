// rea decompile_all
// name: FUN_001de128
// address: 0x1de128
// body: available
// range: 0x1de128-0x1de4ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001de128(undefined4 *param_1)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined1 local_5e;
  char local_5d;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  char local_16;
  char local_15;
  char local_14;
  char local_13;
  short local_12;
  
  puVar2 = (undefined4 *)FUN_001dd0e4();
  local_5c = *puVar2;
  uStack_58 = puVar2[1];
  uStack_54 = puVar2[2];
  local_5d = '\0';
  local_5e = 0;
  sVar1 = FUN_001cf9a4();
  local_12 = FUN_001e1338(&local_5d,&local_5e,(int)sVar1);
  FUN_001e29d8(1);
  local_13 = FUN_001dd980(&local_50);
  if ((local_13 != '\0') && (DAT_004d3b74 == local_50)) {
    if (local_5d != '\0') {
      local_50 = FUN_001dd14c(DAT_004d3b70);
      FUN_001dd000("tip71,past_turn_point");
    }
    FUN_001dd178(DAT_004d3b70);
    local_4c = extraout_s0;
    local_48 = extraout_s1;
    local_44 = extraout_s2;
    FUN_001ddc10(extraout_s0,extraout_s1,DAT_004d3b70);
    FUN_001ddba0(extraout_s0,extraout_s1,DAT_004d3b74);
    FUN_001ddcd4(local_50);
    *param_1 = FUN_001ddd04 + 1;
    return 0;
  }
  iVar3 = FUN_001dd0bc();
  if (((iVar3 == 0) && (iVar3 = FUN_001f58b4(6), iVar3 == 0)) &&
     (iVar3 = FUN_001d6274(), iVar3 == 0)) {
    iVar3 = FUN_001ddb38();
    if (iVar3 == 0) {
      local_14 = FUN_001dbe88();
      if ((DAT_004d3bd8 == 1) && (iVar3 = FUN_001dbedc(), iVar3 != 0)) {
        local_15 = '\x01';
      }
      else {
        local_15 = '\0';
      }
      iVar3 = FUN_001dbf30();
      if ((iVar3 == 0) || (local_5d == '\0')) {
        local_16 = '\0';
      }
      else {
        local_16 = '\x01';
      }
      if (((local_14 == '\0') && (local_15 == '\0')) && (local_16 == '\0')) {
        FUN_001e3c20((int)local_12,0x4b0);
        uVar4 = 0;
      }
      else {
        if (local_14 != '\0') {
          FUN_001dd000("into wall\n");
          FUN_001dd338(DAT_004d3b70);
          local_34 = extraout_s0_01;
          local_30 = extraout_s1_01;
          local_2c = extraout_s2_01;
          FUN_001ddc10(extraout_s0_01,extraout_s1_01,DAT_004d3b70);
          uVar4 = FUN_001dd14c(DAT_004d3b70);
          FUN_001ddcd4(uVar4);
        }
        if (local_15 != '\0') {
          FUN_001dd000("into border\n");
          local_1c = FUN_001dbf88();
          if (local_1c < 0) {
            FUN_001dd000("border fail\n");
          }
          else {
            local_50 = local_1c + -1;
            FUN_001dd000("border next=%d\n",local_50);
          }
          FUN_001dd338(local_50);
          local_28 = extraout_s0_02;
          local_24 = extraout_s1_02;
          local_20 = extraout_s2_02;
          FUN_001ddba0(extraout_s0_02,extraout_s1_02,local_50);
          FUN_001ddcd4(local_50);
        }
        if (local_16 != '\0') {
          FUN_001dd000("wall end\n");
          FUN_001dbfe8(&DAT_004d3bdc);
        }
        iVar3 = FUN_001dbe88();
        if (iVar3 == 0) {
          DAT_004d3bd8 = 3;
        }
        else {
          DAT_004d3bd8 = 2;
        }
        puVar2 = (undefined4 *)FUN_001dbcf0();
        DAT_004d3bdc = *puVar2;
        DAT_004d3be0 = puVar2[1];
        puVar2 = (undefined4 *)FUN_001dbd0c();
        DAT_004d3be4 = *puVar2;
        DAT_004d3be8 = puVar2[1];
        FUN_001dbd28(0);
        *param_1 = FUN_001ddd04 + 1;
        uVar4 = 0;
      }
    }
    else {
      FUN_001dbc34();
      FUN_001d0800(0x29a);
      FUN_001d4718(0,0,600);
      uVar4 = 1;
    }
  }
  else {
    FUN_001dd000("tip8 mqs_has_obstacle");
    if (DAT_004d3bd8 == 1) {
      FUN_001dbdac(2);
      DAT_004d3bd8 = 0;
      DAT_004d3bbc = 1;
      puVar2 = (undefined4 *)FUN_001dd0e4();
      DAT_004d3bc0 = *puVar2;
      DAT_004d3bc4 = puVar2[1];
      FUN_001dd000("handover on\n");
    }
    else {
      FUN_001dd338(DAT_004d3b70);
      local_40 = extraout_s0_00;
      local_3c = extraout_s1_00;
      local_38 = extraout_s2_00;
      FUN_001ddc10(extraout_s0_00,extraout_s1_00,DAT_004d3b70);
      FUN_001dbe08(0xffffffff);
    }
    *param_1 = FUN_001decf4 + 1;
    uVar4 = 0;
  }
  return uVar4;
}

