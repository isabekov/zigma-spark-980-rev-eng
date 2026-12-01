// rea decompile_all
// name: FUN_0004bec4
// address: 0x4bec4
// body: available
// range: 0x4bec4-0x4bf35 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0004bec4(uint *param_1)

{
  tm *__tp;
  size_t __n;
  uint *__dest;
  time_t tStack_70;
  uint local_6c;
  char local_68 [84];
  
  __dest = param_1 + 2;
  time(&tStack_70);
  __tp = localtime(&tStack_70);
  strftime(local_68,0x50,"%Y%m%d-%H%M%S",__tp);
  *param_1 = (uint)__dest;
  __n = strlen(local_68);
  local_6c = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(char *)(param_1 + 2) = local_68[0];
      goto LAB_0004bf00;
    }
    if (__n == 0) goto LAB_0004bf00;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(param_1,(uint)&local_6c);
    *param_1 = (uint)__dest;
    param_1[2] = local_6c;
  }
  memcpy(__dest,local_68,__n);
  __dest = (uint *)*param_1;
  __n = local_6c;
LAB_0004bf00:
  param_1[1] = __n;
  *(undefined1 *)((int)__dest + __n) = 0;
  return param_1;
}

