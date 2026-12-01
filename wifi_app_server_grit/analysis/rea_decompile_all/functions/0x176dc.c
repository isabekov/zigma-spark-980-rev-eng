// rea decompile_all
// name: sys_timer_start
// address: 0x176dc
// body: available
// range: 0x176dc-0x17729 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 sys_timer_start(undefined4 *param_1)

{
  int iVar1;
  int extraout_r1;
  undefined4 uVar2;
  itimerspec local_20;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar2 = param_1[1];
    local_20.it_value.tv_sec = FUN_00026cb0(uVar2,1000);
    FUN_00026f44(uVar2,1000);
    local_20.it_interval.tv_sec = 0;
    local_20.it_interval.tv_nsec = 0;
    local_20.it_value.tv_nsec = extraout_r1 * 1000000;
    iVar1 = timer_settime(*(timer_t *)param_1[3],0,&local_20,(itimerspec *)0x0);
    if (iVar1 != -1) {
      *param_1 = 1;
      return 0;
    }
  }
  return 0xffffffff;
}

