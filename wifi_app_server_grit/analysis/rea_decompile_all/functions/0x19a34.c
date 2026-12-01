// rea decompile_all
// name: FUN_00019a34
// address: 0x19a34
// body: available
// range: 0x19a34-0x19a79 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19a76 to 0x17158 sys_log (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00019a34(void)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar2;
  undefined4 in_r3;
  
  sys_shell("rm -f %s","/root/firmware.bak");
  sys_shell("rm -f %s","/root/other.tar.gz");
  iVar1 = sys_get_firmware_partition_exist_flag();
  uVar2 = extraout_r2;
  if (iVar1 != 0) {
    sys_set_firmware_partition_writeable(1);
    sys_shell("rm -f %s","/root/firmware/arobot/backup/firmware.bak");
    sys_shell("rm -f %s","/root/firmware/arobot/backup/other.tar.gz");
    sys_shell(&DAT_00029d8f);
    sys_set_firmware_partition_writeable(0);
    uVar2 = extraout_r2_00;
  }
  sys_log(1,"firmware_upgrade: delete upgrade file from flash",uVar2,in_r3);
  return;
}

