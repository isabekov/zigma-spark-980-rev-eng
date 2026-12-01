// rea decompile_all
// name: sys_popen
// address: 0x162f8
// body: available
// range: 0x162f8-0x16417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1636a to 0x150c4 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


FILE * sys_popen(undefined4 param_1,char *param_2)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  __pid_t _Var4;
  FILE *__stream;
  int local_18;
  int local_14;
  
  if (((*param_2 != 'r') && (*param_2 != 'w')) || (param_2[1] != '\0')) {
    piVar2 = __errno_location();
    *piVar2 = 0x16;
    return (FILE *)0x0;
  }
  if (DAT_0003f638 == (void *)0x0) {
    if (DAT_0003f63c == 0) {
      piVar2 = __errno_location();
      *piVar2 = 0;
      DAT_0003f63c = sysconf(4);
      if ((int)DAT_0003f63c < 0) {
        if (*piVar2 == 0) {
          DAT_0003f63c = 0x400;
        }
        else {
          printf("sysconf error for _SC_OPEN_MAX");
        }
      }
    }
    DAT_0003f640 = DAT_0003f63c;
    DAT_0003f638 = calloc(DAT_0003f63c,4);
    if (DAT_0003f638 == (void *)0x0) {
      return (FILE *)0x0;
    }
  }
  iVar3 = pipe(&local_18);
  if (iVar3 != 0) {
    return (FILE *)0x0;
  }
  _Var4 = vfork();
  if (_Var4 < 0) {
    return (FILE *)0x0;
  }
  if (_Var4 != 0) {
    if (*param_2 == 'r') {
      close(local_14);
    }
    else {
      close(local_18);
      local_18 = local_14;
    }
    __stream = fdopen(local_18,param_2);
    pvVar1 = DAT_0003f638;
    if (__stream == (FILE *)0x0) {
      return (FILE *)0x0;
    }
    iVar3 = fileno(__stream);
    *(__pid_t *)((int)pvVar1 + iVar3 * 4) = _Var4;
    return __stream;
  }
  if (*param_2 == 'r') {
    close(local_18);
    if (local_14 == 1) goto LAB_0001634e;
    dup2(local_14,1);
  }
  else {
    close(local_14);
    if (local_18 == 0) goto LAB_0001634e;
    dup2(local_18,0);
    local_14 = local_18;
  }
  close(local_14);
LAB_0001634e:
  for (iVar3 = 0; iVar3 < (int)DAT_0003f640; iVar3 = iVar3 + 1) {
    if (0 < *(int *)((int)DAT_0003f638 + iVar3 * 4)) {
      close(iVar3);
    }
  }
  execl("/bin/sh","sh",&DAT_00027f3e,param_1,0);
                    /* WARNING: Subroutine does not return */
  _exit(0x7f);
}

