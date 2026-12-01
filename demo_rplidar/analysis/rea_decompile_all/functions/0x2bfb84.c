// rea decompile_all
// name: FUN_002bfb84
// address: 0x2bfb84
// body: available
// range: 0x2bfb84-0x2bfc05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_002bfb84(uint *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t __n;
  uint *__dest;
  uint uStack_10024;
  char acStack_10020 [65536];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  __dest = param_1 + 2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vsprintf(acStack_10020,param_2,&uStack_8);
  *param_1 = (uint)__dest;
  __n = strlen(acStack_10020);
  uStack_10024 = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(char *)(param_1 + 2) = acStack_10020[0];
      goto LAB_002bfbc4;
    }
    if (__n == 0) goto LAB_002bfbc4;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(param_1,(uint)&uStack_10024);
    *param_1 = (uint)__dest;
    param_1[2] = uStack_10024;
  }
  memcpy(__dest,acStack_10020,__n);
  __dest = (uint *)*param_1;
  __n = uStack_10024;
LAB_002bfbc4:
  param_1[1] = __n;
  *(undefined1 *)((int)__dest + __n) = 0;
  return param_1;
}

