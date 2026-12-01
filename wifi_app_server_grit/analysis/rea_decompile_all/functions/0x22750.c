// rea decompile_all
// name: FUN_00022750
// address: 0x22750
// body: available
// range: 0x22750-0x22a1b inclusive
// range: 0x22a54-0x22ba7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00022750(undefined4 param_1,int *param_2)

{
  byte bVar1;
  int *__ptr;
  undefined4 uVar2;
  undefined4 uVar3;
  void *__ptr_00;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  size_t __n;
  uint uVar9;
  byte *pbVar10;
  bool bVar11;
  uint in_fpscr;
  uint uVar12;
  undefined8 uVar13;
  float fVar14;
  int iVar15;
  float fVar16;
  int iVar17;
  undefined4 local_3c;
  byte local_38 [20];
  
  if (DAT_0004a284 == '\0') {
    DAT_0004a284 = '\x01';
    send_msg_to_hoslam_app(0x2d,0);
  }
  if (u_log_flag != '\0') {
    send_map_log(param_2);
  }
  if (param_2[7] == 0x74696232) {
    __n = param_2[8];
    __ptr = malloc(__n + 0x20);
    if (__ptr == (int *)0x0) {
LAB_00022792:
      sys_log(3,"send_map: malloc ERROR!");
      return 0xffffffff;
    }
    DAT_0004a288 = (float)param_2[2];
    fVar14 = (float)param_2[3];
    *__ptr = *param_2;
    iVar7 = param_2[1];
    __ptr[7] = __n;
    iVar15 = VectorSignedToFloat((int)DAT_0004a288,(byte)(in_fpscr >> 0x16) & 3);
    __ptr[1] = iVar7;
    iVar7 = param_2[4];
    __ptr[4] = iVar15;
    iVar15 = param_2[1];
    __ptr[2] = iVar7;
    fVar16 = (float)VectorSignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
    __ptr[3] = param_2[5];
    DAT_0004a28c = fVar16 - fVar14;
    DAT_0003f61c = param_2[6];
    __ptr[6] = DAT_0003f61c;
    iVar7 = VectorSignedToFloat((int)(DAT_0004a28c - 1.0),(byte)(in_fpscr >> 0x16) & 3);
    __ptr[5] = iVar7;
    memcpy(__ptr + 8,param_2 + 9,__n);
    sys_log(1,"grid_header_v2_t");
  }
  else {
    iVar7 = param_2[1] * *param_2;
    uVar12 = iVar7 + 3;
    uVar9 = uVar12 & 3;
    if (-1 < (int)-uVar12) {
      uVar9 = -(-uVar12 & 3);
    }
    iVar15 = uVar12 - uVar9;
    if (iVar15 < 0) {
      iVar15 = iVar15 + 3;
    }
    iVar15 = iVar15 >> 2;
    sys_log(1,"recv_map: w=%d h=%d ox=%f oy=%f resolution=%f",*param_2,param_2[1],
            (double)(float)param_2[2],(double)(float)param_2[3],(double)(float)param_2[6]);
    __ptr = malloc(iVar15 + 0x20);
    if (__ptr == (int *)0x0) goto LAB_00022792;
    DAT_0004a288 = (float)param_2[2];
    fVar14 = (float)param_2[3];
    *__ptr = *param_2;
    iVar8 = param_2[1];
    __ptr[7] = iVar15;
    iVar17 = VectorSignedToFloat((int)DAT_0004a288,(byte)(in_fpscr >> 0x16) & 3);
    __ptr[1] = iVar8;
    iVar8 = param_2[4];
    __ptr[4] = iVar17;
    iVar17 = param_2[1];
    __ptr[2] = iVar8;
    fVar16 = (float)VectorUnsignedToFloat(iVar17,(byte)(in_fpscr >> 0x16) & 3);
    __ptr[3] = param_2[5];
    DAT_0004a28c = fVar16 - fVar14;
    DAT_0003f61c = param_2[6];
    iVar8 = 0;
    __ptr[6] = DAT_0003f61c;
    iVar17 = VectorSignedToFloat((int)(DAT_0004a28c - 1.0),(byte)(in_fpscr >> 0x16) & 3);
    __ptr[5] = iVar17;
    piVar4 = __ptr + 8;
    for (; iVar8 < iVar15; iVar8 = iVar8 + 1) {
      iVar17 = 0;
      do {
        iVar6 = iVar17 + iVar8 * 4;
        if (iVar6 < iVar7) {
          local_38[iVar17] = *(byte *)((int)param_2 + iVar6 + 0x1c);
        }
        else {
          local_38[iVar17] = 0;
        }
        iVar17 = iVar17 + 1;
      } while (iVar17 != 4);
      pbVar10 = (byte *)((int)&local_3c + 3);
      uVar12 = 0;
      uVar9 = 6;
      do {
        pbVar10 = pbVar10 + 1;
        if (*pbVar10 < 0x78) {
          iVar17 = 1;
        }
        else if (*pbVar10 < 0x82) {
          iVar17 = 3;
        }
        else {
          iVar17 = 0;
        }
        uVar12 = iVar17 << (uVar9 & 0xff) & 0xffU | uVar12;
        bVar11 = uVar9 != 0;
        uVar9 = uVar9 - 2;
      } while (bVar11);
      *(char *)piVar4 = (char)uVar12;
      piVar4 = (int *)((int)piVar4 + 1);
    }
  }
  uVar2 = FUN_000222f8();
  sprintf((char *)local_38,"%d",DAT_0004a290);
  cJSON_AddStringToObject(uVar2,"map_id",local_38);
  uVar13 = VectorUnsignedToFloat(__ptr[1],(byte)(in_fpscr >> 0x16) & 3);
  cJSON_AddNumberToObject((int)uVar13,uVar2,"MapHigh");
  uVar13 = VectorUnsignedToFloat(*__ptr,(byte)(in_fpscr >> 0x16) & 3);
  cJSON_AddNumberToObject((int)uVar13,uVar2,"MapWidth");
  fVar14 = (float)__ptr[2];
  uVar9 = in_fpscr & 0xfffffff | (uint)(fVar14 < 0.0) << 0x1f | (uint)(fVar14 == 0.0) << 0x1e;
  uVar12 = uVar9 | (uint)NAN(fVar14) << 0x1c;
  bVar1 = (byte)(uVar9 >> 0x18);
  if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar12 >> 0x1c) & 1)) {
    fVar16 = (float)__ptr[3];
    uVar9 = in_fpscr & 0xfffffff | (uint)(fVar16 < 0.0) << 0x1f | (uint)(fVar16 == 0.0) << 0x1e;
    uVar12 = uVar9 | (uint)NAN(fVar16) << 0x1c;
    bVar1 = (byte)(uVar9 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar12 >> 0x1c) & 1)) {
      __ptr[2] = (int)(fVar14 - DAT_0004a288);
      __ptr[3] = (int)(fVar16 - DAT_0004a28c);
      uVar3 = cJSON_CreateFloatArray(__ptr + 2,2);
      goto LAB_00022896;
    }
  }
  uVar3 = cJSON_CreateArray();
LAB_00022896:
  cJSON_AddItemToObject(uVar2,"ChargerPoint",uVar3);
  uVar3 = cJSON_CreateFloatArray(__ptr + 4,2);
  cJSON_AddItemToObject(uVar2,"MapOrigin",uVar3);
  cJSON_AddNumberToObject(SUB84((double)(float)__ptr[6],0),uVar2,"MapResolution");
  iVar7 = base64_enc_len(__ptr[7]);
  __ptr_00 = malloc(iVar7 + 1);
  if (__ptr_00 == (void *)0x0) {
    sys_log(3,"send_map: malloc ERROR!");
    cJSON_Delete(uVar2);
    free(__ptr);
    return 0xffffffff;
  }
  base64_encode(__ptr_00,__ptr + 8,__ptr[7]);
  cJSON_AddStringToObject(uVar2,"MapData",__ptr_00);
  uVar13 = VectorSignedToFloat(iVar7,(byte)(uVar12 >> 0x16) & 3);
  cJSON_AddNumberToObject((int)uVar13,uVar2,"MapSize");
  cJSON_AddBoolToObject(uVar2,"can_edit_zone_info",robot_config._48_4_);
  cJSON_AddBoolToObject(uVar2,"can_select_zone_clean",robot_config._48_4_);
  sys_log(1,"edit flag = %d",robot_config._48_4_);
  robot_config_mutex_lock();
  if ((send_choice_clean_flag != 0) && (robot_config._44_4_ != 0)) {
    uVar3 = cJSON_CreateArray();
    iVar7 = 0;
    while (iVar7 < *(int *)robot_config._44_4_) {
      uVar5 = cJSON_CreateObject();
      local_3c = iVar7 * 0x10;
      iVar7 = iVar7 + 1;
      uVar13 = VectorSignedToFloat(*(undefined4 *)(robot_config._44_4_ + local_3c + 4),
                                   (byte)(uVar12 >> 0x16) & 3);
      cJSON_AddNumberToObject((int)uVar13,uVar5,"room_id");
      uVar13 = VectorSignedToFloat(*(undefined4 *)(local_3c + robot_config._44_4_ + 0xc),
                                   (byte)(uVar12 >> 0x16) & 3);
      cJSON_AddNumberToObject((int)uVar13,uVar5,"times");
      cJSON_AddItemToArray(uVar3,uVar5);
    }
    sys_log(1,"select room count = %d");
    cJSON_AddItemToObject(uVar2,"selected_zone",uVar3);
  }
  robot_config_mutex_unlock();
  if (robot_config._44_4_ == 0) {
    uVar3 = cJSON_CreateArray();
    cJSON_AddItemToObject(uVar2,"selected_zone",uVar3);
  }
  FUN_0002271c();
  if (DAT_0004a274 == 0) {
    uVar3 = cJSON_CreateArray();
    cJSON_AddItemToObject(uVar2,"room_zone_info",uVar3);
    sys_log(2,"map without rooms");
  }
  else {
    uVar3 = cJSON_Duplicate(DAT_0004a274,1);
    cJSON_AddItemToObject(uVar2,"room_zone_info",uVar3);
  }
  if (DAT_0004a248 != 0) {
    iVar7 = cJSON_HasObjectItem(DAT_0004a248,"PointData");
    if (iVar7 != 0) {
      uVar3 = cJSON_DetachItemFromObject(DAT_0004a248,"PointData");
      cJSON_AddItemToObject(uVar2,"PointData",uVar3);
    }
    iVar7 = cJSON_HasObjectItem(DAT_0004a248,"PointType");
    if (iVar7 != 0) {
      uVar3 = cJSON_DetachItemFromObject(DAT_0004a248,"PointType");
      cJSON_AddItemToObject(uVar2,"PointType",uVar3);
    }
    cJSON_Delete(DAT_0004a248);
  }
  DAT_0004a248 = uVar2;
  FUN_000223c4();
  free(__ptr_00);
  free(__ptr);
  return 0;
}

