// rea decompile_all
// name: FUN_00122c78
// address: 0x122c78
// body: available
// range: 0x122c78-0x122d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00122c78(undefined4 param_1,int *param_2)

{
  ostream *poVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_20 [12];
  
  FUN_0024f8a8(auStack_20,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x97c);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,"RoomCleaning::sort_room_by_order()",0x22);
  FUN_0024ff84(auStack_20);
  iVar3 = param_2[1];
  iVar5 = *param_2;
  iVar4 = iVar3;
  if (iVar5 != iVar3) {
    FUN_00122a38(iVar5,iVar3,(0x1f - LZCOUNT((iVar3 - iVar5 >> 2) * -0x57403d5d)) * 2,0);
    if (iVar3 - iVar5 < 0x46ec) {
      FUN_00101a70(iVar5,iVar3);
    }
    else {
      iVar4 = iVar5 + 0x42c0;
      FUN_00101a70(iVar5,iVar4);
      if (iVar3 != iVar4) {
        do {
          iVar5 = iVar4 + 0x42c;
          FUN_001019e0(iVar4);
          iVar4 = iVar5;
        } while (iVar3 != iVar5);
        iVar3 = param_2[1];
        iVar4 = *param_2;
        goto LAB_00122d02;
      }
    }
    iVar3 = param_2[1];
    iVar4 = *param_2;
  }
LAB_00122d02:
  iVar3 = (iVar3 - iVar4 >> 2) * -0x57403d5d;
  if (0 < iVar3) {
    iVar5 = 0;
    iVar2 = 0;
    do {
      *(int *)(iVar4 + iVar5) = iVar2;
      iVar2 = iVar2 + 1;
      iVar5 = iVar5 + 0x42c;
    } while (iVar2 != iVar3);
  }
  return;
}

