// rea decompile_all
// name: FUN_0009c33c
// address: 0x9c33c
// body: available
// range: 0x9c33c-0x9c3b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0009c33c(float param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  char *param0;
  ostream *poVar2;
  uint param1;
  undefined1 auStack_28 [12];
  
  sVar1 = strlen(param_3);
  param1 = sVar1 * 2 + 0x56;
  param0 = operator_new__(param1);
  snprintf(param0,param1,"sed -i \'s/^\texport %s=.*$/\texport %s=%f/\' %s",param_3,param_3,
           (double)param_1,"/root/etc/init.d/S51hoslam");
  FUN_0024f8a8(auStack_28,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/config_partition.cc",0x7e)
  ;
  poVar2 = (ostream *)FUN_0024ffcc(auStack_28);
  sVar1 = strlen(param0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,param0,sVar1);
  FUN_0024ff84(auStack_28);
  system(param0);
  operator_delete__(param0);
  return;
}

