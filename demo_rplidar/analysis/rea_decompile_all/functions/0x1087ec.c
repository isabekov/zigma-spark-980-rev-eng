// rea decompile_all
// name: FUN_001087ec
// address: 0x1087ec
// body: available
// range: 0x1087ec-0x1088ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001087ec(int param_1)

{
  ostream *poVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined1 auStack_20 [12];
  
  FUN_0024f8a8(auStack_20,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1750);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"DynamicCleaning::reset()",0x18);
  FUN_0024ff84(auStack_20);
  puVar4 = *(undefined4 **)(param_1 + 0x8c);
  puVar3 = *(undefined4 **)(param_1 + 0x90);
  bVar5 = puVar4 != puVar3;
  *(undefined4 **)(param_1 + 0x48) = *(undefined4 **)(param_1 + 0x44);
  puVar2 = *(undefined4 **)(param_1 + 0x44);
  if (bVar5) {
    puVar2 = puVar4;
  }
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  while (bVar5) {
    if ((void *)*puVar2 != (void *)0x0) {
      operator_delete((void *)*puVar2);
    }
    puVar2 = puVar2 + 3;
    bVar5 = puVar3 != puVar2;
  }
  *(undefined4 **)(param_1 + 0x90) = puVar4;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  FUN_0002fc74(param_1 + 800,*(undefined4 *)(param_1 + 0x328));
  *(int *)(param_1 + 0x32c) = param_1 + 0x324;
  *(int *)(param_1 + 0x330) = param_1 + 0x324;
  *(undefined4 *)(param_1 + 0x328) = 0;
  *(undefined4 *)(param_1 + 0x334) = 0;
  FUN_0002fc74(param_1 + 0x338,*(undefined4 *)(param_1 + 0x340));
  *(int *)(param_1 + 0x344) = param_1 + 0x33c;
  *(int *)(param_1 + 0x348) = param_1 + 0x33c;
  *(undefined4 *)(param_1 + 0x340) = 0;
  *(undefined4 *)(param_1 + 0x34c) = 0;
  FUN_0002fc74(param_1 + 0x350,*(undefined4 *)(param_1 + 0x358));
  *(int *)(param_1 + 0x35c) = param_1 + 0x354;
  *(int *)(param_1 + 0x360) = param_1 + 0x354;
  *(undefined4 *)(param_1 + 0x358) = 0;
  *(undefined4 *)(param_1 + 0x364) = 0;
  FUN_0002fc74(param_1 + 0x368,*(undefined4 *)(param_1 + 0x370));
  *(undefined4 *)(param_1 + 0x370) = 0;
  *(undefined4 *)(param_1 + 0x37c) = 0;
  *(undefined4 *)(param_1 + 0x398) = 0;
  *(undefined4 *)(param_1 + 0x394) = 0;
  *(undefined4 *)(param_1 + 0x390) = 0;
  *(undefined4 *)(param_1 + 0x38c) = 0;
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 900) = *(undefined4 *)(param_1 + 0x380);
  *(int *)(param_1 + 0x374) = param_1 + 0x36c;
  *(int *)(param_1 + 0x378) = param_1 + 0x36c;
  return;
}

