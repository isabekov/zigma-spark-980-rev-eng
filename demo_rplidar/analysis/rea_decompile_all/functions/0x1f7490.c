// rea decompile_all
// name: FUN_001f7490
// address: 0x1f7490
// body: available
// range: 0x1f7490-0x1f76b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_001f7490(float param_1,float param_2,float param_3,int param_4,int param_5,char param_6)

{
  bool bVar1;
  undefined4 uVar2;
  float fVar3;
  undefined1 auStack_3c [12];
  float local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  char local_11;
  
  local_18 = (float)FUN_001fb9d0(param_4,param_5);
  local_1c = FUN_001f7090(param_4,param_5);
  local_20 = (float)FUN_00029504(local_1c,*(undefined4 *)(param_5 + 8));
  local_11 = 0;
  if (param_6 == '\0') {
    if ((param_1 <= local_18) || (param_2 <= ABS(local_20))) {
      local_11 = '\0';
    }
    else {
      local_11 = '\x01';
    }
    if (local_11 != '\0') {
      DAT_004d62a0 = local_20;
    }
  }
  else {
    local_24 = FUN_001d27f0(local_1c,0x40490fdb);
    local_28 = (float)FUN_00029504(local_24,*(undefined4 *)(param_4 + 8));
    uVar2 = FUN_00029504(*(undefined4 *)(param_4 + 8),0x40490fdb);
    FUN_001fbd2c(0x3d8f5c29,uVar2,param_4,auStack_3c);
    local_2c = FUN_001f7090(param_5,auStack_3c);
    local_30 = (float)FUN_00029504(local_2c,*(undefined4 *)(param_4 + 8));
    fVar3 = (float)FUN_00029504(*(undefined4 *)(param_4 + 8),*(undefined4 *)(param_5 + 8));
    if (((param_3 <= ABS(local_28)) || (param_1 <= local_18)) || (param_2 <= ABS(local_20))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if ((bVar1) ||
       (((param_3 <= ABS(local_28) && (ABS(local_30) < param_3)) &&
        ((local_18 < param_1 && (ABS(fVar3) < param_2)))))) {
      local_11 = '\x01';
    }
    else {
      local_11 = '\0';
    }
    if (local_11 != '\0') {
      DAT_004d62a0 = fVar3;
    }
  }
  return local_11;
}

