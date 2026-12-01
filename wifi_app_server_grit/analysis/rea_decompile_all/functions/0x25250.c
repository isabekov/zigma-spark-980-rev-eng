// rea decompile_all
// name: wifi_app_msg_send_working_rooms
// address: 0x25250
// body: available
// range: 0x25250-0x2544d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 wifi_app_msg_send_working_rooms(int param_1,int *param_2)

{
  float fVar1;
  short sVar2;
  int iVar3;
  void *pvVar4;
  void *__ptr;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  size_t __size;
  uint uVar12;
  uint in_fpscr;
  undefined8 uVar13;
  uint local_40;
  void *local_3c [2];
  
  local_3c[0] = (void *)0x0;
  if ((param_1 != 4) || (param_2 == (int *)0x0)) {
    sys_log(3,"param ERROR, %d",param_1);
    return 0xffffffff;
  }
  iVar9 = *param_2;
  sys_log(1,"send zone count: %d",iVar9);
  if (iVar9 != -1) {
    iVar3 = receive_extra_data_from_hoslam_app(local_3c,&local_40);
    if ((iVar3 != 0) || (local_3c[0] == (void *)0x0)) {
      sys_log(3,"read rooms info failed");
      return 0xffffffff;
    }
    if (local_40 < (uint)(iVar9 * 0x114)) {
      pcVar7 = "read rooms info data len ERROR";
LAB_000252b8:
      sys_log(3,pcVar7);
      free(local_3c[0]);
      return 0xffffffff;
    }
    if (iVar9 != 0) {
      pvVar4 = realloc(local_3c[0],iVar9 * 0x114);
      if (pvVar4 == (void *)0x0) {
        pcVar7 = "realloc data_rooms ERROR";
        goto LAB_000252b8;
      }
      local_3c[0] = pvVar4;
      goto LAB_00025434;
    }
    free(local_3c[0]);
  }
  iVar9 = 0;
  local_3c[0] = (void *)0x0;
LAB_00025434:
  iVar3 = 0;
  uVar6 = cJSON_CreateArray();
  do {
    if (iVar9 <= iVar3) {
      uVar11 = 0;
LAB_00025336:
      if (local_3c[0] != (void *)0x0) {
        free(local_3c[0]);
      }
      if (iVar3 < iVar9) {
        cJSON_Delete(uVar6);
        cJSON_Delete(uVar11);
        return 0xffffffff;
      }
      FUN_0002271c();
      if (DAT_0004a274 != 0) {
        cJSON_Delete();
      }
      DAT_0004a274 = uVar6;
      FUN_000223c4();
      return 0;
    }
    iVar10 = iVar3 * 0x114;
    uVar11 = cJSON_CreateObject();
    uVar13 = VectorUnsignedToFloat
                       (*(undefined4 *)((int)local_3c[0] + iVar10),(byte)(in_fpscr >> 0x16) & 3);
    cJSON_AddNumberToObject((int)uVar13,uVar11,"room_id");
    uVar5 = 0;
    if (*(int *)((int)local_3c[0] + iVar10 + 0xc) == 0) {
      uVar13 = VectorUnsignedToFloat
                         (*(undefined4 *)((int)local_3c[0] + iVar10 + 4),
                          (byte)(in_fpscr >> 0x16) & 3);
      uVar5 = (int)uVar13;
    }
    cJSON_AddNumberToObject(uVar5,uVar11,"clean_times");
    uVar13 = VectorUnsignedToFloat
                       (*(undefined4 *)((int)local_3c[0] + iVar10 + 8),(byte)(in_fpscr >> 0x16) & 3)
    ;
    cJSON_AddNumberToObject((int)uVar13,uVar11,"clean_order");
    __size = *(int *)((int)local_3c[0] + iVar10 + 0x10) << 2;
    pvVar4 = malloc(__size);
    if (pvVar4 == (void *)0x0) {
LAB_0002532e:
      sys_log(3,"send_zone_info: malloc ERROR!");
      goto LAB_00025336;
    }
    __ptr = malloc(__size);
    if (__ptr == (void *)0x0) {
      free(pvVar4);
      goto LAB_0002532e;
    }
    for (uVar12 = 0; uVar12 < *(uint *)((int)local_3c[0] + iVar10 + 0x10); uVar12 = uVar12 + 1) {
      iVar8 = (uVar12 + 2) * 8;
      sVar2 = round_float_to_int((*(float *)((int)local_3c[0] + iVar8 + iVar10 + 4) / DAT_0003f61c)
                                 * 10.0);
      fVar1 = DAT_0003f61c;
      *(int *)((int)pvVar4 + uVar12 * 4) = (int)sVar2;
      sVar2 = round_float_to_int((*(float *)((int)local_3c[0] + iVar8 + iVar10 + 8) / fVar1) * -10.0
                                );
      *(int *)((int)__ptr + uVar12 * 4) = (int)sVar2;
    }
    iVar3 = iVar3 + 1;
    uVar5 = cJSON_CreateIntArray(pvVar4);
    cJSON_AddItemToObject(uVar11,"room_point_x",uVar5);
    uVar5 = cJSON_CreateIntArray(__ptr,*(undefined4 *)((int)local_3c[0] + iVar10 + 0x10));
    cJSON_AddItemToObject(uVar11,"room_point_y",uVar5);
    free(pvVar4);
    free(__ptr);
    cJSON_AddItemToArray(uVar6,uVar11);
  } while( true );
}

