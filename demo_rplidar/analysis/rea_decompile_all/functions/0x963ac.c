// rea decompile_all
// name: FUN_000963ac
// address: 0x963ac
// body: available
// range: 0x963ac-0x96479 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000963ac(undefined4 param_1,float param_2,float param_3,int param_4,undefined4 param_5)

{
  ostream *poVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined1 auStack_30 [8];
  
  FUN_0024f8a8(auStack_30,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
               ,0x40c7);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"near obstacle: set_prl_info",0x1b);
  FUN_0024ff84(auStack_30);
  FUN_00096140(param_4 + 0x27d8,param_5);
  *(undefined4 *)(param_4 + 0x27e8) = param_1;
  *(float *)(param_4 + 0x27e4) = -param_2;
  fVar3 = param_3 + 1.5707964 + 3.1415927;
  if (6.2831855 < fVar3) {
    fVar2 = floorf(fVar3 / 6.2831855);
    fVar3 = fVar3 - fVar2 * 6.2831855;
  }
  else if (fVar3 < 0.0) {
    fVar2 = floorf(-fVar3 / 6.2831855);
    fVar3 = fVar3 + (fVar2 + 1.0) * 6.2831855;
  }
  *(float *)(param_4 + 0x27ec) = fVar3 - 3.1415927;
  uVar4 = FUN_0004be44();
  *(undefined8 *)(param_4 + 0x27f0) = uVar4;
  return;
}

