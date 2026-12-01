
int FUN_0001fb84(cJSON *param_1)

{
  int iVar1;
  cJSON *array;
  cJSON *array_00;
  int iVar2;
  int iVar3;
  cJSON *pcVar4;
  uint len;
  size_t __size;
  int index;
  uint in_fpscr;
  float fVar5;
  undefined4 uVar6;
  
  if (param_1 != (cJSON *)0x0) {
    array = cJSON_GetObjectItem(param_1,"laser_wall_line_x");
    array_00 = cJSON_GetObjectItem(param_1,"laser_wall_line_y");
    if ((((array != (cJSON *)0x0) && (array->type == 0x20)) && (array_00 != (cJSON *)0x0)) &&
       (array_00->type == 0x20)) {
      iVar2 = cJSON_GetArraySize(array);
      iVar3 = cJSON_GetArraySize(array_00);
      if (iVar2 == iVar3) {
        iVar2 = iVar2 / 2;
        robot_config_mutex_lock();
        sys_log(1,"virtual wall: %d",iVar2);
        memset(&DAT_00049e1c,0,0x400);
        len = iVar2 * 0x14 + 8;
        DAT_00049e1c = len;
        DAT_00049e20 = iVar2;
        for (iVar3 = 0; iVar3 < iVar2; iVar3 = iVar3 + 1) {
          index = iVar3 * 2;
          iVar1 = iVar3 * 0x14;
          (&DAT_00049e24)[iVar1] = 3;
          (&DAT_00049e25)[iVar1] = 0;
          (&DAT_00049e26)[iVar1] = 0;
          (&DAT_00049e27)[iVar1] = 0;
          pcVar4 = cJSON_GetArrayItem(array,index);
          if ((pcVar4 == (cJSON *)0x0) || (pcVar4->type != 8)) break;
          uVar6 = VCVT_S32_TO_F32(pcVar4->valueint,(byte)(in_fpscr >> 0x16) & 3);
          (&DAT_00049e28)[iVar3 * 5] = uVar6;
          pcVar4 = cJSON_GetArrayItem(array_00,index);
          if ((pcVar4 == (cJSON *)0x0) || (pcVar4->type != 8)) break;
          uVar6 = VCVT_S32_TO_F32(-pcVar4->valueint,(byte)(in_fpscr >> 0x16) & 3);
          (&DAT_00049e2c)[iVar3 * 5] = uVar6;
          pcVar4 = cJSON_GetArrayItem(array,index + 1);
          if ((pcVar4 == (cJSON *)0x0) || (pcVar4->type != 8)) break;
          uVar6 = VCVT_S32_TO_F32(pcVar4->valueint,(byte)(in_fpscr >> 0x16) & 3);
          (&DAT_00049e30)[iVar3 * 5] = uVar6;
          pcVar4 = cJSON_GetArrayItem(array_00,index + 1);
          if ((pcVar4 == (cJSON *)0x0) || (pcVar4->type != 8)) break;
          fVar5 = BITCAST(float, VCVT_S32_TO_F32(-pcVar4->valueint,(byte)(in_fpscr >> 0x16) & 3));
          (&DAT_00049e34)[iVar3 * 5] = fVar5;
          sys_log(1,"wall[%d]: [(%.2f, %.2f), (%.2f, %.2f)]",iVar3,(&DAT_00049e28)[iVar3 * 5],
                  (double)BITCAST(float, (&DAT_00049e28)[iVar3 * 5]),
                  (double)BITCAST(float, (&DAT_00049e2c)[iVar3 * 5]),
                  (double)BITCAST(float, (&DAT_00049e30)[iVar3 * 5]),(double)fVar5);
        }
        set_map_config_operation(1);
        iVar3 = send_msg_to_hoslam_app(5,&DAT_00049e1c,len);
        if (iVar3 == 0) {
          if ((robot_config._32_4_ != 0) && (iVar2 != *(int *)robot_config._32_4_)) {
            free((void *)robot_config._32_4_);
            robot_config._32_4_ = 0;
          }
          __size = iVar2 * 0x14 + 4;
          if ((robot_config._32_4_ == 0) &&
             (robot_config._32_4_ = malloc(__size), (void *)robot_config._32_4_ == (void *)0x0)) {
            sys_log(3,"virtual wall: malloc ERROR");
          }
          else {
            memcpy((void *)robot_config._32_4_,&DAT_00049e20,__size);
          }
        }
        robot_config_mutex_unlock();
        return iVar3;
      }
    }
  }
  return -1;
}

