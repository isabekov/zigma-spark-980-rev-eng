// rea decompile_all
// name: sys_shmfifo_create_
// address: 0x26388
// body: available
// range: 0x26388-0x264c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * sys_shmfifo_create_(key_t param_1,size_t param_2)

{
  int *__ptr;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  __ptr = malloc(0x1c);
  iVar1 = shmget(param_1,0,0);
  if (iVar1 == -1) {
    iVar1 = shmget(param_1,param_2,0x3b6);
    if ((iVar1 != -1) && (piVar2 = shmat(iVar1,(void *)0x0,0), piVar2 != (int *)0x0)) {
      iVar7 = param_2 - 0x14;
      if (iVar7 < 0x8000) {
        iVar5 = 1;
        iVar3 = iVar7;
      }
      else {
        iVar5 = (int)(param_2 + 0x7fea) / 0x7fff;
        iVar3 = FUN_00026cb0(iVar7,iVar5,(param_2 + 0x7fea) * -0x7ffefffd);
        iVar7 = iVar3 * iVar5;
      }
      __ptr[1] = (int)piVar2;
      *piVar2 = iVar7;
      piVar2[1] = iVar7;
      piVar2[2] = 0;
      piVar2[3] = 0;
      piVar2[4] = 0;
      __ptr[3] = iVar7 + -1 + (int)(piVar2 + 5);
      __ptr[2] = (int)(piVar2 + 5);
      __ptr[4] = 0;
      *__ptr = iVar1;
      __ptr[5] = iVar5;
      iVar1 = sys_sem_array_create_(param_1,3);
      __ptr[6] = iVar1;
      sys_sem_array_init_(iVar1,0,1);
      sys_sem_array_init_(__ptr[6],1,iVar3);
      sys_sem_array_init_(__ptr[6],2,0);
      return __ptr;
    }
  }
  else {
    piVar2 = shmat(iVar1,(void *)0x0,0);
    if (piVar2 != (int *)0x0) {
      iVar6 = *piVar2;
      __ptr[1] = (int)piVar2;
      iVar4 = 0;
      __ptr[2] = (int)(piVar2 + 5);
      iVar3 = iVar6 + -1;
      iVar5 = (int)(piVar2 + 5) + iVar3;
      iVar7 = iVar6;
      if (0x7fff < iVar6) {
        iVar7 = iVar6 + 0x7ffe;
        iVar3 = -0x7ffefffd;
      }
      __ptr[4] = 0;
      if (0x7fff < iVar6) {
        iVar4 = (int)((ulonglong)((longlong)iVar7 * (longlong)iVar3) >> 0x20);
      }
      __ptr[3] = iVar5;
      if (iVar6 < 0x8000) {
        iVar7 = 1;
      }
      else {
        iVar5 = iVar7 >> 0x1f;
      }
      *__ptr = iVar1;
      if (0x7fff < iVar6) {
        iVar7 = (iVar7 + iVar4 >> 0xe) - iVar5;
      }
      __ptr[5] = iVar7;
      iVar1 = sys_sem_array_get_(param_1,3);
      __ptr[6] = iVar1;
      return __ptr;
    }
  }
  piVar2 = __errno_location();
  strerror(*piVar2);
  free(__ptr);
  return (int *)0x0;
}

