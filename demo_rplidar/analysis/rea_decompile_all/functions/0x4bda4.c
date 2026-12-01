// rea decompile_all
// name: FUN_0004bda4
// address: 0x4bda4
// body: available
// range: 0x4bda4-0x4be11 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0004bda4(uint *param_1)

{
  char *__s;
  size_t __n;
  uint *__dest;
  uint local_1c [2];
  
  __s = getenv("HOSLAM_LIDAR_MODEL");
  if (__s == (char *)0x0) {
    __dest = param_1 + 2;
    __n = 8;
    *param_1 = (uint)__dest;
    local_1c[0] = 8;
    __s = "camsense";
  }
  else {
    __dest = param_1 + 2;
    *param_1 = (uint)__dest;
    __n = strlen(__s);
    local_1c[0] = __n;
    if (__n < 0x10) {
      if (__n == 1) {
        *(char *)(param_1 + 2) = *__s;
        goto LAB_0004bdce;
      }
      if (__n == 0) goto LAB_0004bdce;
    }
    else {
      __dest = (uint *)std::__cxx11::string::_M_create(param_1,(uint)local_1c);
      *param_1 = (uint)__dest;
      param_1[2] = local_1c[0];
    }
  }
  memcpy(__dest,__s,__n);
  __dest = (uint *)*param_1;
  __n = local_1c[0];
LAB_0004bdce:
  param_1[1] = __n;
  *(undefined1 *)((int)__dest + __n) = 0;
  return param_1;
}

