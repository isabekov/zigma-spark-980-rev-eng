// rea decompile_all
// name: FUN_00023ff8
// address: 0x23ff8
// body: available
// range: 0x23ff8-0x2422f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2422c to 0x23e34 wifi_app_msg_send_map (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00023ff8(undefined4 param_1,uint *param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  void *__ptr;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint __size;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  float fVar17;
  
  FUN_0002271c();
  if (u_log_flag != '\0') {
    send_path_log(param_2);
  }
  if (DAT_0004a248 == 0) {
    pcVar9 = "send_trajectory_path: no map";
    uVar3 = 2;
  }
  else {
    iVar4 = cJSON_HasObjectItem(DAT_0004a248,"PointData");
    if (iVar4 != 0) {
      cJSON_DeleteItemFromObject(DAT_0004a248,"PointData");
      cJSON_DeleteItemFromObject(DAT_0004a248,"PointType");
    }
    __size = *param_2;
    pvVar5 = malloc(__size << 2);
    if (pvVar5 != (void *)0x0) {
      __ptr = malloc(__size);
      if (__ptr == (void *)0x0) {
        iVar4 = -1;
        sys_log(3,"send_trajectory_path: malloc ERROR!");
        pvVar7 = (void *)0x0;
      }
      else {
        __size = 0;
        iVar4 = 0;
        puVar13 = param_2;
        for (uVar15 = 0; uVar15 < *param_2; uVar15 = uVar15 + 1) {
          fVar17 = (float)puVar13[4] / DAT_0003f61c;
          sVar1 = round_float_to_int(-(((float)puVar13[5] / DAT_0003f61c) * 10.0));
          sVar2 = round_float_to_int(-fVar17 * 10.0);
          if (((iVar4 == 0) || (*(short *)((int)pvVar5 + (iVar4 + 0x7ffffffe) * 2) != sVar1)) ||
             (*(short *)((int)pvVar5 + (iVar4 + 0x7ffffffe) * 2 + 2) != sVar2)) {
            iVar6 = iVar4 * 2;
            *(short *)((int)pvVar5 + iVar4 * 2) = sVar1;
            iVar4 = iVar4 + 2;
            *(short *)((int)pvVar5 + iVar6 + 2) = sVar2;
            *(char *)((int)__ptr + __size) = (char)puVar13[6];
            __size = __size + 1;
          }
          puVar13 = puVar13 + 3;
        }
        iVar6 = base64_enc_len(iVar4 << 1);
        pvVar7 = malloc(iVar6 + 1);
        if (pvVar7 == (void *)0x0) {
          sys_log(3,"send_trajectory_path: malloc ERROR!");
          iVar4 = -1;
        }
        else {
          base64_encode(pvVar7,pvVar5,iVar4 << 1);
          iVar4 = 0;
          cJSON_AddStringToObject(DAT_0004a248,"PointData",pvVar7);
        }
      }
      free(pvVar5);
      if (pvVar7 != (void *)0x0) {
        free(pvVar7);
      }
      if (iVar4 != 0) goto LAB_00024022;
      uVar15 = __size + 3 >> 2;
      pvVar5 = malloc(uVar15);
      if (pvVar5 == (void *)0x0) {
        sys_log(3,"send_trajectory_path: malloc type ERROR!");
        if (__ptr != (void *)0x0) {
          iVar4 = -1;
          goto LAB_0002420c;
        }
      }
      else {
        for (uVar14 = 0; uVar14 != uVar15; uVar14 = uVar14 + 1) {
          uVar8 = uVar14 << 2;
          uVar11 = 0;
          uVar10 = 6;
          do {
            if (uVar8 < __size) {
              uVar12 = (uint)*(byte *)((int)__ptr + uVar8);
            }
            else {
              uVar12 = 0;
            }
            uVar8 = uVar8 + 1;
            bVar16 = uVar10 != 0;
            uVar11 = uVar11 | (uint)(uVar12 - 1 < 2) << (uVar10 & 0xff) & 0xff;
            uVar10 = uVar10 - 2;
          } while (bVar16);
          *(char *)((int)pvVar5 + uVar14) = (char)uVar11;
        }
        iVar4 = base64_enc_len(uVar14);
        pvVar7 = malloc(iVar4 + 1);
        if (pvVar7 == (void *)0x0) {
          iVar4 = -1;
          sys_log(3,"send_trajectory_path: malloc ERROR!");
        }
        else {
          base64_encode(pvVar7,pvVar5,uVar14);
          cJSON_AddStringToObject(DAT_0004a248,"PointType",pvVar7);
          free(pvVar7);
          iVar4 = 0;
        }
        free(pvVar5);
        if (__ptr != (void *)0x0) {
LAB_0002420c:
          free(__ptr);
        }
        if (iVar4 == 0) {
          FUN_000223c4();
          if (DAT_0004a298 == 1) {
            uVar3 = wifi_app_msg_send_map();
            return uVar3;
          }
          return 0;
        }
      }
      iVar4 = cJSON_DetachItemFromObject(DAT_0004a248,"PointData");
      if (iVar4 != 0) {
        cJSON_Delete();
      }
      iVar4 = cJSON_DetachItemFromObject(DAT_0004a248,"PointType");
      if (iVar4 != 0) {
        cJSON_Delete();
      }
      goto LAB_00024022;
    }
    pcVar9 = "send_trajectory_path: malloc ERROR!";
    uVar3 = 3;
  }
  sys_log(uVar3,pcVar9);
LAB_00024022:
  FUN_000223c4();
  return 0xffffffff;
}

