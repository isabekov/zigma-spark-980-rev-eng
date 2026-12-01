// rea decompile_all
// name: FUN_002538c8
// address: 0x2538c8
// body: available
// range: 0x2538c8-0x253987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002538c8(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 auStack_20 [4];
  int local_1c;
  
  FUN_002531b4(auStack_20,&DAT_004d6c9c);
  if (DAT_004d6c98 != 0) {
    local_1c = FUN_00254126(DAT_004d6c98);
    do {
      local_1c = local_1c + -1;
      if (local_1c < 0) goto LAB_00253976;
      piVar2 = (int *)FUN_00254148(DAT_004d6c98,local_1c);
    } while (*piVar2 != param_1);
    puVar3 = (undefined4 *)FUN_00254148(DAT_004d6c98,local_1c);
    iVar1 = DAT_004d6c98;
    iVar4 = FUN_00254126(DAT_004d6c98);
    puVar5 = (undefined4 *)FUN_00254148(iVar1,iVar4 + -1);
    *puVar3 = *puVar5;
    FUN_00254168(DAT_004d6c98);
  }
LAB_00253976:
  FUN_002531d8(auStack_20);
  return;
}

