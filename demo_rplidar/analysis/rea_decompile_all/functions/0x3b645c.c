// rea decompile_all
// name: FUN_003b645c
// address: 0x3b645c
// body: available
// range: 0x3b645c-0x3b64dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_003b645c(uint *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint local_20;
  uint local_1c;
  
  if (*(uint *)(param_2 + 0x1c) == 0xffff || *(uint *)(param_2 + 0x18) == 0) {
    uVar3 = *(uint *)(param_2 + 0x20);
    uVar2 = *(uint *)(param_2 + 0x24);
    if (uVar2 == 0xffff || (uVar3 & 0xfffffffb) == 0) {
      FUN_003b62fc(&local_20);
      *(uint *)(param_2 + 0x18) = local_20;
      *(uint *)(param_2 + 0x1c) = local_1c;
    }
    else {
      *(uint *)(param_2 + 0x18) = uVar3;
      *(uint *)(param_2 + 0x1c) = uVar2;
      local_1c = uVar2;
      local_20 = uVar3;
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = 0;
        uVar1 = FUN_003bc0ac();
        local_20 = *(uint *)(param_2 + 0x18);
        local_1c = *(uint *)(param_2 + 0x1c);
        param_3[1] = uVar1;
      }
    }
  }
  else {
    local_1c = *(uint *)(param_2 + 0x1c);
    local_20 = *(uint *)(param_2 + 0x18);
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
      uVar1 = FUN_003bc0ac();
      local_20 = *(uint *)(param_2 + 0x18);
      local_1c = *(uint *)(param_2 + 0x1c);
      param_3[1] = uVar1;
    }
  }
  *param_1 = local_20;
  param_1[1] = local_1c;
  return param_1;
}

