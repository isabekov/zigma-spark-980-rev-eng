// rea decompile_all
// name: FUN_0002b800
// address: 0x2b800
// body: available
// range: 0x2b800-0x2ba03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002b800(undefined4 *param_1,int *param_2,int *param_3,int *param_4,byte *param_5)

{
  undefined1 **ppuVar1;
  int iVar2;
  ostream *poVar3;
  undefined4 uVar4;
  undefined1 **ppuVar5;
  byte bVar6;
  undefined1 **ppuVar7;
  int iVar8;
  int param2;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 auStack_a8 [8];
  undefined1 *local_a0;
  int iStack_9c;
  undefined1 auStack_98 [16];
  undefined1 *local_88 [2];
  undefined1 auStack_80 [16];
  undefined1 *local_70 [2];
  undefined1 auStack_68 [16];
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [16];
  undefined1 *puStack_28;
  
  iVar10 = *param_2;
  iVar8 = *param_3;
  param2 = *param_4;
  bVar6 = *param_5;
  local_a0 = auStack_98;
  FUN_000274ec(&local_a0,"VIRTUAL_WALL_CLEAR","");
  local_88[0] = auStack_80;
  FUN_000274ec(local_88,"VIRTUAL_WALL_ADD_LINES","");
  local_70[0] = auStack_68;
  FUN_000274ec(local_70,"VIRTUAL_WALL_ADD_QUADS","");
  local_58[0] = auStack_50;
  FUN_000274ec(local_58,"VIRTUAL_WALL_CLEAR_MAP_LIMIT","");
  local_40[0] = auStack_38;
  FUN_000274ec(local_40,"VIRTUAL_WALL_SET_MAP_LIMIT","");
  if (iVar10 == 0) {
    uVar11 = 0xffffffff;
    param2 = 1;
    iVar9 = 0;
  }
  else if (iVar10 == 1) {
    uVar11 = 4;
    iVar9 = 5;
  }
  else if (iVar10 == 2) {
    uVar11 = 8;
    iVar9 = 9;
  }
  else if (iVar10 == 4) {
    uVar11 = 1;
    iVar9 = 2;
  }
  else {
    uVar11 = 0xffffffff;
    iVar9 = 0;
  }
  if (*(int *)*param_1 == 0) {
    bVar6 = bVar6 | 1;
  }
  if (bVar6 == 0) {
    FUN_0024f8a8(auStack_a8,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0x14f8);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_a8);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"set_callback_cmd:",0x11);
    poVar3 = std::__ostream_insert<char,std::char_traits<char>>
                       (poVar3,(&local_a0)[iVar10 * 6],*(int *)(auStack_98 + iVar10 * 0x18 + -4));
    std::__ostream_insert<char,std::char_traits<char>>(poVar3," count:",7);
    std::ostream::operator<<(poVar3,param2);
    FUN_0024ff84(auStack_a8);
    printf("set_callback_cmd:%d %d",iVar10,param2);
    FUN_0002b760(iVar10,iVar8,iVar9 * param2,*(undefined4 *)*param_1);
  }
  iVar2 = FUN_000ee444();
  if (iVar2 != 0) {
    if (iVar10 == 1) {
      uVar4 = FUN_000ee444();
      FUN_000ee8a0(uVar4,6,0,0,0);
      if (0 < param2) {
        iVar8 = iVar8 + 4;
        iVar10 = 0;
        do {
          uVar4 = FUN_000ee444();
          FUN_000ee8a0(uVar4,8,0,iVar8,uVar11);
          iVar10 = iVar10 + 1;
          iVar8 = iVar8 + iVar9 * 4;
        } while (param2 != iVar10);
      }
    }
    else if (iVar10 == 2) {
      uVar11 = FUN_000ee444();
      FUN_000ee8a0(uVar11,7,0,0,0);
      if (0 < param2) {
        iVar10 = 0;
        do {
          uVar11 = FUN_000ee444();
          FUN_000ee8a0(uVar11,9,0,iVar8,iVar9);
          iVar10 = iVar10 + 1;
          iVar8 = iVar8 + iVar9 * 4;
        } while (param2 != iVar10);
      }
    }
    else if (iVar10 == 0) {
      uVar11 = FUN_000ee444();
      FUN_000ee8a0(uVar11,5,0,0,0);
    }
  }
  ppuVar7 = &puStack_28;
  do {
    ppuVar1 = ppuVar7 + -6;
    ppuVar5 = ppuVar7 + -4;
    ppuVar7 = ppuVar7 + -6;
    if ((undefined1 **)*ppuVar1 != ppuVar5) {
      operator_delete(*ppuVar1);
    }
  } while (ppuVar7 != &local_a0);
  return;
}

