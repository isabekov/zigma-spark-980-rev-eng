// rea decompile_all
// name: FUN_001e7580
// address: 0x1e7580
// body: available
// range: 0x1e7580-0x1e77f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001e7580(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  float *pfVar4;
  undefined4 uVar5;
  bool bVar6;
  float fVar7;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  short *local_1c;
  float local_18;
  float local_14;
  
  if (((DAT_004d4cb3 == '\x01') && (iVar1 = FUN_001c8370(), iVar1 != 0xd)) &&
     (uVar2 = FUN_001cf7cc(DAT_004d4ca8), uVar2 < 0xc9)) {
    if (DAT_004d4cb1 != '\x01') {
      puVar3 = (undefined4 *)FUN_001e7258();
      local_28 = *puVar3;
      uStack_24 = puVar3[1];
      local_20 = puVar3[2];
      local_14 = (float)FUN_00029504(DAT_004d4c9c,local_20);
      local_14 = ABS(local_14);
      local_18 = (float)FUN_001fb9d0(&local_28,&DAT_004d4c94);
      if ((0.7853982 < local_14) || (0.15 < local_18)) {
        DAT_004d4cb1 = '\x01';
      }
    }
    local_1c = (short *)FUN_001e7234();
    if (((int)local_1c[1] == -(int)*local_1c) && (local_1c[1] != 0)) {
      DAT_004d4cb4 = FUN_001e9c92();
      DAT_004d4cb2 = '\0';
    }
    else {
      iVar1 = FUN_001e9c92();
      if ((uint)(iVar1 - DAT_004d4cb4) < 0xc9) {
        DAT_004d4cb8 = DAT_004d4ca8;
      }
      else {
        DAT_004d4cb2 = '\x01';
      }
    }
    if ((((DAT_004d4cb2 == '\0') || (DAT_004d4cb8 == DAT_004d4ca8)) || (DAT_004d4cb1 == '\0')) ||
       (iVar1 = FUN_001d49d4(), iVar1 == 0)) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    if (bVar6) {
      pfVar4 = (float *)FUN_001e7258();
      local_34 = *pfVar4;
      local_30 = pfVar4[1];
      local_2c = pfVar4[2];
      local_38 = 0.0;
      fVar7 = (float)FUN_000a2ae0();
      iVar1 = FUN_001e731c(fVar7 / 2000.0 + DAT_00470ef8,&DAT_004d4ca0,&local_38);
      if (iVar1 != 0) {
        FUN_001e71c4("trigger vr bump:%d\n",(int)(longlong)((local_38 * 180.0) / 3.1415927));
        FUN_001e71c4("trigger pose:%d,%d,%d\n",(int)(local_34 * 1000.0),(int)(local_30 * 1000.0),
                     (int)(local_2c * 1000.0));
        uVar5 = FUN_001f37e4(local_38);
        FUN_001cf9fa(uVar5,200);
        DAT_004d4c94 = local_34;
        DAT_004d4c98 = local_30;
        DAT_004d4c9c = local_2c;
        DAT_004d4cb1 = 0;
        return 1;
      }
    }
  }
  return 0;
}

