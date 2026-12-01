// rea decompile_all
// name: FUN_0009b5e4
// address: 0x9b5e4
// body: available
// range: 0x9b5e4-0x9b719 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0009b5e4(int param_1)

{
  ostream *poVar1;
  int iVar2;
  undefined4 extraout_r1;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auStack_30 [12];
  
  *(undefined4 *)(param_1 + 0x3c) = 1;
  FUN_00048dfc(2);
  lVar4 = FUN_0004be44();
  if (*(int *)(param_1 + 0x3c) == 1) {
    do {
      DataMemoryBarrier(0x1b);
      uVar3 = DAT_0048e548 & 1;
      if (((DAT_0048e548 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0048e548), iVar2 != 0)) {
        DAT_0048e54c = 1;
        DAT_0048e550 = 1;
        DAT_0048e54d = (undefined1)uVar3;
        DAT_0048e558 = DAT_0048e54d;
        DAT_0048e55c = uVar3;
        DAT_0048e560 = uVar3;
        DAT_0048e564 = uVar3;
        DAT_0048e568 = uVar3;
        DAT_0048e56c = uVar3;
        DAT_0048e570 = uVar3;
        DAT_0048e57c = uVar3;
        DAT_0048e584 = uVar3;
        DAT_0048e588 = uVar3;
        DAT_0048e58d = DAT_0048e54d;
        __cxa_guard_release(&DAT_0048e548);
        __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
      }
      if (DAT_0048e559 != '\0') {
        FUN_0024f8a8(auStack_30,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc",
                     0xd6);
        poVar1 = (ostream *)FUN_0024ffcc(auStack_30);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar1,"relocation:laser error,exit!",0x1c);
        FUN_0024ff84(auStack_30);
        FUN_00048e58(2);
        *(undefined4 *)(param_1 + 0x3c) = 3;
      }
      FUN_0004be64(0x32);
    } while (*(int *)(param_1 + 0x3c) == 1);
  }
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc",0xdc);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"relocate time=",0xe);
  lVar5 = FUN_0004be44();
  __aeabi_uldivmod((int)(lVar5 - lVar4),(int)((ulonglong)(lVar5 - lVar4) >> 0x20),1000,0);
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar1));
  FUN_0024ff84(auStack_30);
  return;
}

