// rea decompile_all
// name: FUN_0025a92c
// address: 0x25a92c
// body: available
// range: 0x25a92c-0x25a983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25a94e to 0x25e440 FUN_0025e440 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025a92c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  
  if (param_3 == 0) {
    piVar6 = *(int **)(param_1 + 0xc);
    *piVar6 = param_2;
    piVar6[2] = 0x16;
    uVar3 = 0;
  }
  else {
    iVar1 = FUN_0025d1b8(param_1,param_3);
    iVar7 = *(int *)(param_1 + 0xc);
    iVar2 = param_3 * 0x10;
    *(int *)(iVar1 + 0xc) = param_2;
    piVar6 = (int *)(iVar7 + param_3 * -0x10);
    do {
      puVar5 = (undefined4 *)(iVar1 + iVar2);
      uVar4 = *(undefined4 *)((int)piVar6 + iVar2 + -4);
      uVar3 = *(undefined4 *)((int)piVar6 + iVar2 + -8);
      param_2 = *(int *)((int)piVar6 + iVar2 + -0xc);
      iVar7 = iVar2 + -0x10;
      iVar2 = iVar2 + -0x10;
      *puVar5 = *(undefined4 *)((int)piVar6 + iVar7);
      puVar5[1] = param_2;
      puVar5[2] = uVar3;
      puVar5[3] = uVar4;
    } while (iVar2 != 0);
    *piVar6 = iVar1;
    piVar6[2] = 0x66;
  }
  *(int **)(param_1 + 0xc) = piVar6 + 4;
  if (*(int *)(*(int *)(param_1 + 0x10) + 0xc) < 1) {
    return;
  }
  FUN_0025e440(param_1,param_2,uVar3,param_4);
  return;
}

