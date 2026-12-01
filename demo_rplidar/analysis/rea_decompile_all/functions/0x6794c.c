// rea decompile_all
// name: FUN_0006794c
// address: 0x6794c
// body: available
// range: 0x6794c-0x679f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x679f2 to 0x18ca8 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0006794c(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *local_1c;
  
  piVar1 = *(int **)(param_1 + 0x1e48);
  if (piVar1 == (int *)0x0) goto LAB_0006797e;
  iVar3 = *piVar1;
  *(undefined1 *)(param_1 + 0x1e4c) = 1;
  if (iVar3 == 0) {
LAB_00067970:
    operator_delete(piVar1,4);
  }
  else {
    std::thread::join();
    piVar1 = *(int **)(param_1 + 0x1e48);
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      goto LAB_00067970;
    }
  }
  *(undefined4 *)(param_1 + 0x1e48) = 0;
LAB_0006797e:
  *(undefined1 *)(param_1 + 0x1e4c) = 0;
  puVar2 = operator_new(4);
  *puVar2 = 0;
  local_1c = operator_new(0x14);
  local_1c[1] = param_2;
  local_1c[2] = param_1;
  local_1c[3] = 0x65fad;
  *local_1c = (int)&DAT_00463fbc;
  local_1c[4] = 0;
  std::thread::_M_start_thread(puVar2,&local_1c,pthread_create);
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))();
  }
  *(undefined4 **)(param_1 + 0x1e48) = puVar2;
  return 0;
}

