// rea decompile_all
// name: FUN_000493b0
// address: 0x493b0
// body: available
// range: 0x493b0-0x49431 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_000493b0(uint *param_1,code *param_2,int param_3,undefined4 param_4,undefined1 param_5)

{
  int iVar1;
  uint __n;
  uint *__dest;
  undefined1 uStack00000000;
  undefined1 auStack_a8 [128];
  uint local_24 [2];
  
  iVar1 = -(param_3 + 0xeU & 0xfffffff8);
  __n = (*param_2)(auStack_a8 + iVar1 + 0x80,param_3,param_4,&param_5);
  __dest = param_1 + 2;
  local_24[0] = __n;
  *param_1 = (uint)__dest;
  if (__n < 0x10) {
    if (__n == 1) {
      *(undefined1 *)(param_1 + 2) = auStack_a8[iVar1 + 0x80];
      goto LAB_000493f4;
    }
    if (__n == 0) goto LAB_000493f4;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(param_1,(uint)local_24);
    *param_1 = (uint)__dest;
    param_1[2] = local_24[0];
  }
  memcpy(__dest,auStack_a8 + iVar1 + 0x80,__n);
  __dest = (uint *)*param_1;
  __n = local_24[0];
LAB_000493f4:
  param_1[1] = __n;
  *(undefined1 *)((int)__dest + __n) = 0;
  return param_1;
}

