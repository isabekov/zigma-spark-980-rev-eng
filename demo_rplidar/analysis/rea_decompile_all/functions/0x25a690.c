// rea decompile_all
// name: FUN_0025a690
// address: 0x25a690
// body: available
// range: 0x25a690-0x25a6c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0025a690(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 uStack_c;
  
  puVar1 = (undefined4 *)FUN_0025a0f8();
  if (puVar1[2] == 0x13) {
    local_10 = *puVar1;
    uStack_c = puVar1[1];
    iVar2 = 1;
  }
  else {
    iVar2 = FUN_00262b30(puVar1,&local_10,0);
    if (iVar2 == 0) {
      local_10 = 0;
      uStack_c = 0;
    }
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar2;
  }
  return CONCAT44(uStack_c,local_10);
}

