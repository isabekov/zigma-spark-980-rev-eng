// rea decompile_all
// name: FUN_000551f4
// address: 0x551f4
// body: available
// range: 0x551f4-0x55297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000551f4(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  
  puVar2 = (undefined4 *)param_1[4];
  puVar3 = (undefined4 *)param_1[5];
  puVar1 = (undefined4 *)*param_2;
  param_2[1] = (int)puVar1;
  if (puVar2 != puVar3) {
    while( true ) {
      local_3c = puVar2[2];
      uStack_38 = puVar2[3];
      local_40 = puVar2[4];
      local_34 = *puVar2;
      uStack_30 = puVar2[1];
      local_2c = *param_1;
      if (puVar1 == (undefined4 *)param_2[2]) {
        FUN_000550e4(param_2,&local_40);
      }
      else {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = local_40;
          puVar1[1] = local_3c;
          puVar1[2] = uStack_38;
          puVar1[3] = local_34;
          puVar1[4] = uStack_30;
          puVar1[5] = local_2c;
        }
        param_2[1] = (int)(puVar1 + 6);
      }
      if (puVar3 == puVar2 + 5) break;
      puVar1 = (undefined4 *)param_2[1];
      puVar2 = puVar2 + 5;
    }
    if (param_1[4] != param_1[5]) {
      param_1[5] = param_1[4];
    }
  }
  return;
}

