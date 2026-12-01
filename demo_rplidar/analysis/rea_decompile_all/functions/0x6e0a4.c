// rea decompile_all
// name: FUN_0006e0a4
// address: 0x6e0a4
// body: available
// range: 0x6e0a4-0x6e193 inclusive
// range: 0x6e1aa-0x6e1b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6e190 to 0x18ca8 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006e0a4(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *local_24;
  
  piVar10 = (int *)*param_1;
  piVar1 = (int *)param_1[1];
  iVar4 = (int)piVar1 - (int)piVar10;
  uVar6 = iVar4 >> 2;
  if (uVar6 == 0) {
    uVar7 = 4;
  }
  else if ((CARRY4(uVar6,uVar6)) || (0x3fffffff < uVar6 * 2)) {
    uVar7 = 0xfffffffc;
  }
  else {
    uVar7 = 0;
    piVar2 = (int *)0x0;
    if (uVar6 * 2 == 0) goto LAB_0006e0e4;
    uVar7 = uVar6 << 3;
  }
  piVar2 = operator_new(uVar7);
  piVar10 = (int *)*param_1;
  piVar1 = (int *)param_1[1];
  iVar4 = (int)piVar1 - (int)piVar10;
LAB_0006e0e4:
  if ((int)piVar2 + iVar4 != 0) {
    *(undefined4 *)((int)piVar2 + iVar4) = 0;
    iVar9 = *param_2;
    iVar8 = param_2[1];
    local_24 = operator_new(0xc);
    local_24[1] = iVar9;
    local_24[2] = iVar8;
    *local_24 = (int)&DAT_00463fe4;
    std::thread::_M_start_thread((int)piVar2 + iVar4,&local_24,pthread_create);
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 4))();
    }
    piVar10 = (int *)*param_1;
    piVar1 = (int *)param_1[1];
  }
  if (piVar1 == piVar10) {
    piVar1 = piVar2 + 1;
LAB_0006e172:
    if (piVar10 != (int *)0x0) {
      operator_delete(piVar10);
    }
    *param_1 = piVar2;
    param_1[2] = uVar7 + (int)piVar2;
    param_1[1] = piVar1;
    return;
  }
  piVar3 = piVar10;
  piVar5 = piVar2;
  do {
    if (piVar5 != (int *)0x0) {
      *piVar5 = 0;
      *piVar5 = *piVar3;
      *piVar3 = 0;
    }
    piVar3 = piVar3 + 1;
    piVar5 = piVar5 + 1;
  } while (piVar1 != piVar3);
  piVar1 = (int *)((int)piVar3 + (4 - (int)piVar10) + (int)piVar2);
  if (*piVar10 == 0) {
    piVar5 = piVar10;
    do {
      piVar5 = piVar5 + 1;
      if (piVar5 == piVar3) goto LAB_0006e172;
    } while (*piVar5 == 0);
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}

