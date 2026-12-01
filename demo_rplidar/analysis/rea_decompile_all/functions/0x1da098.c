// rea decompile_all
// name: FUN_001da098
// address: 0x1da098
// body: available
// range: 0x1da098-0x1da27f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001da098(float *param_1,float *param_2)

{
  int iVar1;
  undefined4 uVar2;
  float local_48;
  float local_44;
  float local_40 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  int local_c;
  
  if (DAT_004d3a18 == '\x01') {
    local_40[3] = (float)DAT_004d3a08;
    local_30 = DAT_004d3a0c;
    local_2c = DAT_004d3a08;
    local_28 = DAT_004d3a14;
    local_24 = DAT_004d3a10;
    local_20 = DAT_004d3a14;
    local_1c = DAT_004d3a10;
    local_18 = DAT_004d3a0c;
    iVar1 = FUN_001d8510(local_40 + 3,4,param_1);
    if (iVar1 == 0) {
      local_10 = (float)FUN_001fb9d0(param_1,param_2);
      local_14 = (float)FUN_000a2ae0();
      local_14 = local_14 / 2000.0;
      local_40[0] = local_14 / 2.0;
      local_40[1] = local_14;
      local_40[2] = local_14 + local_14;
      for (local_c = 0; local_c < 3; local_c = local_c + 1) {
        if (local_40[local_c] < local_10) {
          local_48 = *param_1 + ((*param_2 - *param_1) * local_40[local_c]) / local_10;
          local_44 = param_1[1] + ((param_2[1] - param_1[1]) * local_40[local_c]) / local_10;
          iVar1 = FUN_001d8510(local_40 + 3,4,&local_48);
          if (iVar1 != 0) {
            FUN_001d75f0("vw:in region(thres=%d) in region\n",(int)(local_40[local_c] * 1000.0));
            return 1;
          }
        }
      }
      FUN_001d75f0("vw:outside region\n");
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

