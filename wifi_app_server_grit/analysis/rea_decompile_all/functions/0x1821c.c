// rea decompile_all
// name: wifi_fault_check
// address: 0x1821c
// body: available
// range: 0x1821c-0x182ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 wifi_fault_check(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 auStack_30 [32];
  
  iVar2 = DAT_00049c40;
  if (DAT_00049c40 == 0) {
    iVar1 = sys_get_mac(auStack_30,0x20);
    if (iVar1 < 1) {
      sys_log(3,"inform_wifi_state: wifi FAULT");
      uVar5 = 1;
      inform_wifi_state(6);
      DAT_00049c40 = 1;
    }
    else {
      uVar5 = 0;
      if (param_1 != 0) {
        if (param_1 == 4) {
          if (DAT_000499f8 != 0) {
            return 0;
          }
          iVar2 = sys_timer_create(30000,0x17d45);
          if (iVar2 != 0) {
            iVar1 = sys_timer_start();
            if (iVar1 == -1) {
              sys_timer_delete(iVar2);
              return 0;
            }
            sys_log(1,"start wifi fault check timer");
            DAT_000499f8 = iVar2;
            return 0;
          }
          pcVar4 = "sys_timer_create wifi_check_timer ERROR";
          uVar3 = 3;
        }
        else {
          if (param_1 != 5) {
            return 0;
          }
          if (DAT_000499f8 == 0) {
            return 0;
          }
          sys_timer_delete();
          DAT_000499f8 = iVar2;
          uVar3 = 1;
          pcVar4 = "stop wifi fault check timer";
        }
        sys_log(uVar3,pcVar4);
      }
    }
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}

