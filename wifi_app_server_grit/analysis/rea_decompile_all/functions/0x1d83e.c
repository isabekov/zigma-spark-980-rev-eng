// rea decompile_all
// name: cJSON_PrintUnformatted
// address: 0x1d83e
// body: available
// range: 0x1d254-0x1d2e5 inclusive
// range: 0x1d83e-0x1d843 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * cJSON_PrintUnformatted(undefined4 param_1)

{
  int iVar1;
  void *pvVar2;
  uint __n;
  void *local_3c;
  uint local_38;
  int local_34;
  undefined4 local_28;
  code *pcStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  
  memset(&local_3c,0,0x24);
  local_3c = (void *)(*DAT_0003f610)(0x100);
  local_38 = 0x100;
  local_28 = 0;
  pcStack_1c = DAT_0003f618;
  pcStack_20 = DAT_0003f614;
  pcStack_24 = DAT_0003f610;
  if ((local_3c != (void *)0x0) && (iVar1 = FUN_0001cef8(param_1,&local_3c), iVar1 != 0)) {
    FUN_0001ccd2(&local_3c);
    if (DAT_0003f618 == (code *)0x0) {
      pvVar2 = (void *)(*DAT_0003f610)(local_34 + 1);
      if (pvVar2 != (void *)0x0) {
        __n = local_34 + 1U;
        if (local_38 <= local_34 + 1U) {
          __n = local_38;
        }
        memcpy(pvVar2,local_3c,__n);
        *(undefined1 *)((int)pvVar2 + local_34) = 0;
        (*DAT_0003f614)(local_3c);
        return pvVar2;
      }
    }
    else {
      pvVar2 = (void *)(*DAT_0003f618)(local_3c,local_34 + 1);
      if (pvVar2 != (void *)0x0) {
        return pvVar2;
      }
    }
  }
  if (local_3c != (void *)0x0) {
    (*DAT_0003f614)(local_3c);
  }
  return (void *)0x0;
}

