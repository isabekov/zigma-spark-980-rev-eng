// rea decompile_all
// name: FUN_00076628
// address: 0x76628
// body: available
// range: 0x76628-0x7671b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00076628(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  ostream *poVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];
  
  FUN_0024f8a8(local_40,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x3d02);
  poVar1 = (ostream *)FUN_0024ffcc(local_40);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"GetMapExtraById,map_id=",0x17);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  FUN_0024ff84(local_40);
  DataMemoryBarrier(0x1b);
  if (((int)((uint)DAT_0048f0e0 << 0x1f) < 0) ||
     (iVar2 = __cxa_guard_acquire(&DAT_0048f0e0), iVar2 == 0)) {
    iVar2 = FUN_001720e8(&DAT_0048f0e4,param_2);
  }
  else {
    FUN_00171da8(&DAT_0048f0e4);
    __cxa_guard_release(&DAT_0048f0e0);
    __aeabi_atexit(&DAT_0048f0e4,FUN_00171eac + 1,&DAT_004687e8);
    iVar2 = FUN_001720e8(&DAT_0048f0e4,param_2);
  }
  if (iVar2 == 0) {
    uVar3 = 0;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0xfffffffe;
      uVar3 = 0;
    }
  }
  else {
    local_58[0] = auStack_50;
    FUN_0005e850(local_58,&DAT_003cfff8,0x3cfffe);
    FUN_0004c670(local_40,local_58,param_2);
    uVar3 = FUN_000754ac(param_1,local_40[0],param_3,param_4);
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    if (local_58[0] != auStack_50) {
      operator_delete(local_58[0]);
      return uVar3;
    }
  }
  return uVar3;
}

