// rea decompile_all
// name: FUN_00123e54
// address: 0x123e54
// body: available
// range: 0x123e54-0x123f75 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00123e54(int param_1,undefined4 param_2)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  ostream *poVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  void *local_2c [3];
  
  iVar7 = *(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2;
  iVar10 = iVar7 * -0x57403d5d;
  if (0 < iVar10) {
    if ((*(int *)(param_1 + 0x78) != *(int *)(param_1 + 0x7c)) &&
       (iVar10 == *(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 4)) {
      FUN_0024f8a8(local_2c,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0xc7c);
      poVar4 = (ostream *)FUN_0024ffcc(local_2c);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar4,"RoomCleaning::restoreStrategyInfo(size=",0x27);
      poVar4 = (ostream *)std::ostream::operator<<(poVar4,iVar10);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,", manual=",9);
      poVar4 = std::ostream::_M_insert<bool>(SUB41(poVar4,0));
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,")",1);
      FUN_0024ff84(local_2c);
      FUN_001029e8((pthread_mutex_t *)(param_1 + 0x100));
      puVar5 = *(undefined4 **)(param_1 + 0x78);
      puVar6 = *(undefined4 **)(param_1 + 0x54);
      puVar8 = puVar5;
      do {
        puVar9 = puVar8 + 4;
        uVar2 = *(ushort *)(puVar8 + 2);
        uVar3 = *(ushort *)((int)puVar8 + 10);
        *puVar6 = *puVar8;
        uVar11 = puVar8[1];
        puVar6[0xed] = (uint)uVar2;
        puVar6[0xeb] = uVar11;
        bVar1 = *(byte *)(puVar8 + 3);
        puVar6[0xee] = (uint)uVar3;
        *(byte *)(puVar6 + 0xef) =
             *(byte *)(puVar6 + 0xef) & 0xfc | bVar1 & 1 | *(byte *)(puVar8 + 3) & 2;
        puVar6 = puVar6 + 0x10b;
        puVar8 = puVar9;
      } while (puVar5 + iVar7 * -0x1d00f574 != puVar9);
      *(undefined4 **)(param_1 + 0x7c) = puVar5;
      FUN_0010a944(param_1 + 0x78);
      FUN_0010a494(local_2c,param_1);
      uVar11 = FUN_00122d98(param_1,local_2c,param_2);
      if (local_2c[0] != (void *)0x0) {
        operator_delete(local_2c[0]);
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
      return uVar11;
    }
  }
  return 0;
}

