// rea decompile_all
// name: wifi_app_msg_send_editing_rooms
// address: 0x25490
// body: available
// range: 0x25490-0x25705 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 wifi_app_msg_send_editing_rooms(int param_1,int *param_2)

{
  bool bVar1;
  float fVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  void *pvVar7;
  undefined4 uVar8;
  void *__ptr;
  undefined4 uVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  size_t __size;
  uint in_fpscr;
  undefined8 uVar15;
  float fVar16;
  uint local_48;
  void *local_44;
  char *local_40;
  int local_3c;
  
  local_44 = (void *)0x0;
  if ((param_1 != 4) || (param_2 == (int *)0x0)) {
    sys_log(3,"param ERROR, %d",param_1);
    return 0xffffffff;
  }
  iVar14 = *param_2;
  sys_log(1,"send zone count: %d",iVar14);
  if (iVar14 == -1) {
    bVar1 = true;
    iVar14 = 0;
  }
  else {
    iVar4 = receive_extra_data_from_hoslam_app(&local_44,&local_48);
    if ((iVar4 != 0) || (local_44 == (void *)0x0)) {
      sys_log(3,"read rooms info failed");
      return 0xffffffff;
    }
    bVar1 = false;
    if (local_48 < (uint)(iVar14 * 0x114)) {
      pcVar10 = "read rooms info data len ERROR";
      goto LAB_000254f6;
    }
  }
  FUN_0002268c(&local_40);
  if ((local_40 == (char *)0x0) || (local_3c == 0)) {
    sys_log(2,"do not send editing rooms");
    free(local_44);
    return 0;
  }
  if (iVar14 == 0) {
    if (!bVar1) {
      free(local_44);
    }
    local_44 = (void *)0x0;
  }
  else {
    pvVar7 = realloc(local_44,iVar14 * 0x114);
    if (pvVar7 == (void *)0x0) {
      pcVar10 = "realloc data_rooms ERROR";
LAB_000254f6:
      sys_log(3,pcVar10);
      free(local_44);
      return 0xffffffff;
    }
    local_44 = pvVar7;
  }
  iVar4 = 0;
  uVar5 = FUN_000222f8();
  uVar6 = cJSON_CreateArray();
  while( true ) {
    if (iVar14 <= iVar4) {
      cJSON_AddItemToObject(uVar5,"room_zone_info",uVar6);
      cJSON_AddStringToObject(uVar5,"cmd",local_40);
      cJSON_AddItemToObject(uVar5,"extend",local_3c);
      cJSON_AddNumberToObject(0,uVar5,"result_code");
      pvVar7 = (void *)cJSON_PrintUnformatted(uVar5);
      send_map_to_wifi_app();
      free(pvVar7);
      cJSON_Delete(uVar5);
      if (local_40 == "zone_save_rsp") {
        send_msg_to_hoslam_app(0x29,0);
      }
      sys_log(2,"send editing rooms: cmd=%s",local_40);
      return 0;
    }
    iVar13 = iVar4 * 0x114;
    uVar8 = cJSON_CreateObject();
    uVar15 = VectorUnsignedToFloat
                       (*(undefined4 *)((int)local_44 + iVar13),(byte)(in_fpscr >> 0x16) & 3);
    cJSON_AddNumberToObject((int)uVar15,uVar8,"room_id");
    uVar9 = 0;
    if (*(int *)((int)local_44 + iVar13 + 0xc) == 0) {
      uVar15 = VectorUnsignedToFloat
                         (*(undefined4 *)((int)local_44 + iVar13 + 4),(byte)(in_fpscr >> 0x16) & 3);
      uVar9 = (int)uVar15;
    }
    cJSON_AddNumberToObject(uVar9,uVar8,"clean_times");
    uVar15 = VectorUnsignedToFloat
                       (*(undefined4 *)((int)local_44 + iVar13 + 8),(byte)(in_fpscr >> 0x16) & 3);
    cJSON_AddNumberToObject((int)uVar15,uVar8,"clean_order");
    __size = *(int *)((int)local_44 + iVar13 + 0x10) << 2;
    pvVar7 = malloc(__size);
    if (pvVar7 == (void *)0x0) break;
    __ptr = malloc(__size);
    if (__ptr == (void *)0x0) {
      free(pvVar7);
      break;
    }
    for (uVar12 = 0; uVar12 < *(uint *)((int)local_44 + iVar13 + 0x10); uVar12 = uVar12 + 1) {
      iVar11 = (uVar12 + 2) * 8;
      sVar3 = round_float_to_int((*(float *)((int)local_44 + iVar11 + iVar13 + 4) / DAT_0003f61c) *
                                 10.0);
      fVar2 = DAT_0003f61c;
      fVar16 = *(float *)((int)local_44 + iVar11 + iVar13 + 8);
      *(int *)((int)pvVar7 + uVar12 * 4) = (int)sVar3;
      sVar3 = round_float_to_int((fVar16 / fVar2) * -10.0);
      *(int *)((int)__ptr + uVar12 * 4) = (int)sVar3;
    }
    iVar4 = iVar4 + 1;
    uVar9 = cJSON_CreateIntArray(pvVar7);
    cJSON_AddItemToObject(uVar8,"room_point_x",uVar9);
    uVar9 = cJSON_CreateIntArray(__ptr,*(undefined4 *)((int)local_44 + iVar13 + 0x10));
    cJSON_AddItemToObject(uVar8,"room_point_y",uVar9);
    free(pvVar7);
    free(__ptr);
    cJSON_AddItemToArray(uVar6,uVar8);
  }
  sys_log(3,"send_zone_info: malloc ERROR!");
  free(local_44);
  cJSON_Delete(uVar6);
  cJSON_Delete(uVar8);
  cJSON_Delete(uVar5);
  return 0xffffffff;
}

