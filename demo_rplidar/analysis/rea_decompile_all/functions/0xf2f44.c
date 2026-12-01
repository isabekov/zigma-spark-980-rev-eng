// rea decompile_all
// name: FUN_000f2f44
// address: 0xf2f44
// body: available
// range: 0xf2f44-0xf2f4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000f2f44(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  iStack_28 = *(int *)(param_1 + 4);
  if (iStack_28 != 0) {
    return 0;
  }
  uStack_2a = 0;
  uStack_2c = 0;
  uStack_2e = 8;
  uStack_30 = 0x6d00;
  uStack_20 = 2;
  iStack_24 = iStack_28;
  iStack_1c = iStack_28;
  FUN_0019fc6c(&uStack_30);
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = *param_1;
    uVar2 = FUN_000f3a2c(uVar1);
    iVar3 = FUN_000f3a90(uVar1,CONCAT22(uStack_2c,uStack_2e) + 0xc);
    if (iVar3 == 0) {
      FUN_000f3a48(uVar1,uVar2);
      return 1;
    }
    FUN_000f3a5c(uVar1,&uStack_30,CONCAT22(uStack_2c,uStack_2e) + 0xc);
    FUN_000f3a48(uVar1,uVar2);
  }
  *(undefined4 *)(param_1 + 4) = 2;
  return 0;
}

