// rea decompile_all
// name: FUN_001cbb20
// address: 0x1cbb20
// body: available
// range: 0x1cbb20-0x1cbc6d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cbb20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                 char param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [12];
  undefined8 local_14;
  undefined4 local_c;
  
  iVar1 = FUN_001eb01e(0x26,param_5);
  if (iVar1 != 0) {
    FUN_001cb840(1);
    FUN_001eb01e(0x25,1);
    if (param_5 == '\0') {
      uVar3 = FUN_001eb172(param_1,param_2,param_3,param_4);
    }
    else {
      uVar3 = FUN_001eb500();
    }
    local_14._4_4_ = (float)((ulonglong)uVar3 >> 0x20);
    local_14._0_4_ = (float)uVar3;
    local_c = 0;
    dVar4 = (double)(float)local_14;
    dVar5 = (double)local_14._4_4_;
    local_14 = uVar3;
    FUN_001c97f8("380Relo::Centroid :(%f,%f)","380Relo::Centroid :(%f,%f)",SUB84(dVar4,0),
                 (int)((ulonglong)dVar4 >> 0x20),dVar5);
    uVar2 = FUN_001c98fc();
    FUN_001fba14(uVar2,&local_14,auStack_20);
    FUN_001c97f8("380Relo::Avoid wall!");
    local_28 = 0;
    local_24 = FUN_001e9c92();
    local_34 = param_1;
    uStack_30 = param_2;
    uStack_2c = param_3;
    if (param_5 == '\x01') {
      FUN_001e5e78(auStack_20,&LAB_001cb93c_1,&local_34,0,0,0x767,0x20);
    }
    else {
      FUN_001e5e78(auStack_20,&LAB_001cb864_1,&local_34,0,0,0x767,0x20);
    }
    FUN_001eb01e(0x25,0);
  }
  return;
}

