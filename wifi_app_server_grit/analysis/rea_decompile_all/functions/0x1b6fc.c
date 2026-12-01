// rea decompile_all
// name: wifi_app_voice_play
// address: 0x1b6fc
// body: available
// range: 0x1b6fc-0x1b795 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 wifi_app_voice_play(undefined2 param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  if (DAT_00049dd0 == 0) {
    while (DAT_00049dd0 == 0) {
      sleep(1);
    }
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00049dd4);
  if ((param_2 != 0) && (iVar1 = sys_queue_is_empty(DAT_00049dd0), iVar1 == 0)) {
    sys_queue_clear(DAT_00049dd0);
    sys_log(1,"clear voice queue");
  }
  iVar1 = sys_queue_is_full(DAT_00049dd0);
  if (iVar1 == 0) {
    puVar2 = malloc(4);
    if (puVar2 != (undefined2 *)0x0) {
      *puVar2 = param_1;
      puVar2[1] = param_3;
      sys_queue_push_tail(DAT_00049dd0,puVar2);
      uVar4 = 0;
      if ((param_2 != 0) && (DAT_00049d93 == '\x01')) {
        sys_log(1,"quit voice player");
        sys_shell("tinymix set 2 0");
        sys_shell("killall -9 madplay tinyplay 2>/dev/nul");
        sys_shell("tinymix set 2 1");
      }
      goto LAB_0001b74c;
    }
    pcVar3 = "malloc ERROR";
  }
  else {
    pcVar3 = "voice_player_queue is full";
  }
  uVar4 = 0xffffffff;
  sys_log(3,pcVar3);
LAB_0001b74c:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00049dd4);
  return uVar4;
}

