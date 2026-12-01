// rea decompile_all
// name: FUN_0001ec74
// address: 0x1ec74
// body: available
// range: 0x1ec74-0x1ee1b inclusive
// range: 0x1ee5c-0x1f11b inclusive
// range: 0x1f12c-0x1f435 inclusive
// range: 0x1f44c-0x1f73f inclusive
// range: 0x1f750-0x1fb73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_0001ec74(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 uVar11;
  char *pcVar12;
  int *__src;
  uint in_fpscr;
  float fVar13;
  undefined4 uVar14;
  size_t local_44;
  
  if (param_1 != 0) {
    iVar1 = cJSON_GetObjectItem(param_1,"forbidden_zone_x");
    uVar2 = cJSON_GetObjectItem(param_1,"forbidden_zone_y");
    iVar3 = cJSON_GetArraySize(iVar1);
    iVar4 = cJSON_GetArraySize(uVar2);
    if (iVar3 == iVar4) {
      iVar4 = cJSON_GetObjectItem(param_1,"forbidden_mop_zone_x");
      uVar5 = cJSON_GetObjectItem(param_1,"forbidden_mop_zone_y");
      iVar6 = cJSON_GetArraySize(iVar4);
      iVar7 = cJSON_GetArraySize(uVar5);
      if (iVar6 == iVar7) {
        if (iVar1 == 0) {
          if (iVar4 == 0) {
            iVar7 = 0;
          }
          else {
            iVar7 = 3;
          }
        }
        else if (iVar4 == 0) {
          iVar7 = 2;
        }
        else {
          iVar7 = 1;
        }
        sys_log(1,"forbidden_set_type = %d",iVar7);
        iVar8 = cJSON_GetObjectItem(param_1,"forbidden_zone_info");
        iVar9 = cJSON_GetArraySize();
        robot_config_mutex_lock();
        if (iVar8 == 0) {
          if (iVar7 == 1) {
            if (iVar3 < 0) {
              iVar3 = iVar3 + 3;
            }
            if (iVar6 < 0) {
              iVar6 = iVar6 + 3;
            }
            iVar6 = iVar6 >> 2;
            iVar8 = 3;
            iVar9 = (iVar3 >> 2) + iVar6;
            sys_log(1,"forbidden zone: %d",iVar9);
            memset(&DAT_00049e1c,0,0x400);
            local_44 = iVar9 * 0x24 + 8;
            DAT_00049e1c = local_44;
            DAT_00049e20 = iVar9;
            for (iVar7 = 0; iVar7 < iVar3 >> 2; iVar7 = iVar7 + 1) {
              iVar10 = iVar7 * 0x24;
              (&DAT_00049e24)[iVar10] = 3;
              (&DAT_00049e25)[iVar10] = 0;
              (&DAT_00049e26)[iVar10] = 0;
              (&DAT_00049e27)[iVar10] = 0;
              iVar10 = cJSON_GetArrayItem(iVar1,iVar7 << 2);
              if ((iVar10 == 0) || (*(int *)(iVar10 + 0xc) != 8)) break;
              uVar14 = VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x14),
                                           (byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e28)[iVar7 * 9] = uVar14;
              iVar10 = cJSON_GetArrayItem(uVar2,iVar7 << 2);
              if ((iVar10 == 0) || (*(int *)(iVar10 + 0xc) != 8)) break;
              uVar14 = VectorSignedToFloat(-*(int *)(iVar10 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e2c)[iVar7 * 9] = uVar14;
              iVar10 = cJSON_GetArrayItem(iVar1,iVar8 + -2);
              if ((iVar10 == 0) || (*(int *)(iVar10 + 0xc) != 8)) break;
              uVar14 = VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x14),
                                           (byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e30)[iVar7 * 9] = uVar14;
              iVar10 = cJSON_GetArrayItem(uVar2,iVar8 + -2);
              if ((iVar10 == 0) || (*(int *)(iVar10 + 0xc) != 8)) break;
              uVar14 = VectorSignedToFloat(-*(int *)(iVar10 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e34)[iVar7 * 9] = uVar14;
              iVar10 = cJSON_GetArrayItem(iVar1,iVar8 + -1);
              if ((iVar10 == 0) || (*(int *)(iVar10 + 0xc) != 8)) break;
              uVar14 = VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x14),
                                           (byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e38)[iVar7 * 9] = uVar14;
              iVar10 = cJSON_GetArrayItem(uVar2,iVar8 + -1);
              if ((iVar10 == 0) || (*(int *)(iVar10 + 0xc) != 8)) break;
              uVar14 = VectorSignedToFloat(-*(int *)(iVar10 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e3c)[iVar7 * 9] = uVar14;
              iVar10 = cJSON_GetArrayItem(iVar1,iVar8);
              if ((iVar10 == 0) || (*(int *)(iVar10 + 0xc) != 8)) break;
              uVar14 = VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x14),
                                           (byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e40)[iVar7 * 9] = uVar14;
              iVar10 = cJSON_GetArrayItem(uVar2,iVar8);
              if ((iVar10 == 0) || (iVar8 = iVar8 + 4, *(int *)(iVar10 + 0xc) != 8)) break;
              fVar13 = (float)VectorSignedToFloat(-*(int *)(iVar10 + 0x14),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e44)[iVar7 * 9] = fVar13;
              sys_log(1,
                      "forbidden zone[%d]: [(%.2f, %.2f), (%.2f, %.2f), (%.2f, %.2f), (%.2f, %.2f)]"
                      ,iVar7,(&DAT_00049e28)[iVar7 * 9],(double)(float)(&DAT_00049e28)[iVar7 * 9],
                      (double)(float)(&DAT_00049e2c)[iVar7 * 9],
                      (double)(float)(&DAT_00049e30)[iVar7 * 9],
                      (double)(float)(&DAT_00049e34)[iVar7 * 9],
                      (double)(float)(&DAT_00049e38)[iVar7 * 9],
                      (double)(float)(&DAT_00049e3c)[iVar7 * 9],
                      (double)(float)(&DAT_00049e40)[iVar7 * 9],(double)fVar13);
            }
            iVar3 = 3;
            sys_log(1,"mop_count = %d",iVar6);
            for (iVar1 = 0; iVar1 < iVar6; iVar1 = iVar1 + 1) {
              iVar10 = iVar7 + iVar1;
              iVar8 = iVar10 * 0x24;
              (&DAT_00049e25)[iVar8] = 0;
              (&DAT_00049e26)[iVar8] = 0;
              (&DAT_00049e27)[iVar8] = 0;
              (&DAT_00049e24)[iVar8] = 1;
              iVar8 = cJSON_GetArrayItem(iVar4,iVar1 << 2);
              if ((iVar8 == 0) || (*(int *)(iVar8 + 0xc) != 8)) break;
              uVar2 = VectorSignedToFloat(*(undefined4 *)(iVar8 + 0x14),(byte)(in_fpscr >> 0x16) & 3
                                         );
              (&DAT_00049e28)[iVar10 * 9] = uVar2;
              iVar8 = cJSON_GetArrayItem(uVar5,iVar1 << 2);
              if ((iVar8 == 0) || (*(int *)(iVar8 + 0xc) != 8)) break;
              uVar2 = VectorSignedToFloat(-*(int *)(iVar8 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e2c)[iVar10 * 9] = uVar2;
              iVar8 = cJSON_GetArrayItem(iVar4,iVar3 + -2);
              if ((iVar8 == 0) || (*(int *)(iVar8 + 0xc) != 8)) break;
              uVar2 = VectorSignedToFloat(*(undefined4 *)(iVar8 + 0x14),(byte)(in_fpscr >> 0x16) & 3
                                         );
              (&DAT_00049e30)[iVar10 * 9] = uVar2;
              iVar8 = cJSON_GetArrayItem(uVar5,iVar3 + -2);
              if ((iVar8 == 0) || (*(int *)(iVar8 + 0xc) != 8)) break;
              uVar2 = VectorSignedToFloat(-*(int *)(iVar8 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e34)[iVar10 * 9] = uVar2;
              iVar8 = cJSON_GetArrayItem(iVar4,iVar3 + -1);
              if ((iVar8 == 0) || (*(int *)(iVar8 + 0xc) != 8)) break;
              uVar2 = VectorSignedToFloat(*(undefined4 *)(iVar8 + 0x14),(byte)(in_fpscr >> 0x16) & 3
                                         );
              (&DAT_00049e38)[iVar10 * 9] = uVar2;
              iVar8 = cJSON_GetArrayItem(uVar5,iVar3 + -1);
              if ((iVar8 == 0) || (*(int *)(iVar8 + 0xc) != 8)) break;
              uVar2 = VectorSignedToFloat(-*(int *)(iVar8 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e3c)[iVar10 * 9] = uVar2;
              iVar8 = cJSON_GetArrayItem(iVar4,iVar3);
              if ((iVar8 == 0) || (*(int *)(iVar8 + 0xc) != 8)) break;
              uVar2 = VectorSignedToFloat(*(undefined4 *)(iVar8 + 0x14),(byte)(in_fpscr >> 0x16) & 3
                                         );
              (&DAT_00049e40)[iVar10 * 9] = uVar2;
              iVar8 = cJSON_GetArrayItem(uVar5,iVar3);
              if ((iVar8 == 0) || (iVar3 = iVar3 + 4, *(int *)(iVar8 + 0xc) != 8)) break;
              fVar13 = (float)VectorSignedToFloat(-*(int *)(iVar8 + 0x14),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e44)[iVar10 * 9] = fVar13;
              sys_log(1,
                      "mop forbidden zone[%d]: [(%.2f, %.2f), (%.2f, %.2f), (%.2f, %.2f), (%.2f, %.2f)]"
                      ,iVar1,(&DAT_00049e28)[iVar10 * 9],(double)(float)(&DAT_00049e28)[iVar10 * 9],
                      (double)(float)(&DAT_00049e2c)[iVar10 * 9],
                      (double)(float)(&DAT_00049e30)[iVar10 * 9],
                      (double)(float)(&DAT_00049e34)[iVar10 * 9],
                      (double)(float)(&DAT_00049e38)[iVar10 * 9],
                      (double)(float)(&DAT_00049e3c)[iVar10 * 9],
                      (double)(float)(&DAT_00049e40)[iVar10 * 9],(double)fVar13);
            }
          }
          else if (iVar7 == 2) {
            if (iVar3 < 0) {
              iVar3 = iVar3 + 3;
            }
            iVar9 = 0;
            if (robot_config._40_4_ != 0) {
              sys_log(1,"robot_config.forbidden_class_zone->count: %d",
                      *(undefined4 *)robot_config._40_4_);
              iVar9 = 0;
              iVar4 = 0;
              while (iVar4 != *(int *)robot_config._40_4_) {
                iVar6 = iVar4 * 0x24;
                iVar4 = iVar4 + 1;
                if (*(int *)(iVar6 + robot_config._40_4_ + 4) == 1) {
                  iVar9 = iVar9 + 1;
                }
              }
            }
            iVar6 = 3;
            iVar9 = iVar9 + (iVar3 >> 2);
            sys_log(1,"forbidden zone: %d",iVar9);
            memset(&DAT_00049e1c,0,0x400);
            local_44 = iVar9 * 0x24 + 8;
            DAT_00049e1c = local_44;
            DAT_00049e20 = iVar9;
            for (iVar4 = 0; iVar4 < iVar3 >> 2; iVar4 = iVar4 + 1) {
              iVar7 = iVar4 * 0x24;
              (&DAT_00049e24)[iVar7] = 3;
              (&DAT_00049e25)[iVar7] = 0;
              (&DAT_00049e26)[iVar7] = 0;
              (&DAT_00049e27)[iVar7] = 0;
              iVar7 = cJSON_GetArrayItem(iVar1,iVar4 << 2);
              if ((iVar7 == 0) || (*(int *)(iVar7 + 0xc) != 8)) break;
              uVar5 = VectorSignedToFloat(*(undefined4 *)(iVar7 + 0x14),(byte)(in_fpscr >> 0x16) & 3
                                         );
              (&DAT_00049e28)[iVar4 * 9] = uVar5;
              iVar7 = cJSON_GetArrayItem(uVar2,iVar4 << 2);
              if ((iVar7 == 0) || (*(int *)(iVar7 + 0xc) != 8)) break;
              uVar5 = VectorSignedToFloat(-*(int *)(iVar7 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e2c)[iVar4 * 9] = uVar5;
              iVar7 = cJSON_GetArrayItem(iVar1,iVar6 + -2);
              if ((iVar7 == 0) || (*(int *)(iVar7 + 0xc) != 8)) break;
              uVar5 = VectorSignedToFloat(*(undefined4 *)(iVar7 + 0x14),(byte)(in_fpscr >> 0x16) & 3
                                         );
              (&DAT_00049e30)[iVar4 * 9] = uVar5;
              iVar7 = cJSON_GetArrayItem(uVar2,iVar6 + -2);
              if ((iVar7 == 0) || (*(int *)(iVar7 + 0xc) != 8)) break;
              uVar5 = VectorSignedToFloat(-*(int *)(iVar7 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e34)[iVar4 * 9] = uVar5;
              iVar7 = cJSON_GetArrayItem(iVar1,iVar6 + -1);
              if ((iVar7 == 0) || (*(int *)(iVar7 + 0xc) != 8)) break;
              uVar5 = VectorSignedToFloat(*(undefined4 *)(iVar7 + 0x14),(byte)(in_fpscr >> 0x16) & 3
                                         );
              (&DAT_00049e38)[iVar4 * 9] = uVar5;
              iVar7 = cJSON_GetArrayItem(uVar2,iVar6 + -1);
              if ((iVar7 == 0) || (*(int *)(iVar7 + 0xc) != 8)) break;
              uVar5 = VectorSignedToFloat(-*(int *)(iVar7 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e3c)[iVar4 * 9] = uVar5;
              iVar7 = cJSON_GetArrayItem(iVar1,iVar6);
              if ((iVar7 == 0) || (*(int *)(iVar7 + 0xc) != 8)) break;
              uVar5 = VectorSignedToFloat(*(undefined4 *)(iVar7 + 0x14),(byte)(in_fpscr >> 0x16) & 3
                                         );
              (&DAT_00049e40)[iVar4 * 9] = uVar5;
              iVar7 = cJSON_GetArrayItem(uVar2,iVar6);
              if ((iVar7 == 0) || (iVar6 = iVar6 + 4, *(int *)(iVar7 + 0xc) != 8)) break;
              fVar13 = (float)VectorSignedToFloat(-*(int *)(iVar7 + 0x14),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e44)[iVar4 * 9] = fVar13;
              sys_log(1,
                      "forbidden zone[%d]: [(%.2f, %.2f), (%.2f, %.2f), (%.2f, %.2f), (%.2f, %.2f)]"
                      ,iVar4,(&DAT_00049e28)[iVar4 * 9],(double)(float)(&DAT_00049e28)[iVar4 * 9],
                      (double)(float)(&DAT_00049e2c)[iVar4 * 9],
                      (double)(float)(&DAT_00049e30)[iVar4 * 9],
                      (double)(float)(&DAT_00049e34)[iVar4 * 9],
                      (double)(float)(&DAT_00049e38)[iVar4 * 9],
                      (double)(float)(&DAT_00049e3c)[iVar4 * 9],
                      (double)(float)(&DAT_00049e40)[iVar4 * 9],(double)fVar13);
            }
            if (robot_config._40_4_ != 0) {
              iVar7 = *(int *)robot_config._40_4_;
              iVar3 = 0;
              iVar1 = robot_config._40_4_;
              for (iVar6 = 0; iVar6 != iVar7; iVar6 = iVar6 + 1) {
                if (*(int *)(iVar1 + 4) == 1) {
                  iVar10 = iVar4 + iVar3;
                  iVar8 = iVar10 * 0x24;
                  iVar3 = iVar3 + 1;
                  (&DAT_00049e28)[iVar10 * 9] = *(undefined4 *)(iVar1 + 8);
                  uVar2 = *(undefined4 *)(iVar1 + 0xc);
                  (&DAT_00049e24)[iVar8] = 1;
                  (&DAT_00049e25)[iVar8] = 0;
                  (&DAT_00049e2c)[iVar10 * 9] = uVar2;
                  uVar2 = *(undefined4 *)(iVar1 + 0x10);
                  (&DAT_00049e26)[iVar8] = 0;
                  (&DAT_00049e27)[iVar8] = 0;
                  (&DAT_00049e30)[iVar10 * 9] = uVar2;
                  (&DAT_00049e34)[iVar10 * 9] = *(undefined4 *)(iVar1 + 0x14);
                  (&DAT_00049e38)[iVar10 * 9] = *(undefined4 *)(iVar1 + 0x18);
                  (&DAT_00049e3c)[iVar10 * 9] = *(undefined4 *)(iVar1 + 0x1c);
                  (&DAT_00049e40)[iVar10 * 9] = *(undefined4 *)(iVar1 + 0x20);
                  (&DAT_00049e44)[iVar10 * 9] = *(undefined4 *)(iVar1 + 0x24);
                }
                iVar1 = iVar1 + 0x24;
              }
            }
          }
          else {
            __src = (int *)0x0;
            if (iVar7 != 3) goto LAB_0001ed3e;
            if (iVar6 < 0) {
              iVar6 = iVar6 + 3;
            }
            if (robot_config._40_4_ == 0) {
              iVar9 = 0;
            }
            else {
              iVar9 = 0;
              iVar1 = 0;
              while (iVar1 != *(int *)robot_config._40_4_) {
                iVar3 = iVar1 * 0x24;
                iVar1 = iVar1 + 1;
                if (*(int *)(iVar3 + robot_config._40_4_ + 4) == 3) {
                  iVar9 = iVar9 + 1;
                }
              }
            }
            iVar9 = iVar9 + (iVar6 >> 2);
            iVar3 = 3;
            sys_log(1,"forbidden zone: %d",iVar9);
            memset(&DAT_00049e1c,0,0x400);
            local_44 = iVar9 * 0x24 + 8;
            DAT_00049e1c = local_44;
            DAT_00049e20 = iVar9;
            for (iVar1 = 0; iVar1 < iVar6 >> 2; iVar1 = iVar1 + 1) {
              iVar7 = iVar1 * 0x24;
              (&DAT_00049e24)[iVar7] = 1;
              (&DAT_00049e25)[iVar7] = 0;
              (&DAT_00049e26)[iVar7] = 0;
              (&DAT_00049e27)[iVar7] = 0;
              iVar7 = cJSON_GetArrayItem(iVar4,iVar1 << 2);
              if ((iVar7 == 0) || (*(int *)(iVar7 + 0xc) != 8)) break;
              uVar2 = VectorSignedToFloat(*(undefined4 *)(iVar7 + 0x14),(byte)(in_fpscr >> 0x16) & 3
                                         );
              (&DAT_00049e28)[iVar1 * 9] = uVar2;
              iVar7 = cJSON_GetArrayItem(uVar5,iVar1 << 2);
              if ((iVar7 == 0) || (*(int *)(iVar7 + 0xc) != 8)) break;
              uVar2 = VectorSignedToFloat(-*(int *)(iVar7 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e2c)[iVar1 * 9] = uVar2;
              iVar7 = cJSON_GetArrayItem(iVar4,iVar3 + -2);
              if ((iVar7 == 0) || (*(int *)(iVar7 + 0xc) != 8)) break;
              uVar2 = VectorSignedToFloat(*(undefined4 *)(iVar7 + 0x14),(byte)(in_fpscr >> 0x16) & 3
                                         );
              (&DAT_00049e30)[iVar1 * 9] = uVar2;
              iVar7 = cJSON_GetArrayItem(uVar5,iVar3 + -2);
              if ((iVar7 == 0) || (*(int *)(iVar7 + 0xc) != 8)) break;
              uVar2 = VectorSignedToFloat(-*(int *)(iVar7 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e34)[iVar1 * 9] = uVar2;
              iVar7 = cJSON_GetArrayItem(iVar4,iVar3 + -1);
              if ((iVar7 == 0) || (*(int *)(iVar7 + 0xc) != 8)) break;
              uVar2 = VectorSignedToFloat(*(undefined4 *)(iVar7 + 0x14),(byte)(in_fpscr >> 0x16) & 3
                                         );
              (&DAT_00049e38)[iVar1 * 9] = uVar2;
              iVar7 = cJSON_GetArrayItem(uVar5,iVar3 + -1);
              if ((iVar7 == 0) || (*(int *)(iVar7 + 0xc) != 8)) break;
              uVar2 = VectorSignedToFloat(-*(int *)(iVar7 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e3c)[iVar1 * 9] = uVar2;
              iVar7 = cJSON_GetArrayItem(iVar4,iVar3);
              if ((iVar7 == 0) || (*(int *)(iVar7 + 0xc) != 8)) break;
              uVar2 = VectorSignedToFloat(*(undefined4 *)(iVar7 + 0x14),(byte)(in_fpscr >> 0x16) & 3
                                         );
              (&DAT_00049e40)[iVar1 * 9] = uVar2;
              iVar7 = cJSON_GetArrayItem(uVar5,iVar3);
              if ((iVar7 == 0) || (iVar3 = iVar3 + 4, *(int *)(iVar7 + 0xc) != 8)) break;
              fVar13 = (float)VectorSignedToFloat(-*(int *)(iVar7 + 0x14),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e44)[iVar1 * 9] = fVar13;
              sys_log(1,
                      "forbidden zone[%d]: [(%.2f, %.2f), (%.2f, %.2f), (%.2f, %.2f), (%.2f, %.2f)]"
                      ,iVar1,(&DAT_00049e28)[iVar1 * 9],(double)(float)(&DAT_00049e28)[iVar1 * 9],
                      (double)(float)(&DAT_00049e2c)[iVar1 * 9],
                      (double)(float)(&DAT_00049e30)[iVar1 * 9],
                      (double)(float)(&DAT_00049e34)[iVar1 * 9],
                      (double)(float)(&DAT_00049e38)[iVar1 * 9],
                      (double)(float)(&DAT_00049e3c)[iVar1 * 9],
                      (double)(float)(&DAT_00049e40)[iVar1 * 9],(double)fVar13);
            }
            if (robot_config._40_4_ != 0) {
              iVar7 = *(int *)robot_config._40_4_;
              iVar4 = 0;
              iVar3 = robot_config._40_4_;
              for (iVar6 = 0; iVar6 != iVar7; iVar6 = iVar6 + 1) {
                if (*(int *)(iVar3 + 4) == 3) {
                  iVar10 = iVar1 + iVar4;
                  iVar8 = iVar10 * 0x24;
                  iVar4 = iVar4 + 1;
                  (&DAT_00049e28)[iVar10 * 9] = *(undefined4 *)(iVar3 + 8);
                  uVar2 = *(undefined4 *)(iVar3 + 0xc);
                  (&DAT_00049e24)[iVar8] = 3;
                  (&DAT_00049e25)[iVar8] = 0;
                  (&DAT_00049e2c)[iVar10 * 9] = uVar2;
                  uVar2 = *(undefined4 *)(iVar3 + 0x10);
                  (&DAT_00049e26)[iVar8] = 0;
                  (&DAT_00049e27)[iVar8] = 0;
                  (&DAT_00049e30)[iVar10 * 9] = uVar2;
                  (&DAT_00049e34)[iVar10 * 9] = *(undefined4 *)(iVar3 + 0x14);
                  (&DAT_00049e38)[iVar10 * 9] = *(undefined4 *)(iVar3 + 0x18);
                  (&DAT_00049e3c)[iVar10 * 9] = *(undefined4 *)(iVar3 + 0x1c);
                  (&DAT_00049e40)[iVar10 * 9] = *(undefined4 *)(iVar3 + 0x20);
                  (&DAT_00049e44)[iVar10 * 9] = *(undefined4 *)(iVar3 + 0x24);
                }
                iVar3 = iVar3 + 0x24;
              }
            }
          }
        }
        else {
          sys_log(1,"forbidden zone: %d",iVar9);
          memset(&DAT_00049e1c,0,0x400);
          local_44 = iVar9 * 0x24 + 8;
          DAT_00049e1c = local_44;
          DAT_00049e20 = iVar9;
          for (iVar1 = 0; iVar1 < iVar9; iVar1 = iVar1 + 1) {
            uVar2 = cJSON_GetArrayItem(iVar8,iVar1);
            iVar3 = cJSON_GetObjectItem(uVar2,"can_clean");
            if (iVar3 == 0) {
              iVar4 = 0;
            }
            else {
              iVar4 = *(int *)(iVar3 + 0x14);
            }
            iVar6 = cJSON_GetObjectItem(uVar2,"can_mop");
            if (iVar3 == 0) {
              if (iVar4 != 0) goto LAB_0001ede8;
              iVar3 = 0;
LAB_0001f938:
              if (iVar4 == 0 && iVar3 == 0) goto LAB_0001f940;
              if ((iVar4 == 0) || (iVar3 == 0)) goto LAB_0001f968;
              (&DAT_00049e24)[iVar1 * 0x24] = 0;
LAB_0001edf4:
              iVar3 = iVar1 * 0x24;
              (&DAT_00049e25)[iVar3] = 0;
              (&DAT_00049e26)[iVar3] = 0;
              (&DAT_00049e27)[iVar3] = 0;
            }
            else {
              iVar3 = *(int *)(iVar6 + 0x14);
              if (iVar4 != 0) {
                if (iVar3 != 0) goto LAB_0001f938;
LAB_0001ede8:
                uVar11 = 1;
LAB_0001edf2:
                (&DAT_00049e24)[iVar1 * 0x24] = uVar11;
                goto LAB_0001edf4;
              }
              if (iVar3 == 0) {
LAB_0001f940:
                uVar11 = 3;
                goto LAB_0001edf2;
              }
              iVar3 = iVar1 * 0x24;
              (&DAT_00049e24)[iVar3] = 2;
              (&DAT_00049e25)[iVar3] = 0;
              (&DAT_00049e26)[iVar3] = 0;
              (&DAT_00049e27)[iVar3] = 0;
            }
LAB_0001f968:
            uVar5 = cJSON_GetObjectItem(uVar2,&DAT_0002b647);
            uVar2 = cJSON_GetObjectItem(uVar2,"y");
            iVar3 = cJSON_GetArraySize(uVar5);
            iVar4 = cJSON_GetArraySize(uVar2);
            if (iVar3 != iVar4) goto LAB_0001eca2;
            iVar3 = cJSON_GetArrayItem(uVar5,0);
            if ((iVar3 == 0) || (*(int *)(iVar3 + 0xc) != 8)) break;
            uVar14 = VectorSignedToFloat(*(undefined4 *)(iVar3 + 0x14),(byte)(in_fpscr >> 0x16) & 3)
            ;
            (&DAT_00049e28)[iVar1 * 9] = uVar14;
            iVar3 = cJSON_GetArrayItem(uVar2,0);
            if ((iVar3 == 0) || (*(int *)(iVar3 + 0xc) != 8)) break;
            uVar14 = VectorSignedToFloat(-*(int *)(iVar3 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
            (&DAT_00049e2c)[iVar1 * 9] = uVar14;
            iVar3 = cJSON_GetArrayItem(uVar5,1);
            if ((iVar3 == 0) || (*(int *)(iVar3 + 0xc) != 8)) break;
            uVar14 = VectorSignedToFloat(*(undefined4 *)(iVar3 + 0x14),(byte)(in_fpscr >> 0x16) & 3)
            ;
            (&DAT_00049e30)[iVar1 * 9] = uVar14;
            iVar3 = cJSON_GetArrayItem(uVar2,1);
            if ((iVar3 == 0) || (*(int *)(iVar3 + 0xc) != 8)) break;
            uVar14 = VectorSignedToFloat(-*(int *)(iVar3 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
            (&DAT_00049e34)[iVar1 * 9] = uVar14;
            iVar3 = cJSON_GetArrayItem(uVar5,2);
            if ((iVar3 == 0) || (*(int *)(iVar3 + 0xc) != 8)) break;
            uVar14 = VectorSignedToFloat(*(undefined4 *)(iVar3 + 0x14),(byte)(in_fpscr >> 0x16) & 3)
            ;
            (&DAT_00049e38)[iVar1 * 9] = uVar14;
            iVar3 = cJSON_GetArrayItem(uVar2,2);
            if ((iVar3 == 0) || (*(int *)(iVar3 + 0xc) != 8)) break;
            uVar14 = VectorSignedToFloat(-*(int *)(iVar3 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
            (&DAT_00049e3c)[iVar1 * 9] = uVar14;
            iVar3 = cJSON_GetArrayItem(uVar5,3);
            if ((iVar3 == 0) || (*(int *)(iVar3 + 0xc) != 8)) break;
            uVar5 = VectorSignedToFloat(*(undefined4 *)(iVar3 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
            (&DAT_00049e40)[iVar1 * 9] = uVar5;
            iVar3 = cJSON_GetArrayItem(uVar2,3);
            if ((iVar3 == 0) || (*(int *)(iVar3 + 0xc) != 8)) break;
            fVar13 = (float)VectorSignedToFloat(-*(int *)(iVar3 + 0x14),(byte)(in_fpscr >> 0x16) & 3
                                               );
            (&DAT_00049e44)[iVar1 * 9] = fVar13;
            sys_log(1,
                    "forbidden zone[%d]:type = %d [(%.2f, %.2f), (%.2f, %.2f), (%.2f, %.2f), (%.2f, %.2f)]"
                    ,iVar1,*(undefined4 *)(&DAT_00049e24 + iVar1 * 0x24),
                    (double)(float)(&DAT_00049e28)[iVar1 * 9],
                    (double)(float)(&DAT_00049e2c)[iVar1 * 9],
                    (double)(float)(&DAT_00049e30)[iVar1 * 9],
                    (double)(float)(&DAT_00049e34)[iVar1 * 9],
                    (double)(float)(&DAT_00049e38)[iVar1 * 9],
                    (double)(float)(&DAT_00049e3c)[iVar1 * 9],
                    (double)(float)(&DAT_00049e40)[iVar1 * 9],(double)fVar13);
          }
        }
        __src = &DAT_00049e20;
LAB_0001ed3e:
        set_map_config_operation(2);
        iVar1 = send_msg_to_hoslam_app(6,&DAT_00049e1c,local_44);
        if (iVar1 == 0) {
          if ((robot_config._40_4_ != 0) && (*(int *)robot_config._40_4_ != iVar9)) {
            free((void *)robot_config._40_4_);
            robot_config._40_4_ = 0;
          }
          local_44 = iVar9 * 0x24 + 4;
          if ((robot_config._40_4_ == 0) &&
             (robot_config._40_4_ = malloc(local_44), (void *)robot_config._40_4_ == (void *)0x0)) {
            sys_log(3,"forbidden zone: malloc ERROR");
          }
          else {
            memcpy((void *)robot_config._40_4_,__src,local_44);
          }
        }
        robot_config_mutex_unlock();
        sys_log(1,"robot_config.forbidden_class_zone size = %d",local_44);
        return iVar1;
      }
      pcVar12 = "forbidden zone:mop size error";
    }
    else {
LAB_0001eca2:
      pcVar12 = "forbidden zone: size error";
    }
    sys_log(3,pcVar12);
  }
  return -1;
}

