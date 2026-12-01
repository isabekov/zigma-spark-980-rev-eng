// rea decompile_all
// name: FUN_000ae38c
// address: 0xae38c
// body: available
// range: 0xae38c-0xae3f1 inclusive
// range: 0xae3f6-0xae44d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000ae38c(float param_1,int param_2,int param_3)

{
  ostream *poVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [12];
  
  FUN_0024f8a8(auStack_28,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0xf0a);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_28);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,"Relocation::SetRotateAngle(which=",0x21);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",theta=",7);
  poVar1 = std::ostream::_M_insert<double>((double)param_1);
  std::operator<<(poVar1,")");
  FUN_0024ff84(auStack_28);
  switch(param_3) {
  case 0:
    *(float *)(param_2 + 0x580) = param_1;
    return;
  case 1:
    *(float *)(param_2 + 0x584) = param_1;
    uVar2 = FUN_00029504();
    *(undefined4 *)(param_2 + 0x588) = uVar2;
    break;
  case 2:
    *(float *)(param_2 + 0x46d0) = param_1;
    return;
  case 3:
    *(float *)(param_2 + 0x46d4) = param_1;
    return;
  }
  return;
}

