// rea decompile_all
// name: FUN_003adf34
// address: 0x3adf34
// body: available
// range: 0x3adf34-0x3adfcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003adf34(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  iVar2 = *(int *)(param_1 + 0x1c);
  if ((iVar2 == 0) ||
     (((iVar3 = *(int *)(iVar2 + 4), iVar3 != 0x2a && (iVar3 - 0x45U & 0xfffffffb) != 0 &&
       (iVar3 != 0x5b)) && (iVar3 != 0x29a && (iVar3 != 0x67 && iVar3 != 0x71))))) {
    return 0xfffffffe;
  }
  if (*(int *)(iVar2 + 8) != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
    iVar2 = *(int *)(param_1 + 0x1c);
  }
  if (*(int *)(iVar2 + 0x44) != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
    iVar2 = *(int *)(param_1 + 0x1c);
  }
  if (*(int *)(iVar2 + 0x40) != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
    iVar2 = *(int *)(param_1 + 0x1c);
  }
  if (*(int *)(iVar2 + 0x38) != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
    iVar2 = *(int *)(param_1 + 0x1c);
  }
  (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar2);
  if (iVar3 == 0x71) {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return uVar1;
}

