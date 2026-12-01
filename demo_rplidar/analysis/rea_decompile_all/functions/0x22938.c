// rea decompile_all
// name: FUN_00022938
// address: 0x22938
// body: available
// range: 0x22938-0x229eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00022938(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  char local_11;
  float local_10;
  float local_c;
  
  puVar2 = *(undefined4 **)(param_1 + 0x20);
  local_20 = *puVar2;
  uStack_1c = puVar2[1];
  uStack_18 = puVar2[2];
  puVar2 = (undefined4 *)thunk_FUN_001cf320();
  local_2c = *puVar2;
  uStack_28 = puVar2[1];
  uStack_24 = puVar2[2];
  local_c = (float)thunk_FUN_001fb9d0(&local_2c,&local_20);
  local_10 = (float)thunk_FUN_000a2ae0();
  local_10 = local_10 / 1000.0;
  if (((local_c < local_10) &&
      ((iVar1 = thunk_FUN_001cf386(), iVar1 != 0 || (iVar1 = thunk_FUN_001cf394(), iVar1 != 0)))) ||
     (local_c < 0.05)) {
    local_11 = '\x01';
  }
  else {
    local_11 = '\0';
  }
  if (local_11 != '\0') {
    thunk_FUN_001d67d8(0x2be);
  }
  return local_11;
}

