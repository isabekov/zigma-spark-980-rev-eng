// rea decompile_all
// name: FUN_001f0c28
// address: 0x1f0c28
// body: available
// range: 0x1f0c28-0x1f0c79 inclusive
// range: 0x1f0c86-0x1f0c8d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001f0c28(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_14;
  
  local_1c = param_2;
  uStack_18 = param_3;
  local_14 = param_1;
  FUN_001ebd7e(param_1);
  FUN_001e902c(local_14);
  iVar2 = FUN_001f1028(&local_1c);
  iVar1 = local_14;
  if (iVar2 != 0) {
    uVar3 = FUN_001f0c12(&local_1c);
    FUN_001f103e(iVar1,uVar3);
    *(undefined4 *)(local_14 + 0xc) = 0x1f1063;
    *(undefined4 *)(local_14 + 8) = 0x1f10a1;
  }
  return local_14;
}

