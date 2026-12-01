// rea decompile_all
// name: FUN_00066eec
// address: 0x66eec
// body: available
// range: 0x66eec-0x67017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x67014 to 0x18ca8 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00066eec(int param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *local_34 [2];
  
  if (param_2 != 0) {
    return 0;
  }
  if (param_3 == 0) {
    piVar1 = *(int **)(param_1 + 0x1ca8);
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    iVar3 = *piVar1;
    *(undefined1 *)(param_1 + 0x1cac) = 1;
    if (iVar3 != 0) {
      std::thread::join();
      piVar1 = *(int **)(param_1 + 0x1ca8);
      if (piVar1 == (int *)0x0) goto LAB_00066fde;
      if (*piVar1 != 0) {
LAB_00067014:
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
    }
    operator_delete(piVar1,4);
LAB_00066fde:
    *(undefined4 *)(param_1 + 0x1ca8) = 0;
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x1ca8);
  if (piVar1 == (int *)0x0) goto LAB_00066f2a;
  iVar3 = *piVar1;
  *(undefined1 *)(param_1 + 0x1cac) = 1;
  if (iVar3 == 0) {
LAB_00066f1c:
    operator_delete(piVar1,4);
  }
  else {
    std::thread::join();
    piVar1 = *(int **)(param_1 + 0x1ca8);
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != 0) goto LAB_00067014;
      goto LAB_00066f1c;
    }
  }
  *(undefined4 *)(param_1 + 0x1ca8) = 0;
LAB_00066f2a:
  *(undefined1 *)(param_1 + 0x1cac) = 0;
  puVar2 = operator_new(4);
  *puVar2 = 0;
  iVar8 = param_4[5];
  iVar7 = param_4[4];
  iVar6 = param_4[3];
  iVar5 = param_4[2];
  iVar4 = param_4[1];
  iVar3 = *param_4;
  local_34[0] = operator_new(0x28);
  local_34[0][1] = iVar8;
  local_34[0][2] = iVar7;
  local_34[0][3] = iVar6;
  *local_34[0] = (int)&DAT_00463fa8;
  local_34[0][4] = iVar5;
  local_34[0][5] = iVar4;
  local_34[0][6] = iVar3;
  local_34[0][7] = param_1;
  local_34[0][8] = (int)&LAB_000823e8_1;
  local_34[0][9] = 0;
  std::thread::_M_start_thread(puVar2,local_34,pthread_create);
  if (local_34[0] != (int *)0x0) {
    (**(code **)(*local_34[0] + 4))();
  }
  *(undefined4 **)(param_1 + 0x1ca8) = puVar2;
  return 0;
}

