// rea decompile_all
// name: FUN_000f2f4c
// address: 0xf2f4c
// body: available
// range: 0xf2f4c-0xf2fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_000f2f4c(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined3 uStack_1f;
  undefined4 local_1c;
  
  uStack_2a = (undefined2)((uint)param_4 >> 0x10);
  uStack_2c = (undefined2)param_4;
  local_2e = 8;
  local_30 = 0x6d00;
  _local_20 = CONCAT31((int3)((uint)param_4 >> 8),2);
  local_28 = param_4;
  local_24 = param_4;
  local_1c = param_4;
  FUN_0019fc6c(&local_30);
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = *param_1;
    uVar2 = FUN_000f3a2c(uVar1);
    iVar3 = FUN_000f3a90(uVar1,CONCAT22(uStack_2c,local_2e) + 0xc);
    if (iVar3 == 0) {
      FUN_000f3a48(uVar1,uVar2);
      return 1;
    }
    FUN_000f3a5c(uVar1,&local_30,CONCAT22(uStack_2c,local_2e) + 0xc);
    FUN_000f3a48(uVar1,uVar2);
  }
  *(undefined4 *)(param_1 + 4) = 2;
  return 0;
}

