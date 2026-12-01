// rea decompile_all
// name: FUN_001cb544
// address: 0x1cb544
// body: available
// range: 0x1cb544-0x1cb6cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cb544(int param_1)

{
  int iVar1;
  float fVar2;
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [12];
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_1 == 0) {
    FUN_001c97f8("hoslam_calibration");
    FUN_001f5584(0x3f800000);
    FUN_001c9b38(0,9,1);
    iVar1 = FUN_001e9086();
    if (iVar1 != 1) {
      puts("hoslam_calibration: hoslam reset");
      FUN_001e909c(0);
      FUN_001cf79c(500);
    }
    iVar1 = FUN_001e9086();
    if (iVar1 == 1) {
      puts("hoslam_calibration: hoslam reset->resume");
      FUN_001e909c(2);
      FUN_001cb4b0(1);
    }
    FUN_001cf79c(1000);
    FUN_001f5b98(0);
    FUN_001f5974(4,0);
    FUN_001f5974(6,0);
    FUN_001f1b90(0);
    local_c = 0xff;
    FUN_001ce0b4(&local_c);
    FUN_001c97f8("RadiaCalibrate begin \n");
    local_10 = 0;
    FUN_001f19cc(auStack_1c);
    FUN_001d04e0(0x40000000);
    FUN_001f19cc(auStack_28);
    fVar2 = (float)FUN_001fb9d0(auStack_1c,auStack_28);
    if (fVar2 < 1.5) {
      FUN_001c97f8("laser cal err: dist < 1.5m\n");
      FUN_001cf5b4(7);
      FUN_001cf20c();
    }
    FUN_001ea9c6();
    FUN_001cde8c(&local_10);
    FUN_001ea9e2(local_10,local_c);
    FUN_001e909c(0);
    FUN_001f5a24();
    FUN_001f1b90(1);
    FUN_001f5b98(1);
  }
  else if (param_1 == 1) {
    FUN_001c97f8("hoslam_acc_flat start ");
    FUN_001ea1ba(0x6d,0,0);
    while( true ) {
      FUN_001d4718(0,0,41000);
      iVar1 = FUN_001ea1ba(0x6c,0,0);
      if (iVar1 != 0) break;
      FUN_001cf79c(100);
    }
    FUN_001c97f8("hoslam_acc_flat end ");
  }
  return;
}

