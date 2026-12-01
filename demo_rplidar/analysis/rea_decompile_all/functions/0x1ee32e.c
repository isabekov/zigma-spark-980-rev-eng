// rea decompile_all
// name: FUN_001ee32e
// address: 0x1ee32e
// body: available
// range: 0x1ee32e-0x1ee3db inclusive
// range: 0x1ee40a-0x1ee413 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_001ee32e(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_2c [8];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  
  *param_1 = 0;
  FUN_001ee7d8(auStack_24,param_4);
  FUN_001ee80a(auStack_2c,auStack_24);
  local_1c = FUN_001ee85a(auStack_2c);
  uVar1 = FUN_001ee318(param_4);
  FUN_001ee878(auStack_20,uVar1);
  uVar1 = FUN_001ecb38(param_5);
  iVar2 = FUN_001d7688(0x14,local_1c);
  if (iVar2 != 0) {
    FUN_001ee8c4(iVar2,auStack_20,uVar1);
  }
  FUN_001ed542(auStack_20);
  *param_1 = local_1c;
  FUN_001ee954(auStack_2c,0);
  FUN_001ee830(auStack_2c);
  FUN_001ee7f2(auStack_24);
  return param_1;
}

