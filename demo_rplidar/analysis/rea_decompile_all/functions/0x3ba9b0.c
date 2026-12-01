// rea decompile_all
// name: FUN_003ba9b0
// address: 0x3ba9b0
// body: available
// range: 0x3ba9b0-0x3baa2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_003ba9b0(uint *param_1,int param_2)

{
  char *__src;
  uint *__dest;
  uint local_34;
  char *local_30;
  uint local_2c;
  char acStack_28 [20];
  int local_14;
  
  FUN_003ba838(&local_30);
  __src = local_30;
  if ((((local_14 == *(int *)(param_2 + 4)) || (local_2c < 2)) || (*local_30 != '/')) ||
     (local_30[1] != '/')) {
    *param_1 = (uint)(param_1 + 2);
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
  }
  else {
    __dest = param_1 + 2;
    local_34 = local_2c;
    *param_1 = (uint)__dest;
    if (0xf < local_2c) {
      __dest = (uint *)std::__cxx11::string::_M_create(param_1,(uint)&local_34);
      *param_1 = (uint)__dest;
      param_1[2] = local_34;
    }
    memcpy(__dest,__src,local_2c);
    param_1[1] = local_34;
    *(undefined1 *)(*param_1 + local_34) = 0;
  }
  if (local_30 != acStack_28) {
    operator_delete(local_30);
  }
  return param_1;
}

