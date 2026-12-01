// rea decompile_all
// name: FUN_000d38bc
// address: 0xd38bc
// body: available
// range: 0xd38bc-0xd3913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_000d38bc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  undefined1 in_stack_00000010;
  undefined1 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 local_4;
  
  *param_1 = &DAT_0045f6b8;
  local_4 = param_4;
  pvVar1 = operator_new(0x84);
  FUN_00199b24(pvVar1,param_2,param_3,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
               in_stack_00000024,in_stack_00000010,in_stack_00000014);
  param_1[1] = pvVar1;
  FUN_00196b7c(pvVar1,&local_4);
  return param_1;
}

