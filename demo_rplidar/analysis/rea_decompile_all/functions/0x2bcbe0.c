// rea decompile_all
// name: FUN_002bcbe0
// address: 0x2bcbe0
// body: available
// range: 0x2bcbe0-0x2bcc25 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bcbe0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_54 [20];
  undefined1 auStack_40 [20];
  undefined1 auStack_2c [24];
  
  FUN_002829f4(auStack_54,param_3);
  FUN_0028297c(auStack_40,param_1);
  FUN_0028297c(auStack_2c,param_2);
  uVar1 = FUN_00282bf4();
  FUN_002bc09c(auStack_40,auStack_2c,auStack_54,uVar1,&PTR_FUN_002b9fac_1_004712e8,0);
  return;
}

