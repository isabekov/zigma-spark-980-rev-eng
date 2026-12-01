// rea decompile_all
// name: FUN_001de82c
// address: 0x1de82c
// body: available
// range: 0x1de82c-0x1dea93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001de82c(undefined4 *param_1)

{
  short sVar1;
  short sVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined1 auStack_4c [20];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_14 = DAT_004d3b70;
  puVar3 = (undefined4 *)FUN_001dd0e4();
  local_38 = *puVar3;
  uStack_34 = puVar3[1];
  uStack_30 = puVar3[2];
  FUN_001f3448(auStack_4c);
  if (DAT_004d3b6c == 0) {
    FUN_001dd000("tip5 mqs_has_obstacle\n");
    *param_1 = FUN_001decf4 + 1;
  }
  else if (DAT_004d3b6c == 1) {
    FUN_001de78c();
    FUN_001dd338(local_14);
    local_2c = extraout_s0;
    local_28 = extraout_s1;
    local_24 = extraout_s2;
    FUN_001ddba0(extraout_s0,extraout_s1,local_14);
    FUN_001ddcd4(local_14);
    *param_1 = FUN_001ddd04 + 1;
  }
  else if (DAT_004d3b6c == 2) {
    FUN_001dd000("wf_spot_go_frontier_or_bump: on wall\n");
    FUN_001de78c();
    DAT_004d3bd8 = 2;
    puVar3 = (undefined4 *)FUN_001dbcf0();
    DAT_004d3bdc = *puVar3;
    DAT_004d3be0 = puVar3[1];
    puVar3 = (undefined4 *)FUN_001dbd0c();
    DAT_004d3be4 = *puVar3;
    DAT_004d3be8 = puVar3[1];
    *param_1 = FUN_001ddd04 + 1;
  }
  else if (DAT_004d3b6c == 5) {
    FUN_001dd000("wf_spot_go_frontier_or_bump: go near border\n");
    FUN_001de78c();
    iVar4 = FUN_001dc894();
    if (iVar4 == 0) {
      DAT_004d3bee = 1;
      local_14 = FUN_001dd8a0();
      FUN_001dd338(local_14);
      local_20 = extraout_s0_00;
      local_1c = extraout_s1_00;
      local_18 = extraout_s2_00;
      FUN_001ddba0(extraout_s0_00,extraout_s1_00,local_14);
      FUN_001ddcd4(local_14);
    }
    else {
      puVar3 = (undefined4 *)FUN_001dd0e4();
      FUN_001dc068(*puVar3,puVar3[1]);
      DAT_004d3bd8 = 2;
      puVar3 = (undefined4 *)FUN_001dbcf0();
      DAT_004d3bdc = *puVar3;
      DAT_004d3be0 = puVar3[1];
      puVar3 = (undefined4 *)FUN_001dbd0c();
      DAT_004d3be4 = *puVar3;
      DAT_004d3be8 = puVar3[1];
    }
    *param_1 = FUN_001ddd04 + 1;
  }
  else if (DAT_004d3b6c == 3) {
    FUN_001dd000("wf_spot_go_frontier_or_bump: look around\n");
    FUN_001de78c();
    *param_1 = FUN_001decf4 + 1;
  }
  else if (DAT_004d3b6c == 4) {
    iVar4 = FUN_001dd0bc();
    if (iVar4 == 0) {
      iVar4 = FUN_001dbe88();
      if (iVar4 == 0) {
        iVar4 = FUN_001de578();
        if (iVar4 != 0) {
          DAT_004d3b6c = 1;
        }
      }
      else {
        FUN_001dbd28(4);
        DAT_004d3b6c = 2;
      }
    }
    else {
      DAT_004d3b6c = 0;
    }
    sVar1 = FUN_001cf9a4();
    sVar2 = FUN_001cf9a4();
    FUN_001d4718((int)sVar1,(int)sVar2,600);
  }
  else {
    FUN_001dd000("no enter_sate\n");
  }
  return 0;
}

