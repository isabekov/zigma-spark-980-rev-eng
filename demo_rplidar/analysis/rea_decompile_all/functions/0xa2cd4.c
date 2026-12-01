// rea decompile_all
// name: FUN_000a2cd4
// address: 0xa2cd4
// body: available
// range: 0xa2cd4-0xa2d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000a2cd4(int param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined1 *puVar6;
  int local_28;
  int iStack_24;
  code *local_20;
  undefined1 *local_1c;
  
  piVar1 = DAT_0048f6a8;
  local_20 = (code *)0x0;
  pcVar5 = (code *)0x0;
  if (param_1 != 0) {
    local_1c = &LAB_000a28d8_1;
    pcVar5 = FUN_000a28dc + 1;
    local_20 = FUN_000a28dc + 1;
    local_28 = param_1;
  }
  pcVar2 = local_20;
  if (DAT_0048f6a8 == DAT_0048f6ac) {
    FUN_000a2b80(&DAT_0048f6a4,&local_28);
    pcVar5 = local_20;
  }
  else {
    if (DAT_0048f6a8 != (int *)0x0) {
      DAT_0048f6a8[2] = 0;
      puVar6 = (undefined1 *)piVar1[3];
      iVar3 = *piVar1;
      iVar4 = piVar1[1];
      *piVar1 = local_28;
      piVar1[1] = iStack_24;
      local_20 = (code *)0x0;
      piVar1[2] = (int)pcVar2;
      pcVar5 = (code *)0x0;
      piVar1[3] = (int)local_1c;
      local_28 = iVar3;
      iStack_24 = iVar4;
      local_1c = puVar6;
    }
    DAT_0048f6a8 = DAT_0048f6a8 + 4;
  }
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)(&local_28,&local_28,3);
  }
  return;
}

