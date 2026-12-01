// rea decompile_all
// name: FUN_001cc20c
// address: 0x1cc20c
// body: available
// range: 0x1cc20c-0x1cc295 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001cc20c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  
  iVar4 = *(int *)(param_1 + 0x20);
  uVar1 = FUN_001c98fc();
  iVar2 = FUN_001c988c();
  if ((iVar2 != 0) && (iVar2 = FUN_001e9c92(), 299 < (uint)(iVar2 - *(int *)(iVar4 + 0x10)))) {
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
    uVar3 = FUN_001e9c92();
    *(undefined4 *)(iVar4 + 0x10) = uVar3;
  }
  if ((*(int *)(iVar4 + 0xc) < 2) &&
     (fVar5 = (float)FUN_001fb9d0(uVar1,iVar4), fVar5 <= *(float *)(iVar4 + 8))) {
    return 0;
  }
  DAT_004d23bc = 0x2be;
  return 1;
}

