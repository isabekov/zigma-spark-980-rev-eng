// rea decompile_all
// name: is_allow_to_upgrade
// address: 0x183d8
// body: available
// range: 0x183d8-0x18455 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 is_allow_to_upgrade(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 in_r3;
  undefined8 uVar3;
  
  uVar3 = sys_get_mem_free();
  iVar1 = (int)uVar3;
  if (iVar1 < 0xa00000) {
    sys_log(2,"out of memory, can not upgrade, mem_free: %d Byte");
    return 0xffffffff;
  }
  iVar1 = sys_get_firmware_partition_free(iVar1,(int)((ulonglong)uVar3 >> 0x20),iVar1);
  if (iVar1 < 1) {
    iVar1 = sys_get_disk_free();
    if (iVar1 < 0x600000) {
      pcVar2 = "out of disk space, can not upgrade, disk_free: %d Byte";
      goto LAB_00018404;
    }
  }
  else if (iVar1 < 0x400000) {
    pcVar2 = "out of flash space, can not upgrade, firmware partition free: %d Byte";
LAB_00018404:
    sys_log(2,pcVar2,iVar1);
    return 0xfffffffe;
  }
  if (DAT_00049c50 != 0) {
    if (DAT_00049c44 - 1U < 2) {
      if (0x1d < DAT_00049c50) {
        return 1;
      }
    }
    else if (DAT_00049c44 == 4) {
      if (0x1d < DAT_00049c50) {
        return 1;
      }
      goto LAB_0001844a;
    }
    if (1 < DAT_00049c44 - 0x1eU) {
LAB_0001844a:
      sys_log(2,"can not upgrade, state: %d, battery: %d",DAT_00049c44,DAT_00049c50,in_r3);
      return 0;
    }
  }
  return 1;
}

