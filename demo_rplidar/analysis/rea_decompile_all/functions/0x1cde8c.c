// rea decompile_all
// name: FUN_001cde8c
// address: 0x1cde8c
// body: available
// range: 0x1cde8c-0x1ce097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001cde8c(float *param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  undefined1 auStack_44 [8];
  float local_3c;
  undefined1 auStack_38 [8];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  int local_14;
  float local_10;
  float local_c;
  
  FUN_001c97f8("start cal gyro motion error\r\n");
  FUN_001f5584(0x3f800000);
  FUN_001c97f8(">> gyro reset\r\n");
  iVar1 = FUN_001c9944(1);
  if (iVar1 == 0) {
    local_c = 62.831852;
    FUN_001f19cc(auStack_38);
    local_10 = (float)FUN_001f5640();
    FUN_001c97f8("start laser_theta:%05d,gyro_theta:%05d\r\n",(int)(local_30 * 10000.0),
                 (int)(local_10 * 10000.0));
    while( true ) {
      fVar3 = (float)FUN_001f5640();
      if (local_c <= ABS(fVar3 - local_10)) break;
      FUN_001d4718(0xffffff6a,0x96,600);
      FUN_001c86f0(0x707);
    }
    FUN_001d4718(0,0,41000);
    local_14 = FUN_001e9c92();
    while( true ) {
      iVar1 = FUN_001e9c92();
      if (99 < (uint)(iVar1 - local_14)) break;
      FUN_001c86f0(0x707);
    }
    local_18 = (float)FUN_001f5640();
    local_14 = FUN_001e9c92();
    while( true ) {
      iVar1 = FUN_001e9c92();
      if (1999 < (uint)(iVar1 - local_14)) break;
      FUN_001c86f0(0x707);
    }
    FUN_001f19cc(auStack_44);
    local_1c = FUN_00029504(local_18,local_10);
    local_30 = (float)FUN_001d27f0(local_30,local_1c);
    local_20 = (float)FUN_00029504(local_3c,local_30);
    local_24 = local_18 - local_10;
    local_28 = (local_24 + local_20) / local_24;
    local_2c = (float)FUN_001f55d0();
    *param_1 = local_2c * local_28;
    FUN_001c97f8("laser_theta:%05d,gyro_theta:%05d,cal_val:%05d\r\n",(int)(local_3c * 10000.0),
                 (int)(local_18 * 10000.0),(int)(*param_1 * 10000.0));
    FUN_001f5584(*param_1);
    FUN_001c97f8("cal gyro motion error ok!");
    uVar2 = 1;
  }
  else {
    FUN_001c97f8("cal gyro null fail\r\n");
    uVar2 = 0;
  }
  return uVar2;
}

