/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 0 and 0 */

void FUN_001ce87c(float param_1,float param_2,undefined4 param_3,int *param_4,float *param_5,
                 undefined4 *param_6,byte *param_7,byte *param_8)

{
  undefined4 uVar1;
  ulonglong uVar2;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  int local_14;
  
  local_14 = 1;
  local_34 = param_1;
  local_30 = param_2;
  local_2c = param_3;
  mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
            ((char *)("pp go (%f,%f)"),"pp go (%f,%f)",SUB84((double)param_1,0),
             (int)((ulonglong)(double)param_1 >> 0x20),(double)param_2);
  if ((*param_8 < 3) ||
     (uVar2 = FUN_001e9c92(), (uint)((int)uVar2 - *(int *)(param_8 + 4)) < 0x2bf21)) {
    local_28 = *param_5;
    local_24 = param_5[1];
    local_20 = param_5[2] - *param_5;
    local_1c = param_5[1] - param_5[3];
    local_18 = 0x1142;
    local_14 = FUN_001e5e78((float *)(&local_34),(undefined4)(0x1cae49),(undefined4)(&local_28),(uint)(3),(char)('\0'),(undefined4)(0x707),(uint)(0x1142));
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("pp go ret=%d"),local_14);
    *param_4 = (*(int *)&DAT_004d23bc);
    if (*param_4 == 0x2be) {
      *param_6 = 4;
    }
    else {
      if (local_14 != 0) {
        if (local_14 == 0x70) {
          if (*param_7 == 0) {
            *(float *)(param_7 + 8) = local_34;
            *(float *)(param_7 + 0xc) = local_30;
            *param_7 = *param_7 + 1;
          }
          else if ((*(float *)(param_7 + 8) == local_34) && (*(float *)(param_7 + 0xc) == local_30))
          {
            *param_7 = *param_7 + 1;
          }
          else {
            *param_7 = 0;
          }
          if (*param_7 < 3) {
            FUN_001ce5a6((char)('\0'));
            FUN_001ce560((int)(DAT_00470dec),(uint)(0));
          }
          else {
            mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("pp go st_pp_fail_count>3"));
            *param_7 = 0;
            FUN_001ce560((int)(DAT_00470dec),(uint)(8));
          }
        }
        else {
          FUN_001ce560((int)(DAT_00470dec),(uint)(8));
        }
      }
      if (local_14 == 0) {
        uVar1 = 3;
      }
      else {
        uVar1 = 1;
      }
      *param_6 = uVar1;
    }
    FUN_001dbdac((undefined4)(0x2c));
  }
  else {
    local_14 = 1;
    (*(int *)&DAT_004d23bc) = 1;
    FUN_001ce560((int)(DAT_00470dec),(uint)(8));
    *param_8 = 0;
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("pp go rc_pp_fail_count>3"));
    *param_6 = 1;
  }
  return;
}

