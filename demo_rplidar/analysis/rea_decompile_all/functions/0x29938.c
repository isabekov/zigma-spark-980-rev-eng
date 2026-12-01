// rea decompile_all
// name: FUN_00029938
// address: 0x29938
// body: available
// range: 0x29938-0x299ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00029938(int param_1,int *param_2)

{
  ostream *this;
  int iVar1;
  undefined1 auStack_20 [12];
  
  if (2 < param_1 - 1U) {
    return;
  }
  iVar1 = *(int *)(&DAT_003ca858 + (param_1 - 1U) * 4);
  if (iVar1 != 0) {
    FUN_0024f8a8(auStack_20,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0xf75);
    this = (ostream *)FUN_0024ffcc(auStack_20);
    std::__ostream_insert<char,std::char_traits<char>>(this,"hoslam_laser_error ",0x13);
    std::ostream::operator<<(this,iVar1);
    FUN_0024ff84(auStack_20);
    FUN_0018ec7c(3,"hoslam_laser_error %d",iVar1);
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 0xa0))(param_2,iVar1);
      DAT_0048e764 = 1;
      iVar1 = FUN_000298bc();
      *(undefined1 *)(iVar1 + 0xd) = 1;
    }
  }
  return;
}

