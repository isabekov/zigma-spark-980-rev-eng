// rea decompile_all
// name: FUN_00127060
// address: 0x127060
// body: available
// range: 0x127060-0x12711d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00127060(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  ostream *poVar2;
  undefined4 uVar3;
  undefined1 auStack_64 [8];
  void *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  void *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  void *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_28;
  int local_24;
  
  local_5c = (void *)0x0;
  local_58 = 0;
  local_54 = 0;
  local_50 = (void *)0x0;
  local_4c = 0;
  local_48 = 0;
  local_44 = (void *)0x0;
  local_40 = 0;
  local_3c = 0;
  if (param_3 == 0) {
    uVar3 = FUN_00030b88();
    iVar1 = FUN_000b4ab0(uVar3,&local_5c);
LAB_001270f6:
    if (iVar1 != 0) {
      uVar3 = FUN_00124998(param_1,&local_5c,param_2,param_3,param_4);
      goto LAB_001270c8;
    }
  }
  else {
    local_24 = 0;
    local_28 = 0;
    if (((*(int *)(param_1 + 0xd8) != 0) &&
        (iVar1 = (**(code **)(param_1 + 0xdc))(param_1 + 0xd0,&local_5c), iVar1 != 0)) &&
       (local_28 != 0)) {
      iVar1 = 0;
      if (local_24 != 0) {
        iVar1 = 1;
      }
      goto LAB_001270f6;
    }
  }
  FUN_0024f8a8(auStack_64,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x115a);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_64);
  std::operator<<(poVar2," map fail");
  uVar3 = 0xffffffff;
  FUN_0024ff84(auStack_64);
LAB_001270c8:
  if (local_44 != (void *)0x0) {
    operator_delete(local_44);
  }
  if (local_50 != (void *)0x0) {
    operator_delete(local_50);
  }
  if (local_5c != (void *)0x0) {
    operator_delete(local_5c);
  }
  return uVar3;
}

