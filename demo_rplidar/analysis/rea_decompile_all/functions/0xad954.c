// rea decompile_all
// name: FUN_000ad954
// address: 0xad954
// body: available
// range: 0xad954-0xad9a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000ad954(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *local_14;
  int *local_10;
  undefined4 local_c;
  
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  FUN_00060c94();
  iVar1 = FUN_001723c0();
  uVar2 = FUN_00060c94();
  FUN_00172610(uVar2,&local_14);
  if (local_14 == local_10) {
LAB_000ad994:
    uVar2 = 0;
  }
  else {
    iVar3 = *local_14;
    piVar4 = local_14;
    while (iVar1 == iVar3) {
      piVar4 = piVar4 + 4;
      if (local_10 == piVar4) goto LAB_000ad994;
      iVar3 = *piVar4;
    }
    uVar2 = 1;
  }
  if (local_14 != (int *)0x0) {
    operator_delete(local_14);
  }
  return uVar2;
}

