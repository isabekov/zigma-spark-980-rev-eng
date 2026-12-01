// rea decompile_all
// name: FUN_0026a3f0
// address: 0x26a3f0
// body: available
// range: 0x26a3f0-0x26a42f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0026a3f0(undefined4 param_1,FILE *param_2,size_t param_3)

{
  void *__ptr;
  size_t sVar1;
  undefined1 auStack_1020 [8];
  int local_1018;
  
  FUN_00265774(param_1,auStack_1020);
  __ptr = (void *)FUN_002655cc(auStack_1020,param_3);
  sVar1 = fread(__ptr,1,param_3,param_2);
  local_1018 = local_1018 + sVar1;
  FUN_002656c8(auStack_1020);
  return sVar1 != 0;
}

