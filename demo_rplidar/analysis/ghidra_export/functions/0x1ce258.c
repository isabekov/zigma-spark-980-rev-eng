
float FUN_001ce258(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  ulonglong uVar8;
  float local_5c;
  int local_58;
  int local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  local_44 = *param_1;
  local_48 = param_1[1];
  local_4c = param_1[2];
  local_50 = param_1[3];
  uVar8 = FUN_001e9c92();
  local_54 = (int)uVar8;
  local_58 = FUN_001ea4bc(local_44,local_48,local_4c,local_50,*param_2,param_2[1],(float *)(&local_5c));
  if (local_58 != 0) {
    local_5c = 0.0;
  }
  dVar7 = (double)local_44;
  dVar3 = (double)local_48;
  dVar4 = (double)local_4c;
  dVar5 = (double)local_50;
  fVar1 = *param_2;
  fVar2 = param_2[1];
  dVar6 = (double)local_5c;
  uVar8 = FUN_001e9c92();
  mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
            ((char *)("get_uncovered_area(%f,%f)[%f,%f], enter(%f,%f), area=%f, t=%d"),
             "get_uncovered_area(%f,%f)[%f,%f], enter(%f,%f), area=%f, t=%d",SUB84(dVar7,0),
             (int)(BITCAST(ulonglong, dVar7) >> 0x20),dVar3,dVar4,dVar5,(double)fVar1,(double)fVar2,dVar6,
             (int)uVar8 - local_54);
  return local_5c;
}

