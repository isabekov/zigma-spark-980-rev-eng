// rea decompile_all
// name: wifi_app_msg_save_factory_test_result
// address: 0x24ce0
// body: available
// range: 0x24ce0-0x24e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 wifi_app_msg_save_factory_test_result(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  FILE *__stream;
  int iVar3;
  size_t sVar4;
  int iVar5;
  char *pcVar6;
  size_t sVar7;
  void *__ptr;
  undefined4 uVar8;
  
  iVar1 = wifi_app_data_map_factory_test_item();
  iVar2 = wifi_app_data_map_factory_test_result(param_2);
  if ((iVar1 == 0) || (iVar2 == 0)) {
    pcVar6 = "json string map ERROR";
  }
  else {
    if ((param_1 == 1) && (param_2 == 0)) {
      sys_shell("rm -f %s","/root/app_server/factory_test_result");
      sys_log(1,"factory test started");
    }
    __stream = fopen("/root/app_server/factory_test_result","a+");
    if (__stream != (FILE *)0x0) {
      sVar7 = 0x80;
      __ptr = (void *)0x0;
      do {
        __ptr = realloc(__ptr,sVar7);
        if (__ptr == (void *)0x0) {
          sys_log(3,"realloc ERROR");
          uVar8 = 0xffffffff;
          iVar3 = 0;
          goto LAB_00024e08;
        }
        iVar3 = sVar7 - 0x80;
        sVar7 = sVar7 + 0x80;
        sVar4 = fread((void *)(iVar3 + (int)__ptr),0x80,1,__stream);
      } while (sVar4 != 0);
      iVar3 = cJSON_Parse(__ptr);
      if (iVar3 == 0) {
        if ((param_1 != 1) && (param_2 != 0)) {
          sys_log(2,"json string parse failed");
        }
        iVar3 = FUN_000222f8();
      }
      free(__ptr);
      iVar5 = cJSON_GetObjectItem(iVar3,iVar1);
      if (iVar5 != 0) {
        sys_log(2,"delete exist json item");
        cJSON_DeleteItemFromObject(iVar3,iVar1);
      }
      cJSON_AddStringToObject(iVar3,iVar1,iVar2);
      fclose(__stream);
      __stream = fopen("/root/app_server/factory_test_result","w");
      if (__stream == (FILE *)0x0) {
        uVar8 = 0xffffffff;
        sys_log(3,"open file ERROR");
      }
      else {
        uVar8 = 0;
        pcVar6 = (char *)cJSON_Print(iVar3);
        sVar7 = strlen(pcVar6);
        fwrite(pcVar6,sVar7,1,__stream);
        free(pcVar6);
        fflush(__stream);
        iVar1 = fileno(__stream);
        fdatasync(iVar1);
LAB_00024e08:
        fclose(__stream);
      }
      if (iVar3 == 0) {
        return uVar8;
      }
      cJSON_Delete(iVar3);
      return uVar8;
    }
    pcVar6 = "open file ERROR";
  }
  sys_log(3,pcVar6);
  return 0xffffffff;
}

