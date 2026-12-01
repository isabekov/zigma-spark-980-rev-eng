// rea decompile_all
// name: FUN_001f97d8
// address: 0x1f97d8
// body: available
// range: 0x1f97d8-0x1f9881 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001f97d8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  uVar1 = FUN_001f97b4();
  iVar3 = *(int *)(param_1 + 0x20);
  fVar4 = (float)FUN_001fb9d0(uVar1,iVar3);
  if ((*(char *)(iVar3 + 0x28) == '\0') || (1.0 <= fVar4)) {
    fVar5 = (float)FUN_000a2ae0();
    iVar2 = FUN_001f9768();
    if ((((iVar2 == 0) &&
         ((iVar2 = FUN_001f9744(), iVar2 == 0 && (iVar2 = FUN_001d4634(), iVar2 == 0)))) ||
        (fVar5 / 1000.0 + fVar5 / 1000.0 <= fVar4)) || (*(char *)(iVar3 + 0x29) == '\x01')) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

