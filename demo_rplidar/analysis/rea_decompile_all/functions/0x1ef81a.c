// rea decompile_all
// name: FUN_001ef81a
// address: 0x1ef81a
// body: available
// range: 0x1ef81a-0x1ef8d1 inclusive
// range: 0x1ef900-0x1ef909 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_001ef81a(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined4 local_24;
  
  *param_1 = 0;
  FUN_001efa8e(auStack_2c,param_4);
  FUN_001efac0(auStack_34,auStack_2c);
  local_24 = FUN_001efb10(auStack_34);
  uVar1 = FUN_001ef714(param_4);
  FUN_001ed076(auStack_28,uVar1);
  uVar1 = FUN_001eccfc(param_5);
  uVar2 = FUN_001ef43c(param_6);
  iVar3 = FUN_001d7688(0x38,local_24);
  if (iVar3 != 0) {
    FUN_001efb48(iVar3,auStack_28,uVar1,uVar2);
  }
  FUN_001ec7b6(auStack_28);
  *param_1 = local_24;
  FUN_001efbdc(auStack_34,0);
  FUN_001efae6(auStack_34);
  FUN_001efaa8(auStack_2c);
  return param_1;
}

