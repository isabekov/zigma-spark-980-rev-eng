// rea decompile_all
// name: FUN_0006a264
// address: 0x6a264
// body: available
// range: 0x6a264-0x6a2bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006a264(undefined4 param_1,undefined4 param_2,void *param_3,int param_4)

{
  void *__ptr;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined1 auStack_214 [512];
  int local_14;
  
  local_21c = 0x208;
  local_220 = 0x404a;
  local_218 = param_2;
  memcpy(auStack_214,param_3,param_4 << 2);
  local_14 = param_4;
  __ptr = (void *)FUN_00069e00(0x404a,&local_220,0x210,0x404b);
  if (__ptr == (void *)0x0) {
    FUN_0005f75c("FlatVirtualWallResponse rpc fail\n");
  }
  else {
    if (*(int *)((int)__ptr + 4) != 4) {
      FUN_0005f75c("FlatVirtualWallResponse rpc fail\n");
    }
    free(__ptr);
  }
  return;
}

