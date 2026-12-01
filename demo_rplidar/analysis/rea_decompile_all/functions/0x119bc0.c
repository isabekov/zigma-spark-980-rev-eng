// rea decompile_all
// name: FUN_00119bc0
// address: 0x119bc0
// body: available
// range: 0x119bc0-0x119d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00119bc0(int param_1)

{
  byte bVar1;
  ostream *poVar2;
  int iVar3;
  undefined4 ***__s;
  undefined4 **ppuVar4;
  undefined4 uVar5;
  uint in_fpscr;
  undefined4 **ppuVar6;
  undefined4 **local_f0;
  undefined4 **local_ec;
  undefined4 **local_e8;
  undefined1 *local_e4 [2];
  undefined1 auStack_dc [16];
  undefined1 *local_cc [2];
  undefined1 auStack_c4 [16];
  undefined4 ***local_b4;
  undefined4 ***local_b0;
  undefined4 ***local_ac [4];
  undefined1 *local_9c [2];
  undefined1 auStack_94 [16];
  undefined1 *local_84 [2];
  undefined1 auStack_7c [16];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  
  FUN_0024f8a8(&local_6c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0xb5c);
  poVar2 = (ostream *)FUN_0024ffcc(&local_6c);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar2,"RoomCleaning::segment_when_map_extended()",0x29);
  FUN_0024ff84(&local_6c);
  FUN_001029e8((pthread_mutex_t *)(param_1 + 0x100));
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  if ((*(int *)(param_1 + 0xd8) == 0) ||
     (iVar3 = (**(code **)(param_1 + 0xdc))(param_1 + 0xd0,&local_6c), iVar3 == 0)) {
    uVar5 = 0xffffffff;
  }
  else {
    if ((*(int *)(param_1 + 0xe8) == 0) ||
       (iVar3 = (**(code **)(param_1 + 0xec))(param_1 + 0xe0,&local_f0), iVar3 == 0)) {
      local_e8 = (undefined4 **)0x0;
      local_ec = (undefined4 **)0x0;
      local_f0 = (undefined4 **)0x0;
    }
    iVar3 = FUN_0004be1c();
    if (iVar3 != 0) {
      FUN_0004d808(local_cc);
      FUN_0004bec4(&local_b4);
      FUN_0002c208(local_e4,local_cc,&local_b4);
      if ((undefined4 ****)local_b4 != local_ac) {
        operator_delete(local_b4);
      }
      if (local_cc[0] != auStack_c4) {
        operator_delete(local_cc[0]);
      }
      local_b4 = (undefined4 ***)0x0;
      local_b0 = (undefined4 ***)0x0;
      local_ac[0] = (undefined4 ***)0x0;
      __s = operator_new(0x20);
      local_b4 = __s;
      local_ac[0] = __s + 8;
      memset(__s,0,0x20);
      bVar1 = *(byte *)(param_1 + 0x168);
      *__s = local_f0;
      ppuVar6 = (undefined4 **)VectorUnsignedToFloat((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
      __s[4] = *(undefined4 ***)(param_1 + 0x1b0);
      __s[1] = local_ec;
      __s[2] = local_e8;
      ppuVar4 = *(undefined4 ***)(param_1 + 0x1b4);
      __s[3] = ppuVar6;
      __s[5] = ppuVar4;
      local_b0 = __s + 8;
      FUN_00069ad0(local_9c,local_e4,".fseg_ex");
      FUN_0014dc64(local_9c,&local_6c,&local_b4);
      if (local_9c[0] != auStack_94) {
        operator_delete(local_9c[0]);
      }
      FUN_00069ad0(local_84,local_e4,&DAT_003da0a4);
      FUN_00106dbc(param_1,local_84);
      if (local_84[0] != auStack_7c) {
        operator_delete(local_84[0]);
      }
      if (local_b4 != (undefined4 ***)0x0) {
        operator_delete(local_b4);
      }
      if (local_e4[0] != auStack_dc) {
        operator_delete(local_e4[0]);
      }
    }
    uVar5 = FUN_00119b34(param_1,&local_6c,&local_f0,0);
  }
  FUN_0002aa44(&local_6c);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return uVar5;
}

