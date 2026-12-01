// rea decompile_all
// name: FUN_0001ccea
// address: 0x1ccea
// body: available
// range: 0x1ccea-0x1cd6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0001ccea(int *param_1,int param_2)

{
  void *__dest;
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 != (int *)0x0) {
    iVar2 = *param_1;
    if (iVar2 == 0) {
      return 0;
    }
    uVar1 = param_1[1];
    if (((uVar1 == 0) || ((uint)param_1[2] < uVar1)) && (-1 < param_2)) {
      uVar3 = param_2 + 1 + param_1[2];
      if (uVar3 <= uVar1) {
        return iVar2 + param_1[2];
      }
      if (param_1[4] == 0) {
        if (uVar3 < 0x40000000) {
          iVar4 = uVar3 * 2;
        }
        else {
          if ((int)uVar3 < 0) {
            return 0;
          }
          iVar4 = 0x7fffffff;
        }
        if ((code *)param_1[8] == (code *)0x0) {
          __dest = (void *)(*(code *)param_1[6])(iVar4);
          if (__dest != (void *)0x0) {
            memcpy(__dest,(void *)*param_1,param_1[2] + 1);
            (*(code *)param_1[7])(*param_1);
            goto LAB_0001cd62;
          }
        }
        else {
          __dest = (void *)(*(code *)param_1[8])(iVar2,iVar4);
          if (__dest != (void *)0x0) {
LAB_0001cd62:
            *param_1 = (int)__dest;
            param_1[1] = iVar4;
            return (int)__dest + param_1[2];
          }
        }
        (*(code *)param_1[7])(*param_1);
        param_1[1] = 0;
        *param_1 = 0;
        return 0;
      }
    }
  }
  return 0;
}

