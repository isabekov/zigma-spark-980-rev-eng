// rea decompile_all
// name: FUN_00206254
// address: 0x206254
// body: available
// range: 0x206254-0x206333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00206254(undefined4 *param_1,int param_2)

{
  ostream *poVar1;
  uint uVar2;
  undefined4 extraout_r1;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [12];
  
  iVar5 = 0;
  std::chrono::_V2::steady_clock::now();
  __aeabi_ldivmod(local_38,uStack_34,&DAT_000f4240,0);
  uVar2 = *(uint *)(param_2 + 0x4c);
  *param_1 = 0;
  iVar3 = *(int *)(param_2 + 0x84);
  param_1[1] = 0;
  iVar4 = *(int *)(param_2 + 0x88);
  param_1[2] = 0;
  if ((uint)(iVar4 - iVar3) < uVar2) {
    FUN_0002fdbc(param_1);
    iVar5 = FUN_0021b3d8(*(int *)(param_2 + 0x84),*param_1,
                         *(int *)(param_2 + 0x88) - *(int *)(param_2 + 0x84),
                         *(undefined4 *)(param_2 + 0x4c));
  }
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/grid_2d_spec.cc"
               ,0x90);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"get generic, time=",0x12);
  std::chrono::_V2::steady_clock::now();
  __aeabi_ldivmod(local_38,uStack_34,&DAT_000f4240,0);
  poVar1 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar1));
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,", size=",7);
  poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"/",1);
  std::ostream::operator<<(poVar1,iVar5);
  FUN_0024ff84(auStack_30);
  return param_1;
}

