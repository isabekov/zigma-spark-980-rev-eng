// rea decompile_all
// name: FUN_001de578
// address: 0x1de578
// body: available
// range: 0x1de578-0x1de751 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_001de578(void)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  short local_38;
  short local_36;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  char local_d;
  char local_c;
  char local_b;
  char local_a;
  char local_9;
  
  if (DAT_004d3b64._1_1_ == '\0') {
    local_9 = 0;
    if (DAT_004d3bd4 == '\0') {
      local_9 = '\x01';
    }
    else {
      uVar1 = FUN_001dd0e4();
      fVar2 = (float)FUN_001fb9d0(&DAT_004d3bc8,uVar1);
      if (0.05 <= fVar2) {
        local_9 = '\x01';
        DAT_004d3bd4 = '\0';
      }
      else {
        local_9 = '\0';
      }
    }
    local_b = FUN_001dd980(&local_2c);
    fVar2 = (float)FUN_000a2ae0();
    local_c = FUN_001dd5c4(fVar2 / 2000.0);
    local_a = '\0';
    if (local_b != '\0') {
      FUN_001dd338(local_2c);
      local_34 = extraout_s0;
      uStack_30 = extraout_s1;
      local_28 = extraout_s0;
      local_24 = extraout_s1;
      local_20 = extraout_s2;
      local_a = FUN_001fa18c(&local_34,local_2c);
      FUN_001f4cdc(&local_36,&local_38);
      FUN_001dd000("out_area:last:%d,v(%d,%d) in_frontier:%d",DAT_004d3bfc,(int)local_36,
                   (int)local_38,local_a);
    }
    if (local_c != '\0') {
      FUN_001dd000("tip92:wf_spot_go_out");
    }
    if ((((local_b == '\0') || (DAT_004d3bfc == '\0')) || (local_a == '\x01')) &&
       ((local_c == '\0' || (local_9 == '\0')))) {
      local_d = '\0';
    }
    else {
      local_d = '\x01';
    }
    if (local_d != '\0') {
      FUN_001dd338(local_2c);
      local_1c = extraout_s0_00;
      local_18 = extraout_s1_00;
      local_14 = extraout_s2_00;
      FUN_001ddba0(extraout_s0_00,extraout_s1_00,local_2c);
      FUN_001ddcd4(local_2c);
    }
    DAT_004d3bfc = FUN_001dd74c(0);
  }
  else {
    local_d = '\0';
  }
  return local_d;
}

