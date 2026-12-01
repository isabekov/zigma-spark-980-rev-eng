// rea decompile_all
// name: FUN_001f3c18
// address: 0x1f3c18
// body: available
// range: 0x1f3c18-0x1f3e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001f3c18(float *param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_40;
  uint local_3c [2];
  uint local_34;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  char local_11;
  float local_10;
  float local_c;
  
  FUN_001f3408(local_3c);
  local_11 = '\0';
  if ((DAT_004d5930 != '\0') && (local_3c[0] < DAT_004d5934)) {
    local_1c = DAT_004d592c;
    local_40 = (float)FUN_00029504(DAT_004d592c,*(undefined4 *)(param_2 + 8));
    local_11 = FUN_001f3b08(&local_40,local_3c,param_3);
  }
  if ((local_11 != '\x01') && (local_3c[0] < DAT_004d5928)) {
    for (local_18 = 0; local_18 < 7; local_18 = local_18 + 1) {
      if ((*(uint *)(&DAT_00470f10 + local_18 * 0xc) & local_34) != 0) {
        local_c = *(float *)(&DAT_004d58dc + local_18 * 8);
        local_10 = *(float *)(&DAT_004d58e0 + local_18 * 8);
        break;
      }
    }
    FUN_001f3234("dist:%f dir:%f\r\n","dist:%f dir:%f\r\n",SUB84((double)local_c,0),
                 (int)((ulonglong)(double)local_c >> 0x20),
                 (double)(local_10 * 180.0) / 3.141592653589793);
    fVar1 = (float)FUN_000a2ae0();
    if (local_c < fVar1 / 2000.0 + 0.03) {
      FUN_001f18d4(&local_58);
      if (3.1415927 < local_10) {
        local_10 = local_10 - 6.2831855;
      }
      local_10 = -local_10;
      local_20 = FUN_001d27f0(DAT_004d5924,local_10);
      FUN_001fbd2c(local_c,local_20,&DAT_004d591c,&local_4c);
      local_24 = FUN_001d27f0(local_10,0x3fc90fdb);
      local_28 = atan2f(local_48 - local_54,local_4c - local_58);
      local_1c = FUN_001d27f0(local_28,0x3fc90fdb);
      local_40 = (float)FUN_00029504(local_1c,local_50);
      FUN_001f3234(" L_B_T:%d\r\n",(int)(longlong)((local_40 * 180.0) / 3.1415927));
      local_11 = '\x01';
    }
  }
  if (local_11 == '\x01') {
    *param_1 = local_40;
  }
  return local_11 == '\x01';
}

