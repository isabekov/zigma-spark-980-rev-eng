// rea decompile_all
// name: FUN_0006f26c
// address: 0x6f26c
// body: available
// range: 0x6f26c-0x6f463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006f26c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  ostream *poVar3;
  uint uVar4;
  undefined1 auStack_20 [12];
  
  uVar1 = FUN_00030b88();
  FUN_000ae38c(**(undefined4 **)(param_1 + 8),uVar1,0);
  uVar1 = FUN_00030b88();
  FUN_000ae38c(**(undefined4 **)(param_1 + 8),uVar1,2);
  uVar1 = FUN_00030b88();
  FUN_000ae468(uVar1,0.0 < *(float *)(*(int *)(param_1 + 8) + 4));
  uVar1 = FUN_00030b88();
  FUN_000aec64(uVar1,0.0 < *(float *)(*(int *)(param_1 + 8) + 8));
  uVar1 = FUN_00030b88();
  FUN_000add00(uVar1,0.0 < *(float *)(*(int *)(param_1 + 8) + 0xc));
  uVar1 = FUN_00030b88();
  FUN_000c3f40(uVar1,(int)*(float *)(*(int *)(param_1 + 8) + 0x10));
  FUN_00030b88();
  FUN_000c8ab8();
  DataMemoryBarrier(0x1b);
  uVar4 = DAT_0048e548 & 1;
  if (((DAT_0048e548 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0048e548), iVar2 != 0)) {
    DAT_0048e54c = 1;
    DAT_0048e550 = 1;
    DAT_0048e54d = (undefined1)uVar4;
    DAT_0048e558 = DAT_0048e54d;
    DAT_0048e55c = uVar4;
    DAT_0048e560 = uVar4;
    DAT_0048e564 = uVar4;
    DAT_0048e568 = uVar4;
    DAT_0048e56c = uVar4;
    DAT_0048e570 = uVar4;
    DAT_0048e57c = uVar4;
    DAT_0048e584 = uVar4;
    DAT_0048e588 = uVar4;
    DAT_0048e58d = DAT_0048e54d;
    __cxa_guard_release(&DAT_0048e548);
    __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
  }
  FUN_0009bd90(&DAT_0048e54c,0xb);
  DataMemoryBarrier(0x1b);
  uVar4 = DAT_0048e548 & 1;
  if (((DAT_0048e548 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0048e548), iVar2 != 0)) {
    DAT_0048e54d = (undefined1)uVar4;
    DAT_0048e54c = 1;
    DAT_0048e550 = 1;
    DAT_0048e558 = DAT_0048e54d;
    DAT_0048e55c = uVar4;
    DAT_0048e560 = uVar4;
    DAT_0048e564 = uVar4;
    DAT_0048e568 = uVar4;
    DAT_0048e56c = uVar4;
    DAT_0048e570 = uVar4;
    DAT_0048e57c = uVar4;
    DAT_0048e584 = uVar4;
    DAT_0048e588 = uVar4;
    DAT_0048e58d = DAT_0048e54d;
    __cxa_guard_release(&DAT_0048e548);
    __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
    iVar2 = FUN_0009b514(&DAT_0048e54c);
  }
  else {
    iVar2 = FUN_0009b514(&DAT_0048e54c);
  }
  uVar4 = 3;
  if (iVar2 != 0) {
    DataMemoryBarrier(0x1b);
    uVar4 = DAT_0048e548 & 1;
    if (((DAT_0048e548 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0048e548), iVar2 != 0)) {
      DAT_0048e54c = 1;
      DAT_0048e550 = 1;
      DAT_0048e54d = (undefined1)uVar4;
      DAT_0048e558 = DAT_0048e54d;
      DAT_0048e55c = uVar4;
      DAT_0048e560 = uVar4;
      DAT_0048e564 = uVar4;
      DAT_0048e568 = uVar4;
      DAT_0048e56c = uVar4;
      DAT_0048e570 = uVar4;
      DAT_0048e57c = uVar4;
      DAT_0048e584 = uVar4;
      DAT_0048e588 = uVar4;
      DAT_0048e58d = DAT_0048e54d;
      __cxa_guard_release(&DAT_0048e548);
      __aeabi_atexit(&DAT_0048e54c,FUN_000260b8 + 1,&DAT_004687e8);
    }
    uVar4 = DAT_0048e588;
  }
  FUN_0024f8a8(auStack_20,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
               ,0x3945);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_20);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"relocation: OnResult(",0x15);
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,uVar4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,")",1);
  FUN_0024ff84(auStack_20);
  FUN_001e8b9c(0,uVar4);
  return;
}

