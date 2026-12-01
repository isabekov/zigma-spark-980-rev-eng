// rea decompile_all
// name: FUN_001e6688
// address: 0x1e6688
// body: available
// range: 0x1e6688-0x1e66fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e6688(int param_1,float *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 auStack_1c [4];
  float local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  
  puVar1 = (undefined4 *)FUN_001e6664();
  local_14 = *puVar1;
  uStack_10 = puVar1[1];
  local_c = FUN_001e24ac();
  FUN_001fbdbc(param_1,&local_14,auStack_1c);
  uVar2 = FUN_00029504(local_c,*(undefined4 *)(param_1 + 8));
  *param_3 = uVar2;
  *param_2 = local_18 * 1000.0;
  return;
}

