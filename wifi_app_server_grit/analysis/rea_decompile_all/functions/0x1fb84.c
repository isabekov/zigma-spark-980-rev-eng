// rea decompile_all
// name: FUN_0001fb84
// address: 0x1fb84
// body: available
// range: 0x1fb84-0x1fd5d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0001fb84(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  size_t __size;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  undefined4 uVar9;
  
  if (param_1 != 0) {
    iVar1 = cJSON_GetObjectItem(param_1,"laser_wall_line_x");
    iVar2 = cJSON_GetObjectItem(param_1,"laser_wall_line_y");
    if ((((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == 0x20)) && (iVar2 != 0)) &&
       (*(int *)(iVar2 + 0xc) == 0x20)) {
      iVar3 = cJSON_GetArraySize(iVar1);
      iVar4 = cJSON_GetArraySize(iVar2);
      if (iVar3 == iVar4) {
        iVar3 = iVar3 / 2;
        robot_config_mutex_lock();
        sys_log(1,"virtual wall: %d",iVar3);
        memset(&DAT_00049e1c,0,0x400);
        iVar4 = iVar3 * 0x14 + 8;
        DAT_00049e1c = iVar4;
        DAT_00049e20 = iVar3;
        for (iVar6 = 0; iVar6 < iVar3; iVar6 = iVar6 + 1) {
          iVar7 = iVar6 * 2;
          iVar5 = iVar6 * 0x14;
          (&DAT_00049e24)[iVar5] = 3;
          (&DAT_00049e25)[iVar5] = 0;
          (&DAT_00049e26)[iVar5] = 0;
          (&DAT_00049e27)[iVar5] = 0;
          iVar5 = cJSON_GetArrayItem(iVar1,iVar7);
          if ((iVar5 == 0) || (*(int *)(iVar5 + 0xc) != 8)) break;
          uVar9 = VectorSignedToFloat(*(undefined4 *)(iVar5 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
          (&DAT_00049e28)[iVar6 * 5] = uVar9;
          iVar5 = cJSON_GetArrayItem(iVar2,iVar7);
          if ((iVar5 == 0) || (*(int *)(iVar5 + 0xc) != 8)) break;
          uVar9 = VectorSignedToFloat(-*(int *)(iVar5 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
          (&DAT_00049e2c)[iVar6 * 5] = uVar9;
          iVar5 = cJSON_GetArrayItem(iVar1,iVar7 + 1);
          if ((iVar5 == 0) || (*(int *)(iVar5 + 0xc) != 8)) break;
          uVar9 = VectorSignedToFloat(*(undefined4 *)(iVar5 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
          (&DAT_00049e30)[iVar6 * 5] = uVar9;
          iVar5 = cJSON_GetArrayItem(iVar2,iVar7 + 1);
          if ((iVar5 == 0) || (*(int *)(iVar5 + 0xc) != 8)) break;
          fVar8 = (float)VectorSignedToFloat(-*(int *)(iVar5 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
          (&DAT_00049e34)[iVar6 * 5] = fVar8;
          sys_log(1,"wall[%d]: [(%.2f, %.2f), (%.2f, %.2f)]",iVar6,(&DAT_00049e28)[iVar6 * 5],
                  (double)(float)(&DAT_00049e28)[iVar6 * 5],
                  (double)(float)(&DAT_00049e2c)[iVar6 * 5],
                  (double)(float)(&DAT_00049e30)[iVar6 * 5],(double)fVar8);
        }
        set_map_config_operation(1);
        iVar1 = send_msg_to_hoslam_app(5,&DAT_00049e1c,iVar4);
        if (iVar1 == 0) {
          if ((robot_config._32_4_ != 0) && (iVar3 != *(int *)robot_config._32_4_)) {
            free((void *)robot_config._32_4_);
            robot_config._32_4_ = 0;
          }
          __size = iVar3 * 0x14 + 4;
          if ((robot_config._32_4_ == 0) &&
             (robot_config._32_4_ = malloc(__size), (void *)robot_config._32_4_ == (void *)0x0)) {
            sys_log(3,"virtual wall: malloc ERROR");
          }
          else {
            memcpy((void *)robot_config._32_4_,&DAT_00049e20,__size);
          }
        }
        robot_config_mutex_unlock();
        return iVar1;
      }
    }
  }
  return -1;
}

