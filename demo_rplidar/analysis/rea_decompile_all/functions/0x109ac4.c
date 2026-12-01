// rea decompile_all
// name: FUN_00109ac4
// address: 0x109ac4
// body: available
// range: 0x109ac4-0x109ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00109ac4(int param_1)

{
  undefined4 uVar1;
  ostream *poVar2;
  int iVar3;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  int local_28;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined4 local_1c;
  
  if (*(char *)(param_1 + 0x28) != '\0') {
    return;
  }
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x7e5);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"RoomCleaning::update_voxels",0x1b);
  FUN_0024ff84(auStack_30);
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x7e6);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"  v1=",5);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  FUN_0024ff84(auStack_30);
  FUN_001098e4(auStack_30,param_1);
  FUN_0002fc74(param_1 + 0x10,*(undefined4 *)(param_1 + 0x18));
  uVar1 = local_1c;
  iVar3 = param_1 + 0x14;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(int *)(param_1 + 0x1c) = iVar3;
  *(int *)(param_1 + 0x20) = iVar3;
  if (local_28 != 0) {
    *(int *)(param_1 + 0x18) = local_28;
    *(undefined1 **)(param_1 + 0x1c) = local_24;
    *(undefined1 **)(param_1 + 0x20) = local_20;
    *(int *)(local_28 + 4) = iVar3;
    local_28 = 0;
    local_1c = 0;
    local_24 = auStack_2c;
    *(undefined4 *)(param_1 + 0x24) = uVar1;
    local_20 = local_24;
  }
  FUN_0002fc74(auStack_30,0);
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x7e8);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"  v2=",5);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  FUN_0024ff84(auStack_30);
  *(undefined1 *)(param_1 + 0x28) = 1;
  return;
}

