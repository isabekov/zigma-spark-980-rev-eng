// rea decompile_all
// name: FUN_0025e394
// address: 0x25e394
// body: available
// range: 0x25e394-0x25e415 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25e408 to 0x25ddc4 FUN_0025ddc4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025e394(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x10);
  puVar1 = *(undefined4 **)(iVar3 + 0x60);
  if (*(undefined4 **)(iVar3 + 0x60) == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)(iVar3 + 0x60);
    puVar2 = *(undefined4 **)(iVar3 + 0x48);
    if (*(undefined4 **)(iVar3 + 0x48) == (undefined4 *)0x0) goto LAB_0025e3d4;
LAB_0025e3b0:
    do {
      *(undefined4 *)(iVar3 + 0x48) = *puVar2;
      *puVar2 = *puVar1;
      *puVar1 = puVar2;
      puVar1 = puVar2;
      puVar2 = *(undefined4 **)(iVar3 + 0x48);
    } while (*(undefined4 **)(iVar3 + 0x48) != (undefined4 *)0x0);
    if (*(int *)(iVar3 + 0x60) == 0) goto LAB_0025e3d4;
  }
  else {
    while ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar1;
    }
    puVar2 = *(undefined4 **)(iVar3 + 0x48);
    if (puVar2 != (undefined4 *)0x0) goto LAB_0025e3b0;
  }
  do {
    FUN_0025d4cc(param_1,0);
  } while (*(int *)(iVar3 + 0x60) != 0);
LAB_0025e3d4:
  *(undefined1 *)(iVar3 + 0x3c) = 3;
  *(undefined1 *)(iVar3 + 0x3e) = 0;
  FUN_0025ddc4(param_1,iVar3 + 0x48,0xffffffff);
  FUN_0025ddc4(param_1,iVar3 + 0x40,0xffffffff);
  FUN_0025ddc4(param_1,iVar3 + 100,0xffffffff);
  return;
}

