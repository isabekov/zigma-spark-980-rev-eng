// rea decompile_all
// name: FUN_000201c4
// address: 0x201c4
// body: available
// range: 0x201c4-0x2031d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000201c4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  FILE *__stream;
  size_t __size;
  void *__ptr;
  char *pcVar4;
  char acStack_a0 [128];
  
  iVar1 = cJSON_GetObjectItem(param_1,"cmd");
  uVar2 = cJSON_GetObjectItem(param_1,"extend");
  if ((iVar1 == 0) || (iVar3 = cJSON_IsString(iVar1), iVar3 == 0)) {
    pcVar4 = "cmd object ERROR";
  }
  else {
    sys_log(1,"%s: %s",*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x10));
    iVar1 = strcmp(*(char **)(iVar1 + 0x10),"set_clean_policy");
    if (iVar1 != 0) {
      iVar1 = sys_log(3,"miss str clean policy");
      return iVar1;
    }
    uVar2 = cJSON_Duplicate(uVar2,1);
    set_zone_operation_cmd("set_clean_policy_rsp",uVar2);
    iVar1 = cJSON_GetObjectItem(param_1,"policy_file_path");
    if (iVar1 == 0) {
      pcVar4 = "miss clean policy file";
    }
    else {
      if (*(int *)(iVar1 + 0xc) != 0x10) {
        return iVar1;
      }
      strncpy(acStack_a0,*(char **)(iVar1 + 0x10),0x80);
      iVar1 = access(acStack_a0,4);
      if (iVar1 != 0) {
        sys_log(3,"file is not exist: %s",acStack_a0);
        return -1;
      }
      __stream = fopen(acStack_a0,"rb");
      if (__stream == (FILE *)0x0) {
        pcVar4 = "fopen clean policy error";
      }
      else {
        fseek(__stream,0,2);
        __size = ftell(__stream);
        fseek(__stream,0,0);
        __ptr = malloc(__size);
        if (__ptr != (void *)0x0) {
          fread(__ptr,__size,1,__stream);
          edit_rooms_flag = '\0';
          send_msg_to_hoslam_app(0x2d,0,0);
          uVar2 = cJSON_Parse(__ptr);
          iVar1 = 0;
          while ((edit_rooms_flag == '\0' && (iVar1 != 0x15))) {
            iVar1 = iVar1 + 1;
            usleep(50000);
            sys_log(0,"count = %d",iVar1);
          }
          sys_log(0,"$$$@@## read edit rooms sucess\n");
          if (edit_rooms_flag == '\0') {
            sys_log(3,"no read edit room");
          }
          else {
            FUN_0001fd80(uVar2);
          }
          fclose(__stream);
          free(__ptr);
          cJSON_Delete(uVar2);
          iVar1 = sys_shell("rm %s",acStack_a0);
          return iVar1;
        }
        pcVar4 = "malloc clean policy error";
      }
    }
  }
  sys_log(3,pcVar4);
  return -1;
}

