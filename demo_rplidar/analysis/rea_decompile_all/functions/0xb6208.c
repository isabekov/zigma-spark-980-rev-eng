// rea decompile_all
// name: FUN_000b6208
// address: 0xb6208
// body: available
// range: 0xb6208-0xb625f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000b6208(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 local_20;
  undefined4 local_1c;
  
  puVar1 = (undefined4 *)0x0;
  iVar3 = *(int *)(param_2 + 0xe64);
  iVar4 = *(int *)(param_2 + 0xe68);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (iVar3 != iVar4) {
    puVar2 = (undefined4 *)0x0;
    while( true ) {
      local_20 = *(undefined4 *)(iVar3 + 8);
      local_1c = *(undefined4 *)(iVar3 + 0xc);
      if (puVar2 == puVar1) {
        FUN_000b6188(param_1,&local_20);
      }
      else {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = local_20;
          puVar2[1] = local_1c;
        }
        param_1[1] = puVar2 + 2;
      }
      if (iVar4 == iVar3 + 0x20) break;
      iVar3 = iVar3 + 0x20;
      puVar2 = (undefined4 *)param_1[1];
      puVar1 = (undefined4 *)param_1[2];
    }
  }
  return param_1;
}

