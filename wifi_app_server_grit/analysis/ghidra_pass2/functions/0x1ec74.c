
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_0001ec74(cJSON *param_1)

{
  cJSON *pcVar1;
  cJSON *pcVar2;
  int iVar3;
  int iVar4;
  cJSON *pcVar5;
  cJSON *array;
  int iVar6;
  cJSON *pcVar7;
  int iVar8;
  undefined1 uVar9;
  char *fmt;
  int iVar10;
  int *__src;
  int iVar11;
  int iVar12;
  int iVar13;
  uint in_fpscr;
  float fVar14;
  undefined4 uVar15;
  uint local_44;
  
  if (param_1 != (cJSON *)0x0) {
    pcVar1 = cJSON_GetObjectItem(param_1,"forbidden_zone_x");
    pcVar2 = cJSON_GetObjectItem(param_1,"forbidden_zone_y");
    iVar3 = cJSON_GetArraySize(pcVar1);
    iVar4 = cJSON_GetArraySize(pcVar2);
    if (iVar3 == iVar4) {
      pcVar5 = cJSON_GetObjectItem(param_1,"forbidden_mop_zone_x");
      array = cJSON_GetObjectItem(param_1,"forbidden_mop_zone_y");
      iVar4 = cJSON_GetArraySize(pcVar5);
      iVar6 = cJSON_GetArraySize(array);
      if (iVar4 == iVar6) {
        if (pcVar1 == (cJSON *)0x0) {
          if (pcVar5 == (cJSON *)0x0) {
            iVar6 = 0;
          }
          else {
            iVar6 = 3;
          }
        }
        else if (pcVar5 == (cJSON *)0x0) {
          iVar6 = 2;
        }
        else {
          iVar6 = 1;
        }
        sys_log(1,"forbidden_set_type = %d",iVar6);
        pcVar7 = cJSON_GetObjectItem(param_1,"forbidden_zone_info");
        iVar8 = cJSON_GetArraySize(pcVar7);
        robot_config_mutex_lock();
        if (pcVar7 == (cJSON *)0x0) {
          if (iVar6 == 1) {
            if (iVar3 < 0) {
              iVar3 = iVar3 + 3;
            }
            if (iVar4 < 0) {
              iVar4 = iVar4 + 3;
            }
            iVar4 = iVar4 >> 2;
            iVar11 = 3;
            iVar8 = (iVar3 >> 2) + iVar4;
            sys_log(1,"forbidden zone: %d",iVar8);
            memset(&DAT_00049e1c,0,0x400);
            local_44 = iVar8 * 0x24 + 8;
            DAT_00049e1c = local_44;
            DAT_00049e20 = iVar8;
            for (iVar6 = 0; iVar6 < iVar3 >> 2; iVar6 = iVar6 + 1) {
              iVar12 = iVar6 * 0x24;
              (&DAT_00049e24)[iVar12] = 3;
              (&DAT_00049e25)[iVar12] = 0;
              (&DAT_00049e26)[iVar12] = 0;
              (&DAT_00049e27)[iVar12] = 0;
              pcVar7 = cJSON_GetArrayItem(pcVar1,iVar6 << 2);
              if ((pcVar7 == (cJSON *)0x0) || (pcVar7->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(pcVar7->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e28)[iVar6 * 9] = uVar15;
              pcVar7 = cJSON_GetArrayItem(pcVar2,iVar6 << 2);
              if ((pcVar7 == (cJSON *)0x0) || (pcVar7->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(-pcVar7->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e2c)[iVar6 * 9] = uVar15;
              pcVar7 = cJSON_GetArrayItem(pcVar1,iVar11 + -2);
              if ((pcVar7 == (cJSON *)0x0) || (pcVar7->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(pcVar7->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e30)[iVar6 * 9] = uVar15;
              pcVar7 = cJSON_GetArrayItem(pcVar2,iVar11 + -2);
              if ((pcVar7 == (cJSON *)0x0) || (pcVar7->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(-pcVar7->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e34)[iVar6 * 9] = uVar15;
              pcVar7 = cJSON_GetArrayItem(pcVar1,iVar11 + -1);
              if ((pcVar7 == (cJSON *)0x0) || (pcVar7->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(pcVar7->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e38)[iVar6 * 9] = uVar15;
              pcVar7 = cJSON_GetArrayItem(pcVar2,iVar11 + -1);
              if ((pcVar7 == (cJSON *)0x0) || (pcVar7->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(-pcVar7->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e3c)[iVar6 * 9] = uVar15;
              pcVar7 = cJSON_GetArrayItem(pcVar1,iVar11);
              if ((pcVar7 == (cJSON *)0x0) || (pcVar7->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(pcVar7->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e40)[iVar6 * 9] = uVar15;
              pcVar7 = cJSON_GetArrayItem(pcVar2,iVar11);
              if ((pcVar7 == (cJSON *)0x0) || (iVar11 = iVar11 + 4, pcVar7->type != 8)) break;
              fVar14 = BITCAST(float, VCVT_S32_TO_F32(-pcVar7->valueint,(byte)(in_fpscr >> 0x16) & 3));
              (&DAT_00049e44)[iVar6 * 9] = fVar14;
              sys_log(1,
                      "forbidden zone[%d]: [(%.2f, %.2f), (%.2f, %.2f), (%.2f, %.2f), (%.2f, %.2f)]"
                      ,iVar6,(&DAT_00049e28)[iVar6 * 9],(double)BITCAST(float, (&DAT_00049e28)[iVar6 * 9]),
                      (double)BITCAST(float, (&DAT_00049e2c)[iVar6 * 9]),
                      (double)BITCAST(float, (&DAT_00049e30)[iVar6 * 9]),
                      (double)BITCAST(float, (&DAT_00049e34)[iVar6 * 9]),
                      (double)BITCAST(float, (&DAT_00049e38)[iVar6 * 9]),
                      (double)BITCAST(float, (&DAT_00049e3c)[iVar6 * 9]),
                      (double)BITCAST(float, (&DAT_00049e40)[iVar6 * 9]),(double)fVar14);
            }
            iVar11 = 3;
            sys_log(1,"mop_count = %d",iVar4);
            for (iVar3 = 0; iVar3 < iVar4; iVar3 = iVar3 + 1) {
              iVar13 = iVar6 + iVar3;
              iVar12 = iVar13 * 0x24;
              (&DAT_00049e25)[iVar12] = 0;
              (&DAT_00049e26)[iVar12] = 0;
              (&DAT_00049e27)[iVar12] = 0;
              (&DAT_00049e24)[iVar12] = 1;
              pcVar1 = cJSON_GetArrayItem(pcVar5,iVar3 << 2);
              if ((pcVar1 == (cJSON *)0x0) || (pcVar1->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(pcVar1->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e28)[iVar13 * 9] = uVar15;
              pcVar1 = cJSON_GetArrayItem(array,iVar3 << 2);
              if ((pcVar1 == (cJSON *)0x0) || (pcVar1->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(-pcVar1->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e2c)[iVar13 * 9] = uVar15;
              pcVar1 = cJSON_GetArrayItem(pcVar5,iVar11 + -2);
              if ((pcVar1 == (cJSON *)0x0) || (pcVar1->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(pcVar1->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e30)[iVar13 * 9] = uVar15;
              pcVar1 = cJSON_GetArrayItem(array,iVar11 + -2);
              if ((pcVar1 == (cJSON *)0x0) || (pcVar1->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(-pcVar1->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e34)[iVar13 * 9] = uVar15;
              pcVar1 = cJSON_GetArrayItem(pcVar5,iVar11 + -1);
              if ((pcVar1 == (cJSON *)0x0) || (pcVar1->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(pcVar1->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e38)[iVar13 * 9] = uVar15;
              pcVar1 = cJSON_GetArrayItem(array,iVar11 + -1);
              if ((pcVar1 == (cJSON *)0x0) || (pcVar1->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(-pcVar1->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e3c)[iVar13 * 9] = uVar15;
              pcVar1 = cJSON_GetArrayItem(pcVar5,iVar11);
              if ((pcVar1 == (cJSON *)0x0) || (pcVar1->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(pcVar1->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e40)[iVar13 * 9] = uVar15;
              pcVar1 = cJSON_GetArrayItem(array,iVar11);
              if ((pcVar1 == (cJSON *)0x0) || (iVar11 = iVar11 + 4, pcVar1->type != 8)) break;
              fVar14 = BITCAST(float, VCVT_S32_TO_F32(-pcVar1->valueint,(byte)(in_fpscr >> 0x16) & 3));
              (&DAT_00049e44)[iVar13 * 9] = fVar14;
              sys_log(1,
                      "mop forbidden zone[%d]: [(%.2f, %.2f), (%.2f, %.2f), (%.2f, %.2f), (%.2f, %.2f)]"
                      ,iVar3,(&DAT_00049e28)[iVar13 * 9],(double)BITCAST(float, (&DAT_00049e28)[iVar13 * 9]),
                      (double)BITCAST(float, (&DAT_00049e2c)[iVar13 * 9]),
                      (double)BITCAST(float, (&DAT_00049e30)[iVar13 * 9]),
                      (double)BITCAST(float, (&DAT_00049e34)[iVar13 * 9]),
                      (double)BITCAST(float, (&DAT_00049e38)[iVar13 * 9]),
                      (double)BITCAST(float, (&DAT_00049e3c)[iVar13 * 9]),
                      (double)BITCAST(float, (&DAT_00049e40)[iVar13 * 9]),(double)fVar14);
            }
          }
          else if (iVar6 == 2) {
            if (iVar3 < 0) {
              iVar3 = iVar3 + 3;
            }
            iVar8 = 0;
            if (robot_config._40_4_ != 0) {
              sys_log(1,"robot_config.forbidden_class_zone->count: %d",*(int *)robot_config._40_4_);
              iVar8 = 0;
              iVar4 = 0;
              while (iVar4 != *(int *)robot_config._40_4_) {
                iVar6 = iVar4 * 0x24;
                iVar4 = iVar4 + 1;
                if (*(int *)(iVar6 + robot_config._40_4_ + 4) == 1) {
                  iVar8 = iVar8 + 1;
                }
              }
            }
            iVar6 = 3;
            iVar8 = iVar8 + (iVar3 >> 2);
            sys_log(1,"forbidden zone: %d",iVar8);
            memset(&DAT_00049e1c,0,0x400);
            local_44 = iVar8 * 0x24 + 8;
            DAT_00049e1c = local_44;
            DAT_00049e20 = iVar8;
            for (iVar4 = 0; iVar4 < iVar3 >> 2; iVar4 = iVar4 + 1) {
              iVar11 = iVar4 * 0x24;
              (&DAT_00049e24)[iVar11] = 3;
              (&DAT_00049e25)[iVar11] = 0;
              (&DAT_00049e26)[iVar11] = 0;
              (&DAT_00049e27)[iVar11] = 0;
              pcVar5 = cJSON_GetArrayItem(pcVar1,iVar4 << 2);
              if ((pcVar5 == (cJSON *)0x0) || (pcVar5->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(pcVar5->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e28)[iVar4 * 9] = uVar15;
              pcVar5 = cJSON_GetArrayItem(pcVar2,iVar4 << 2);
              if ((pcVar5 == (cJSON *)0x0) || (pcVar5->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(-pcVar5->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e2c)[iVar4 * 9] = uVar15;
              pcVar5 = cJSON_GetArrayItem(pcVar1,iVar6 + -2);
              if ((pcVar5 == (cJSON *)0x0) || (pcVar5->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(pcVar5->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e30)[iVar4 * 9] = uVar15;
              pcVar5 = cJSON_GetArrayItem(pcVar2,iVar6 + -2);
              if ((pcVar5 == (cJSON *)0x0) || (pcVar5->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(-pcVar5->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e34)[iVar4 * 9] = uVar15;
              pcVar5 = cJSON_GetArrayItem(pcVar1,iVar6 + -1);
              if ((pcVar5 == (cJSON *)0x0) || (pcVar5->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(pcVar5->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e38)[iVar4 * 9] = uVar15;
              pcVar5 = cJSON_GetArrayItem(pcVar2,iVar6 + -1);
              if ((pcVar5 == (cJSON *)0x0) || (pcVar5->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(-pcVar5->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e3c)[iVar4 * 9] = uVar15;
              pcVar5 = cJSON_GetArrayItem(pcVar1,iVar6);
              if ((pcVar5 == (cJSON *)0x0) || (pcVar5->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(pcVar5->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e40)[iVar4 * 9] = uVar15;
              pcVar5 = cJSON_GetArrayItem(pcVar2,iVar6);
              if ((pcVar5 == (cJSON *)0x0) || (iVar6 = iVar6 + 4, pcVar5->type != 8)) break;
              fVar14 = BITCAST(float, VCVT_S32_TO_F32(-pcVar5->valueint,(byte)(in_fpscr >> 0x16) & 3));
              (&DAT_00049e44)[iVar4 * 9] = fVar14;
              sys_log(1,
                      "forbidden zone[%d]: [(%.2f, %.2f), (%.2f, %.2f), (%.2f, %.2f), (%.2f, %.2f)]"
                      ,iVar4,(&DAT_00049e28)[iVar4 * 9],(double)BITCAST(float, (&DAT_00049e28)[iVar4 * 9]),
                      (double)BITCAST(float, (&DAT_00049e2c)[iVar4 * 9]),
                      (double)BITCAST(float, (&DAT_00049e30)[iVar4 * 9]),
                      (double)BITCAST(float, (&DAT_00049e34)[iVar4 * 9]),
                      (double)BITCAST(float, (&DAT_00049e38)[iVar4 * 9]),
                      (double)BITCAST(float, (&DAT_00049e3c)[iVar4 * 9]),
                      (double)BITCAST(float, (&DAT_00049e40)[iVar4 * 9]),(double)fVar14);
            }
            if (robot_config._40_4_ != 0) {
              iVar12 = *(int *)robot_config._40_4_;
              iVar6 = 0;
              iVar3 = robot_config._40_4_;
              for (iVar11 = 0; iVar11 != iVar12; iVar11 = iVar11 + 1) {
                if (*(int *)(iVar3 + 4) == 1) {
                  iVar10 = iVar4 + iVar6;
                  iVar13 = iVar10 * 0x24;
                  iVar6 = iVar6 + 1;
                  (&DAT_00049e28)[iVar10 * 9] = *(undefined4 *)(iVar3 + 8);
                  uVar15 = *(undefined4 *)(iVar3 + 0xc);
                  (&DAT_00049e24)[iVar13] = 1;
                  (&DAT_00049e25)[iVar13] = 0;
                  (&DAT_00049e2c)[iVar10 * 9] = uVar15;
                  uVar15 = *(undefined4 *)(iVar3 + 0x10);
                  (&DAT_00049e26)[iVar13] = 0;
                  (&DAT_00049e27)[iVar13] = 0;
                  (&DAT_00049e30)[iVar10 * 9] = uVar15;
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
          else {
            __src = (int *)0x0;
            if (iVar6 != 3) goto LAB_0001ed3e;
            if (iVar4 < 0) {
              iVar4 = iVar4 + 3;
            }
            if (robot_config._40_4_ == 0) {
              iVar8 = 0;
            }
            else {
              iVar8 = 0;
              iVar3 = 0;
              while (iVar3 != *(int *)robot_config._40_4_) {
                iVar6 = iVar3 * 0x24;
                iVar3 = iVar3 + 1;
                if (*(int *)(iVar6 + robot_config._40_4_ + 4) == 3) {
                  iVar8 = iVar8 + 1;
                }
              }
            }
            iVar8 = iVar8 + (iVar4 >> 2);
            iVar6 = 3;
            sys_log(1,"forbidden zone: %d",iVar8);
            memset(&DAT_00049e1c,0,0x400);
            local_44 = iVar8 * 0x24 + 8;
            DAT_00049e1c = local_44;
            DAT_00049e20 = iVar8;
            for (iVar3 = 0; iVar3 < iVar4 >> 2; iVar3 = iVar3 + 1) {
              iVar11 = iVar3 * 0x24;
              (&DAT_00049e24)[iVar11] = 1;
              (&DAT_00049e25)[iVar11] = 0;
              (&DAT_00049e26)[iVar11] = 0;
              (&DAT_00049e27)[iVar11] = 0;
              pcVar1 = cJSON_GetArrayItem(pcVar5,iVar3 << 2);
              if ((pcVar1 == (cJSON *)0x0) || (pcVar1->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(pcVar1->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e28)[iVar3 * 9] = uVar15;
              pcVar1 = cJSON_GetArrayItem(array,iVar3 << 2);
              if ((pcVar1 == (cJSON *)0x0) || (pcVar1->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(-pcVar1->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e2c)[iVar3 * 9] = uVar15;
              pcVar1 = cJSON_GetArrayItem(pcVar5,iVar6 + -2);
              if ((pcVar1 == (cJSON *)0x0) || (pcVar1->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(pcVar1->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e30)[iVar3 * 9] = uVar15;
              pcVar1 = cJSON_GetArrayItem(array,iVar6 + -2);
              if ((pcVar1 == (cJSON *)0x0) || (pcVar1->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(-pcVar1->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e34)[iVar3 * 9] = uVar15;
              pcVar1 = cJSON_GetArrayItem(pcVar5,iVar6 + -1);
              if ((pcVar1 == (cJSON *)0x0) || (pcVar1->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(pcVar1->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e38)[iVar3 * 9] = uVar15;
              pcVar1 = cJSON_GetArrayItem(array,iVar6 + -1);
              if ((pcVar1 == (cJSON *)0x0) || (pcVar1->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(-pcVar1->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e3c)[iVar3 * 9] = uVar15;
              pcVar1 = cJSON_GetArrayItem(pcVar5,iVar6);
              if ((pcVar1 == (cJSON *)0x0) || (pcVar1->type != 8)) break;
              uVar15 = VCVT_S32_TO_F32(pcVar1->valueint,(byte)(in_fpscr >> 0x16) & 3);
              (&DAT_00049e40)[iVar3 * 9] = uVar15;
              pcVar1 = cJSON_GetArrayItem(array,iVar6);
              if ((pcVar1 == (cJSON *)0x0) || (iVar6 = iVar6 + 4, pcVar1->type != 8)) break;
              fVar14 = BITCAST(float, VCVT_S32_TO_F32(-pcVar1->valueint,(byte)(in_fpscr >> 0x16) & 3));
              (&DAT_00049e44)[iVar3 * 9] = fVar14;
              sys_log(1,
                      "forbidden zone[%d]: [(%.2f, %.2f), (%.2f, %.2f), (%.2f, %.2f), (%.2f, %.2f)]"
                      ,iVar3,(&DAT_00049e28)[iVar3 * 9],(double)BITCAST(float, (&DAT_00049e28)[iVar3 * 9]),
                      (double)BITCAST(float, (&DAT_00049e2c)[iVar3 * 9]),
                      (double)BITCAST(float, (&DAT_00049e30)[iVar3 * 9]),
                      (double)BITCAST(float, (&DAT_00049e34)[iVar3 * 9]),
                      (double)BITCAST(float, (&DAT_00049e38)[iVar3 * 9]),
                      (double)BITCAST(float, (&DAT_00049e3c)[iVar3 * 9]),
                      (double)BITCAST(float, (&DAT_00049e40)[iVar3 * 9]),(double)fVar14);
            }
            if (robot_config._40_4_ != 0) {
              iVar12 = *(int *)robot_config._40_4_;
              iVar6 = 0;
              iVar4 = robot_config._40_4_;
              for (iVar11 = 0; iVar11 != iVar12; iVar11 = iVar11 + 1) {
                if (*(int *)(iVar4 + 4) == 3) {
                  iVar10 = iVar3 + iVar6;
                  iVar13 = iVar10 * 0x24;
                  iVar6 = iVar6 + 1;
                  (&DAT_00049e28)[iVar10 * 9] = *(undefined4 *)(iVar4 + 8);
                  uVar15 = *(undefined4 *)(iVar4 + 0xc);
                  (&DAT_00049e24)[iVar13] = 3;
                  (&DAT_00049e25)[iVar13] = 0;
                  (&DAT_00049e2c)[iVar10 * 9] = uVar15;
                  uVar15 = *(undefined4 *)(iVar4 + 0x10);
                  (&DAT_00049e26)[iVar13] = 0;
                  (&DAT_00049e27)[iVar13] = 0;
                  (&DAT_00049e30)[iVar10 * 9] = uVar15;
                  (&DAT_00049e34)[iVar10 * 9] = *(undefined4 *)(iVar4 + 0x14);
                  (&DAT_00049e38)[iVar10 * 9] = *(undefined4 *)(iVar4 + 0x18);
                  (&DAT_00049e3c)[iVar10 * 9] = *(undefined4 *)(iVar4 + 0x1c);
                  (&DAT_00049e40)[iVar10 * 9] = *(undefined4 *)(iVar4 + 0x20);
                  (&DAT_00049e44)[iVar10 * 9] = *(undefined4 *)(iVar4 + 0x24);
                }
                iVar4 = iVar4 + 0x24;
              }
            }
          }
        }
        else {
          sys_log(1,"forbidden zone: %d",iVar8);
          memset(&DAT_00049e1c,0,0x400);
          local_44 = iVar8 * 0x24 + 8;
          DAT_00049e1c = local_44;
          DAT_00049e20 = iVar8;
          for (iVar3 = 0; iVar3 < iVar8; iVar3 = iVar3 + 1) {
            pcVar1 = cJSON_GetArrayItem(pcVar7,iVar3);
            pcVar2 = cJSON_GetObjectItem(pcVar1,"can_clean");
            if (pcVar2 == (cJSON *)0x0) {
              iVar4 = 0;
            }
            else {
              iVar4 = pcVar2->valueint;
            }
            pcVar5 = cJSON_GetObjectItem(pcVar1,"can_mop");
            if (pcVar2 == (cJSON *)0x0) {
              if (iVar4 != 0) goto LAB_0001ede8;
              iVar6 = 0;
LAB_0001f938:
              if (iVar4 == 0 && iVar6 == 0) goto LAB_0001f940;
              if ((iVar4 == 0) || (iVar6 == 0)) goto LAB_0001f968;
              (&DAT_00049e24)[iVar3 * 0x24] = 0;
LAB_0001edf4:
              iVar4 = iVar3 * 0x24;
              (&DAT_00049e25)[iVar4] = 0;
              (&DAT_00049e26)[iVar4] = 0;
              (&DAT_00049e27)[iVar4] = 0;
            }
            else {
              iVar6 = pcVar5->valueint;
              if (iVar4 != 0) {
                if (iVar6 != 0) goto LAB_0001f938;
LAB_0001ede8:
                uVar9 = 1;
LAB_0001edf2:
                (&DAT_00049e24)[iVar3 * 0x24] = uVar9;
                goto LAB_0001edf4;
              }
              if (iVar6 == 0) {
LAB_0001f940:
                uVar9 = 3;
                goto LAB_0001edf2;
              }
              iVar4 = iVar3 * 0x24;
              (&DAT_00049e24)[iVar4] = 2;
              (&DAT_00049e25)[iVar4] = 0;
              (&DAT_00049e26)[iVar4] = 0;
              (&DAT_00049e27)[iVar4] = 0;
            }
LAB_0001f968:
            pcVar2 = cJSON_GetObjectItem(pcVar1,"x");
            pcVar1 = cJSON_GetObjectItem(pcVar1,"y");
            iVar4 = cJSON_GetArraySize(pcVar2);
            iVar6 = cJSON_GetArraySize(pcVar1);
            if (iVar4 != iVar6) goto LAB_0001eca2;
            pcVar5 = cJSON_GetArrayItem(pcVar2,0);
            if ((pcVar5 == (cJSON *)0x0) || (pcVar5->type != 8)) break;
            uVar15 = VCVT_S32_TO_F32(pcVar5->valueint,(byte)(in_fpscr >> 0x16) & 3);
            (&DAT_00049e28)[iVar3 * 9] = uVar15;
            pcVar5 = cJSON_GetArrayItem(pcVar1,0);
            if ((pcVar5 == (cJSON *)0x0) || (pcVar5->type != 8)) break;
            uVar15 = VCVT_S32_TO_F32(-pcVar5->valueint,(byte)(in_fpscr >> 0x16) & 3);
            (&DAT_00049e2c)[iVar3 * 9] = uVar15;
            pcVar5 = cJSON_GetArrayItem(pcVar2,1);
            if ((pcVar5 == (cJSON *)0x0) || (pcVar5->type != 8)) break;
            uVar15 = VCVT_S32_TO_F32(pcVar5->valueint,(byte)(in_fpscr >> 0x16) & 3);
            (&DAT_00049e30)[iVar3 * 9] = uVar15;
            pcVar5 = cJSON_GetArrayItem(pcVar1,1);
            if ((pcVar5 == (cJSON *)0x0) || (pcVar5->type != 8)) break;
            uVar15 = VCVT_S32_TO_F32(-pcVar5->valueint,(byte)(in_fpscr >> 0x16) & 3);
            (&DAT_00049e34)[iVar3 * 9] = uVar15;
            pcVar5 = cJSON_GetArrayItem(pcVar2,2);
            if ((pcVar5 == (cJSON *)0x0) || (pcVar5->type != 8)) break;
            uVar15 = VCVT_S32_TO_F32(pcVar5->valueint,(byte)(in_fpscr >> 0x16) & 3);
            (&DAT_00049e38)[iVar3 * 9] = uVar15;
            pcVar5 = cJSON_GetArrayItem(pcVar1,2);
            if ((pcVar5 == (cJSON *)0x0) || (pcVar5->type != 8)) break;
            uVar15 = VCVT_S32_TO_F32(-pcVar5->valueint,(byte)(in_fpscr >> 0x16) & 3);
            (&DAT_00049e3c)[iVar3 * 9] = uVar15;
            pcVar2 = cJSON_GetArrayItem(pcVar2,3);
            if ((pcVar2 == (cJSON *)0x0) || (pcVar2->type != 8)) break;
            uVar15 = VCVT_S32_TO_F32(pcVar2->valueint,(byte)(in_fpscr >> 0x16) & 3);
            (&DAT_00049e40)[iVar3 * 9] = uVar15;
            pcVar1 = cJSON_GetArrayItem(pcVar1,3);
            if ((pcVar1 == (cJSON *)0x0) || (pcVar1->type != 8)) break;
            fVar14 = BITCAST(float, VCVT_S32_TO_F32(-pcVar1->valueint,(byte)(in_fpscr >> 0x16) & 3));
            (&DAT_00049e44)[iVar3 * 9] = fVar14;
            sys_log(1,
                    "forbidden zone[%d]:type = %d [(%.2f, %.2f), (%.2f, %.2f), (%.2f, %.2f), (%.2f, %.2f)]"
                    ,iVar3,*(undefined4 *)(&DAT_00049e24 + iVar3 * 0x24),
                    (double)BITCAST(float, (&DAT_00049e28)[iVar3 * 9]),
                    (double)BITCAST(float, (&DAT_00049e2c)[iVar3 * 9]),
                    (double)BITCAST(float, (&DAT_00049e30)[iVar3 * 9]),
                    (double)BITCAST(float, (&DAT_00049e34)[iVar3 * 9]),
                    (double)BITCAST(float, (&DAT_00049e38)[iVar3 * 9]),
                    (double)BITCAST(float, (&DAT_00049e3c)[iVar3 * 9]),
                    (double)BITCAST(float, (&DAT_00049e40)[iVar3 * 9]),(double)fVar14);
          }
        }
        __src = &DAT_00049e20;
LAB_0001ed3e:
        set_map_config_operation(2);
        iVar3 = send_msg_to_hoslam_app(6,&DAT_00049e1c,local_44);
        if (iVar3 == 0) {
          if ((robot_config._40_4_ != 0) && (*(int *)robot_config._40_4_ != iVar8)) {
            free((void *)robot_config._40_4_);
            robot_config._40_4_ = 0;
          }
          local_44 = iVar8 * 0x24 + 4;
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
        return iVar3;
      }
      fmt = "forbidden zone:mop size error";
    }
    else {
LAB_0001eca2:
      fmt = "forbidden zone: size error";
    }
    sys_log(3,fmt);
  }
  return -1;
}

