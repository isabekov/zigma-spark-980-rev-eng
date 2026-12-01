// rea decompile_all
// name: FUN_000b8ec0
// address: 0xb8ec0
// body: available
// range: 0xb8ec0-0xb8f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000b8ec0(int param_1,int param_2)

{
  ostream *poVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];
  
  FUN_0024f8a8(local_30,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x50d);
  poVar1 = (ostream *)FUN_0024ffcc(local_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"Relocation::localMapDelete(),id=",0x20)
  ;
  std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  FUN_0024ff84(local_30);
  if (param_2 == 0) {
    return 0xfffffffe;
  }
  FUN_00060c94();
  iVar2 = FUN_001723c0();
  if (param_2 == iVar2) {
    uVar3 = FUN_00060c94();
    iVar2 = FUN_00173cb0(uVar3,param_2);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0xd64) = 0;
      FUN_00060c94();
      FUN_0017246c();
      FUN_000b8c0c(param_1);
      FUN_000adb8c(param_1);
      FUN_000adadc(param_1);
      FUN_000ad0b4(local_30,"");
      FUN_000ad620(param_1,local_30);
      uVar3 = 0;
      if (local_30[0] != auStack_28) {
        operator_delete(local_30[0]);
      }
      goto LAB_000b8f1c;
    }
  }
  else {
    uVar3 = FUN_00060c94();
    iVar2 = FUN_00173cb0(uVar3,param_2);
    if (iVar2 == 0) {
      FUN_000adb8c(param_1);
      uVar3 = 0;
      goto LAB_000b8f1c;
    }
  }
  uVar3 = 0xfffffffd;
LAB_000b8f1c:
  FUN_0024f8a8(local_30,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x530);
  poVar1 = (ostream *)FUN_0024ffcc(local_30);
  std::operator<<(poVar1,"Relocation::localMapDelete() end");
  FUN_0024ff84(local_30);
  return uVar3;
}

