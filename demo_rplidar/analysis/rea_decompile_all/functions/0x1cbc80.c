// rea decompile_all
// name: FUN_001cbc80
// address: 0x1cbc80
// body: available
// range: 0x1cbc80-0x1cbda7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cbc80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [12];
  undefined8 local_1c;
  undefined4 local_14;
  
  DAT_00574410 = param_1;
  DAT_00574414 = param_2;
  DAT_00574418 = param_3;
  iVar1 = FUN_001eb01e(0x2e,0);
  if (iVar1 != 0) {
    FUN_001cb840(1);
    FUN_001eb01e(0x25,1);
    local_1c = FUN_001eb172(param_1,param_2,param_3,0);
    local_14 = 0;
    FUN_001c97f8("380Relo::m_Centroid :(%f,%f)","380Relo::m_Centroid :(%f,%f)",
                 SUB84((double)(float)local_1c,0),(int)((ulonglong)(double)(float)local_1c >> 0x20),
                 (double)(float)((ulonglong)local_1c >> 0x20));
    if ((NAN((float)local_1c)) || (NAN(local_1c._4_4_))) {
      FUN_001c97f8("m_Parallel_Centroid is Nan2");
      FUN_001eb01e(0x19,0);
    }
    else {
      uVar2 = FUN_001c98fc();
      FUN_001fba14(uVar2,&local_1c,auStack_28);
      FUN_001c97f8("380Relo::Parallel_Avoid wall!");
      FUN_001e5e78(auStack_28,&LAB_001cba7c_1,0,1,0,0x767,0x20);
      FUN_001d4718(0,0,41000);
      FUN_001eb01e(0x25,0);
    }
  }
  return;
}

