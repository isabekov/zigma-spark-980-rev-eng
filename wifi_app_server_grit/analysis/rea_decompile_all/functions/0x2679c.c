// rea decompile_all
// name: sys_shmfifo_clear_
// address: 0x2679c
// body: available
// range: 0x2679c-0x267e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 sys_shmfifo_clear_(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  sys_sem_array_wait_(*(undefined4 *)(param_1 + 0x18),0,1,param_4,param_4);
  puVar3 = *(undefined4 **)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  uVar1 = *puVar3;
  puVar3[3] = 0;
  puVar3[2] = 0;
  puVar3[1] = uVar1;
  puVar3[4] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  uVar1 = FUN_00026a38(uVar1,uVar2);
  sys_sem_array_init_(*(undefined4 *)(param_1 + 0x18),1,uVar1);
  sys_sem_array_init_(*(undefined4 *)(param_1 + 0x18),2,0);
  sys_sem_array_signal_(*(undefined4 *)(param_1 + 0x18),0,1);
  return 0;
}

