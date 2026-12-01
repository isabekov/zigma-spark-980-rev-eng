// rea decompile_all
// name: FUN_000a9bb0
// address: 0xa9bb0
// body: available
// range: 0xa9bb0-0xa9c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000a9bb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 local_38;
  undefined4 local_34 [2];
  undefined4 local_2c;
  void *local_28;
  undefined4 local_24;
  undefined4 local_20;
  void *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_28 = (void *)0x0;
  local_24 = 0;
  local_20 = 0;
  local_38 = param_2;
  local_34[0] = param_1;
  iVar1 = FUN_000a99a0(0,param_3,&local_28);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    local_1c = (void *)0x0;
    local_18 = 0;
    local_14 = 0;
    local_2c = 0xffffffff;
    FUN_000a98ec(&local_1c,local_34,&local_38);
    fVar3 = (float)FUN_000a2ae0();
    uVar2 = FUN_001fb948(fVar3 / 2000.0,&local_1c,&local_28,&local_2c);
    if (local_1c != (void *)0x0) {
      operator_delete(local_1c);
    }
  }
  if (local_28 != (void *)0x0) {
    operator_delete(local_28);
  }
  return uVar2;
}

