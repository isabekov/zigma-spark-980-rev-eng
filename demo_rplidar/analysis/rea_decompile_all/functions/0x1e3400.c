// rea decompile_all
// name: FUN_001e3400
// address: 0x1e3400
// body: available
// range: 0x1e3400-0x1e3557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e3400(void)

{
  uint in_fpscr;
  float fVar1;
  undefined4 local_34 [3];
  float local_28;
  float fStack_24;
  undefined1 auStack_1c [16];
  
  FUN_001f9568();
  FUN_001e33e8();
  FUN_001f19cc(auStack_1c);
  FUN_001f98d0(auStack_1c);
  FUN_001f1a3c(&local_28);
  DAT_004d43b4 = local_28;
  DAT_004d43b8 = fStack_24;
  FUN_001f18d4(local_34);
  if ((short)DAT_004d17b8 == 0) {
    DAT_00470eec = (float)FUN_001f787c();
  }
  else {
    fVar1 = (float)VectorSignedToFloat((int)(short)DAT_004d17b8,(byte)(in_fpscr >> 0x16) & 3);
    DAT_00470eec = fVar1 / 1000.0;
  }
  FUN_001f7e08(local_34[0],local_34[1],local_34[2]);
  fVar1 = ((DAT_00470eec * 1.2 + 1.0) / 0.15) * 1000.0;
  DAT_004d43bc = (uint)(0.0 < fVar1) * (int)fVar1;
  DAT_004d43c0 = FUN_001e9c92();
  FUN_001e2dd4();
  FUN_001e3154("nor pos=%f,%f.\r\n","nor pos=%f,%f.\r\n",SUB84((double)DAT_004d43b4,0),
               (int)((ulonglong)(double)DAT_004d43b4 >> 0x20),(double)DAT_004d43b8);
  FUN_001e3154("back dist=%f.\r\n","back dist=%f.\r\n",SUB84((double)DAT_00470eec,0),
               (int)((ulonglong)(double)DAT_00470eec >> 0x20));
  if (((byte)DAT_004d17bc & 1) != 0) {
    FUN_001f57f4();
  }
  FUN_001d5b56(&LAB_001e3270_1,0,1);
  return;
}

