// rea decompile_all
// name: FUN_000628e0
// address: 0x628e0
// body: available
// range: 0x628e0-0x6295f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000628e0(undefined4 *param_1)

{
  undefined4 uVar1;
  ostream *poVar2;
  size_t sVar3;
  undefined4 uVar4;
  int param4;
  undefined4 uVar5;
  int param2;
  int param3;
  int param5;
  int param6;
  int param7;
  undefined1 auStack_84 [8];
  char acStack_7c [100];
  
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  DAT_00468b70 = param_1[3];
  uVar1 = *param_1;
  DAT_00468b74 = param_1[4];
  DAT_00468b78 = param_1[5];
  DAT_00468b7c = param_1[6];
  DAT_00468b80 = param_1[7];
  DAT_00468b6c._2_2_ = (short)((uint)uVar5 >> 0x10);
  param7 = (int)DAT_00468b6c._2_2_;
  DAT_00468b68._0_2_ = (short)uVar4;
  param4 = (int)(short)DAT_00468b68;
  DAT_00468b6c._0_2_ = (short)uVar5;
  param6 = (int)(short)DAT_00468b6c;
  DAT_00468b68._2_2_ = (short)((uint)uVar4 >> 0x10);
  param5 = (int)DAT_00468b68._2_2_;
  DAT_00468b64._2_2_ = (short)((uint)uVar1 >> 0x10);
  param3 = (int)DAT_00468b64._2_2_;
  DAT_00468b64._0_2_ = (short)uVar1;
  param2 = (int)(short)DAT_00468b64;
  DAT_00468b64 = uVar1;
  DAT_00468b68 = uVar4;
  DAT_00468b6c = uVar5;
  sprintf(acStack_7c,"mask:%d %d %d %d %d %d\r\n",param2,param3,param4,param5,param6,param7);
  FUN_0024f8a8(auStack_84,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
               ,0x85e);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_84);
  sVar3 = strlen(acStack_7c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,acStack_7c,sVar3);
  FUN_0024ff84(auStack_84);
  return;
}

