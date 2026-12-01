// rea decompile_all
// name: FUN_00206160
// address: 0x206160
// body: available
// range: 0x206160-0x20622f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00206160(undefined4 *param_1,int param_2)

{
  int iVar1;
  ostream *poVar2;
  uint uVar3;
  undefined4 extraout_r1;
  int iVar4;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  
  std::chrono::_V2::steady_clock::now();
  __aeabi_ldivmod(local_30,uStack_2c,&DAT_000f4240,0);
  iVar4 = *(int *)(param_2 + 0x7c);
  iVar1 = *(int *)(param_2 + 0x78);
  uVar3 = *(uint *)(param_2 + 0x4c);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((uint)(iVar4 - iVar1) < uVar3) {
    FUN_0020609c(param_1);
    FUN_0021b3d8(*(int *)(param_2 + 0x78),*param_1,
                 *(int *)(param_2 + 0x7c) - *(int *)(param_2 + 0x78),*(int *)(param_2 + 0x4c) << 1);
  }
  FUN_0024f8a8(auStack_28,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/grid_2d_spec.cc"
               ,0x76);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_28);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"get correspondence, time=",0x19);
  std::chrono::_V2::steady_clock::now();
  __aeabi_ldivmod(local_30,uStack_2c,&DAT_000f4240,0);
  poVar2 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar2));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,", size=",7);
  poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
  std::ostream::operator<<(poVar2,0);
  FUN_0024ff84(auStack_28);
  return param_1;
}

