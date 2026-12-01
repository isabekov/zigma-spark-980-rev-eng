// rea decompile_all
// name: FUN_00208740
// address: 0x208740
// body: available
// range: 0x208740-0x20880d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00208740(undefined4 *param_1,int param_2)

{
  undefined1 uVar1;
  void *pvVar2;
  int *piVar3;
  ostream *poVar4;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_28 [8];
  
  FUN_00219b4c(&local_70);
  param_1[4] = local_70;
  param_1[5] = uStack_6c;
  param_1[6] = uStack_68;
  param_1[7] = uStack_64;
  param_1[8] = local_60;
  param_1[9] = uStack_5c;
  param_1[0xc] = local_50;
  param_1[0xd] = uStack_4c;
  param_1[0xe] = uStack_48;
  param_1[0xf] = uStack_44;
  param_1[0x10] = local_40;
  param_1[0x11] = uStack_3c;
  param_1[0x12] = uStack_38;
  param_1[0x13] = uStack_34;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *param_1 = &PTR_LAB_00207f70_1_00464a58;
  param_1[0x16] = 0;
  if (*(char *)(param_2 + 0x8d) != '\0') {
    if (*(char *)(param_2 + 0x80) == '\0') {
      FUN_002524a8(auStack_28,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/submap_2d.cc"
                   ,0x4a);
      poVar4 = (ostream *)FUN_0024ffcc(auStack_28);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar4,"Check failed: proto.grid().has_probability_grid_2d() ",0x35);
      do {
        FUN_002524ee(auStack_28);
      } while( true );
    }
    pvVar2 = operator_new(0x90);
    FUN_00206cc4(pvVar2,param_2 + 0x38);
    piVar3 = (int *)param_1[0x16];
    param_1[0x16] = pvVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  uVar1 = *(undefined1 *)(param_2 + 0x8c);
  param_1[0x14] = *(undefined4 *)(param_2 + 0x88);
  *(undefined1 *)(param_1 + 0x15) = uVar1;
  return param_1;
}

