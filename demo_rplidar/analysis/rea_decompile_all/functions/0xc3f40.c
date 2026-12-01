// rea decompile_all
// name: FUN_000c3f40
// address: 0xc3f40
// body: available
// range: 0xc3f40-0xc40a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000c3f40(int param_1,int param_2)

{
  ostream *poVar1;
  double local_90;
  double local_88;
  undefined8 local_80;
  undefined1 *local_64;
  float local_60;
  float local_5c [2];
  undefined1 auStack_54 [4];
  int local_50 [2];
  double *local_48 [2];
  double **local_40;
  int *local_3c;
  undefined1 *local_38;
  double *local_34;
  
  FUN_0024f8a8(&local_40,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x5a5);
  poVar1 = (ostream *)FUN_0024ffcc(&local_40);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,"Relocation::setUseKidnapWinEnable(),param=",0x2a);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,", has_charger=",0xe);
  std::ostream::operator<<(poVar1,*(int *)(param_1 + 0xcb0));
  FUN_0024ff84(&local_40);
  local_90 = (double)*(float *)(param_1 + 0x11c);
  local_88 = (double)*(float *)(param_1 + 0x120);
  *(bool *)(param_1 + 0xda9) = param_2 != 0;
  local_64 = auStack_54;
  *(undefined1 *)(param_1 + 0xdaa) = *(undefined1 *)(param_1 + 0x56d);
  local_80 = 0;
  local_50[0] = param_1 + 0xdb0;
  local_48[0] = &local_90;
  local_40 = local_48;
  local_3c = local_50;
  local_38 = local_64;
  local_34 = &local_90;
  FUN_000c3f10(&local_40);
  *(undefined4 *)(param_1 + 0xdc0) = (undefined4)local_80;
  *(undefined4 *)(param_1 + 0xdc4) = local_80._4_4_;
  if ((param_2 == 2) && (*(int *)(param_1 + 0xcb0) != 0)) {
    sincosf(*(float *)(param_1 + 0xcac),local_5c,&local_60);
    local_80 = 0;
    local_90 = (double)*(float *)(param_1 + 0xca8) + (double)local_5c[0] * 0.75;
    local_88 = -((double)*(float *)(param_1 + 0xca4) + (double)local_60 * 0.75);
    local_38 = local_64;
    local_50[0] = param_1 + 0xdb0;
    local_48[0] = &local_90;
    local_40 = local_48;
    local_3c = local_50;
    local_34 = &local_90;
    FUN_000c3f10(&local_40);
    *(undefined4 *)(param_1 + 0xdc0) = (undefined4)local_80;
    *(undefined4 *)(param_1 + 0xdc4) = local_80._4_4_;
    *(undefined1 *)(param_1 + 0xdaa) = 1;
  }
  *(undefined1 *)(param_1 + 0x47a2) = 0;
  return;
}

