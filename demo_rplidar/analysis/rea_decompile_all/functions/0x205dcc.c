// rea decompile_all
// name: FUN_00205dcc
// address: 0x205dcc
// body: available
// range: 0x205dcc-0x205e81 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00205dcc(undefined4 param_1,void *param_2,int param_3)

{
  int iVar1;
  ostream *poVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  
  if (param_3 == 0) {
    return 0;
  }
  iVar1 = memcmp(param_2,DAT_00471164,4);
  if (iVar1 == 0) {
    std::chrono::_V2::steady_clock::now();
    __aeabi_ldivmod(local_30,uStack_2c,&DAT_000f4240,0);
    iVar3 = *(int *)((int)param_2 + 0xc);
    *(undefined4 *)((int)param_2 + 0xc) = 0;
    iVar1 = FUN_0019fbc8(param_2,param_3);
    *(int *)((int)param_2 + 0xc) = iVar3;
    FUN_0024f8a8(auStack_28,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/grid_2d_spec.cc"
                 ,0xef);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_28);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"crc, time=",10);
    std::chrono::_V2::steady_clock::now();
    __aeabi_ldivmod(local_30,uStack_2c,&DAT_000f4240,0);
    std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar2));
    FUN_0024ff84(auStack_28);
    if (iVar3 == iVar1) {
      return 2;
    }
  }
  return 1;
}

