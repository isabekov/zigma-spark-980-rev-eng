// rea decompile_all
// name: FUN_000741c0
// address: 0x741c0
// body: available
// range: 0x741c0-0x74209 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000741c0(undefined4 *param_1)

{
  void *__dest;
  size_t __n;
  void *__src;
  int iVar1;
  void *pvVar2;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (int)__src;
  if (__n == 0) {
    __dest = (void *)0x0;
    pvVar2 = __src;
  }
  else {
    __dest = operator_new(__n);
    pvVar2 = (void *)*param_1;
  }
  iVar1 = (int)__dest + __n;
  if (__n != 0) {
    __dest = memmove(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = iVar1;
  param_1[2] = iVar1;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  return 1;
}

