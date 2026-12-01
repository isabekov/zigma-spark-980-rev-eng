// rea decompile_all
// name: wifi_app_voice_volume_set
// address: 0x1baf4
// body: available
// range: 0x1baf4-0x1bb6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
wifi_app_voice_volume_set(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 local_11;
  
  iVar1 = FUN_00026cb0(param_1,10,param_3,param_4,param_1);
  if (10 < iVar1) {
    sys_log(3,"voice percent ERROR, %d",param_1);
    return 0;
  }
  uVar3 = iVar1 + 0x35U & 0xff;
  if (param_1 == 0) {
    if (uVar3 != 0x35) goto LAB_0001bb34;
    uVar2 = 0;
  }
  else {
    if (uVar3 == 0x35) {
      uVar3 = 0x36;
    }
    if (DAT_00049d90 != '\0') goto LAB_0001bb34;
    uVar2 = 1;
  }
  wifi_app_voice_enable_set(uVar2);
LAB_0001bb34:
  sys_shell("tinymix set 1 %d",uVar3);
  sys_shell("sed -i \'s/^VOLUME=.*/VOLUME=%d/\' %s",uVar3,"/root/etc/init.d/S00voice");
  DAT_00049d91 = (undefined1)uVar3;
  DAT_00049d92 = (char)param_1;
  send_packet(0x22,&local_11,1);
  sys_log(1,"set voice volume: %d-%d",(char)param_1,uVar3);
  return 0;
}

