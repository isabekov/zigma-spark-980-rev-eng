// rea decompile_all
// name: FUN_00222218
// address: 0x222218
// body: available
// range: 0x222218-0x22236d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00222218(float param_1,float param_2,float param_3,int param_4)

{
  ostream *poVar1;
  int iVar2;
  undefined1 auStack_48 [8];
  char *local_40;
  int local_3c;
  char acStack_38 [16];
  
  FUN_002490d0(ABS(param_1),param_4 + 0x570);
  FUN_002490d0(ABS(param_2),param_4 + 0x57c);
  FUN_002490d0(ABS(param_3),param_4 + 0x588);
  iVar2 = *(int *)(param_4 + 0x594) + 1;
  if (iVar2 < 0x28) {
    *(int *)(param_4 + 0x594) = iVar2;
    return;
  }
  *(undefined4 *)(param_4 + 0x594) = 0;
  FUN_0024f8a8(auStack_48,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
               ,0x256);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_48);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"match diff x:\n",0xe);
  FUN_002490fc(&local_40,param_4 + 0x570,5);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,local_40,local_3c);
  if (local_40 != acStack_38) {
    operator_delete(local_40);
  }
  FUN_0024ff84(auStack_48);
  FUN_0024f8a8(auStack_48,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
               ,599);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_48);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"match diff y:\n",0xe);
  FUN_002490fc(&local_40,param_4 + 0x57c,5);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,local_40,local_3c);
  if (local_40 != acStack_38) {
    operator_delete(local_40);
  }
  FUN_0024ff84(auStack_48);
  FUN_0024f8a8(auStack_48,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
               ,600);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_48);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"match diff theta:\n",0x12);
  FUN_002490fc(&local_40,param_4 + 0x588,5);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,local_40,local_3c);
  if (local_40 != acStack_38) {
    operator_delete(local_40);
  }
  FUN_0024ff84(auStack_48);
  *(undefined4 *)(param_4 + 0x574) = *(undefined4 *)(param_4 + 0x570);
  *(undefined4 *)(param_4 + 0x580) = *(undefined4 *)(param_4 + 0x57c);
  *(undefined4 *)(param_4 + 0x58c) = *(undefined4 *)(param_4 + 0x588);
  return;
}

