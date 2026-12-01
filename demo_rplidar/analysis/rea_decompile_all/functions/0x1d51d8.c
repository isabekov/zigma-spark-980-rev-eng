// rea decompile_all
// name: FUN_001d51d8
// address: 0x1d51d8
// body: available
// range: 0x1d51d8-0x1d5367 inclusive
// range: 0x1d5380-0x1d53eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d51d8(int param_1)

{
  uint uVar1;
  int iVar2;
  ushort local_24;
  ushort local_22;
  ushort local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  short local_14;
  short local_12;
  uint local_10;
  undefined1 local_9;
  
  if ((((*(int *)(param_1 + 0x10) == 0) || (*(int *)(param_1 + 0x10) == 1)) ||
      (*(int *)(param_1 + 0x10) == 4)) || (*(int *)(param_1 + 0x10) == 5)) {
    local_9 = 0;
    local_10 = DAT_004d2270;
    FUN_001cf83c(DAT_004d2280);
    local_18 = FUN_001f5640();
    local_1c = FUN_00029504(DAT_004d2278,local_18);
    if ((*(int *)(param_1 + 0x10) == 4) || (*(int *)(param_1 + 0x10) == 5)) {
      if (*(int *)(param_1 + 0x10) == 4) {
        local_9 = 1;
      }
      local_10 = (uint)(DAT_004d2270 != 1);
      DAT_004d2274 = local_10;
    }
    else {
      DAT_004d2274 = DAT_004d2270;
    }
    iVar2 = FUN_001e60d4(local_1c,0x3f800000,0x3f800000,&DAT_004d227c,local_10,local_9,0,&local_24);
    if (iVar2 != 0) {
      FUN_001d4718((int)DAT_004d227e,(int)DAT_004d227c,41000);
      FUN_001d4ac4("t-i-p out v=%d,%d\r\n",(int)DAT_004d227e,(int)DAT_004d227c);
      return 1;
    }
    local_1e = FUN_001cf980();
    uVar1 = (int)(short)local_22 >> 0x1f;
    if ((int)(uint)local_1e < (int)(((int)(short)local_22 ^ uVar1) - uVar1)) {
      if ((short)local_22 < 1) {
        local_22 = -local_1e;
      }
      else {
        local_22 = local_1e;
      }
      if ((short)local_24 < 1) {
        local_24 = -local_1e;
      }
      else {
        local_24 = local_1e;
      }
    }
    FUN_001d4718((int)(short)local_22,(int)(short)local_24,600);
  }
  else {
    FUN_001cf83c(0x3fffff);
    switch(*(undefined4 *)(param_1 + 0x10)) {
    case 2:
      if (DAT_004d2270 == 1) {
        local_12 = 0x96;
        local_14 = 0x4b;
      }
      else {
        local_12 = 0x4b;
        local_14 = 0x96;
      }
      break;
    case 3:
      if (DAT_004d2270 == 0) {
        local_12 = 0x96;
        local_14 = 0x4b;
      }
      else {
        local_12 = 0x4b;
        local_14 = 0x96;
      }
      break;
    default:
      local_14 = 0;
      local_12 = 0;
      break;
    case 6:
    case 7:
      local_14 = -100;
      local_12 = -100;
    }
    FUN_001d46c8((int)local_12,(int)local_14);
  }
  return 0;
}

