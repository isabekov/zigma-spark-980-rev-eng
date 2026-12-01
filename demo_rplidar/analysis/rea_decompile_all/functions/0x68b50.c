// rea decompile_all
// name: FUN_00068b50
// address: 0x68b50
// body: available
// range: 0x68b50-0x68c65 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00068b50(undefined4 param_1,undefined4 param_2,string *param_3)

{
  ostream *poVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *apuStack_19d0 [2];
  undefined1 auStack_19c8 [16];
  undefined1 *apuStack_19b8 [2];
  undefined1 auStack_19b0 [16];
  undefined1 auStack_19a0 [6532];
  
  FUN_0024f8a8(auStack_19a0,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x3da5);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_19a0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"GetMapName,(",0xc);
  poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,")",1);
  FUN_0024ff84(auStack_19a0);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0048f0e0 << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_0048f0e0), iVar2 != 0)) {
    FUN_00171da8(&DAT_0048f0e4);
    __cxa_guard_release(&DAT_0048f0e0);
    __aeabi_atexit(&DAT_0048f0e4,FUN_00171eac + 1,&DAT_004687e8);
  }
  iVar2 = FUN_001720e8(&DAT_0048f0e4,param_2);
  uVar3 = 0xffffffff;
  if (iVar2 != 0) {
    FUN_0016fc30(auStack_19a0);
    apuStack_19d0[0] = auStack_19c8;
    FUN_0005e850(apuStack_19d0,&DAT_003cfff8,0x3cfffe);
    FUN_0004c670(apuStack_19b8,apuStack_19d0,param_2);
    iVar2 = FUN_0016fff4(auStack_19a0,apuStack_19b8);
    if (apuStack_19b8[0] != auStack_19b0) {
      operator_delete(apuStack_19b8[0]);
    }
    if (apuStack_19d0[0] != auStack_19c8) {
      operator_delete(apuStack_19d0[0]);
    }
    if (iVar2 == 0) {
      uVar3 = 0xfffffffe;
    }
    else {
      std::__cxx11::string::_M_assign(param_3);
      uVar3 = 0;
    }
    FUN_0016fe3c(auStack_19a0);
  }
  return uVar3;
}

