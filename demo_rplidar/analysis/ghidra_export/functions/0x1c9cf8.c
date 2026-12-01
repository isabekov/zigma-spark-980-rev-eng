/* REVIEW(float-cast): pcode has 0 int->float and 2 float->int reinterpret casts; rewrote 0 and 0 */

void FUN_001c9cf8(int param_1)

{
  char cVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  ulonglong uVar9;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  float afStack_5c [2];
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  int local_34;
  float local_30;
  int local_2c;
  int local_28;
  byte local_21;
  
  local_21 = 0;
  FUN_001d5b56((undefined4)(FUN_001d43fc + 1),(undefined4)(0),(undefined1)(1));
  FUN_001cf79c((uint)(500));
  pfVar2 = (float *)((float *)FUN_001c98fc());
  local_44 = *pfVar2;
  local_40 = pfVar2[1];
  local_3c = pfVar2[2];
  local_28 = FUN_001eb2ae();
  mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("parallel_model=%d"),local_28);
  local_21 = local_28 != 0;
  cVar1 = FUN_001f7078();
  if ((cVar1 != '\x01') && (local_28 == 0)) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("No dock_station start_clean..."));
    FUN_001eb01e((undefined4)(0x19),(int)(1));
    FUN_001cf79c((uint)(300));
    puVar3 = (undefined4 *)((undefined4 *)FUN_001c98fc());
    FUN_001cbc80((undefined4)(*puVar3),(undefined4)((int)*(undefined8 *)(puVar3 + 1)),
                 (undefined4)((int)((ulonglong)*(undefined8 *)(puVar3 + 1) >> 0x20)));
    FUN_001eb01e((undefined4)(0x19),(int)(0));
    FUN_001cf79c((uint)(200));
  }
  FUN_001d5b56((undefined4)(FUN_001d43fc + 1),(undefined4)(0),(undefined1)(1));
  FUN_001c873c();
  uVar9 = FUN_001e9c92();
  local_2c = (int)uVar9;
  FUN_001ea712();
  FUN_001f19cc((float *)(afStack_5c));
  local_30 = local_54 - 0.7853982;
  FUN_001cef64((undefined4)(local_30));
  FUN_001cf44c();
  FUN_001cf79c((uint)(600));
  uVar9 = FUN_001e9c92();
  local_34 = (int)uVar9;
  mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("turn_times =%d"),local_34 - local_2c);
  FUN_001f19cc((float *)(&local_68));
  if (local_28 == 0) {
    cVar1 = FUN_001f7078();
    if (cVar1 == '\0') {
      local_21 = 0;
    }
    else {
      local_21 = 1;
    }
  }
  iVar4 = FUN_001ea6b4((undefined4)(*(undefined4 *)(param_1 + 8)),(float *)(&local_50),(byte)(local_21));
  if (iVar4 == 0) {
    puts("parallel ok\r");
    FUN_001f6e14((char)('\0'));
    local_74 = -local_4c;
    local_70 = local_50;
    local_6c = FUN_001d27f0(local_48,1.5707964);
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
              ((char *)("hoslam_init_pose:(%f,%f,%f"),"hoslam_init_pose:(%f,%f,%f",SUB84((double)local_74,0),
               (int)((ulonglong)(double)local_74 >> 0x20),(double)local_70,(double)local_6c);
    cVar1 = FUN_001eb264();
    if (cVar1 != '\0') {
      FUN_001ea1e2((undefined4)(1),(void *)(&local_74),(size_t)(0xc));
    }
    if ((local_28 == 0) && (cVar1 = FUN_001f7078(), cVar1 != '\x01')) {
      dVar5 = fmod((double)((local_6c + 6.2831855) - local_60),6.2831854820251465);
      local_38 = (float)dVar5;
      dVar7 = (double)local_44;
      dVar5 = cos((double)local_38);
      dVar8 = (double)local_40;
      dVar6 = sin((double)local_38);
      local_80 = (float)(dVar7 * dVar5 - dVar8 * dVar6);
      dVar7 = (double)local_40;
      dVar5 = cos((double)local_38);
      dVar8 = (double)local_44;
      dVar6 = sin((double)local_38);
      local_7c = (float)(dVar7 * dVar5 + dVar8 * dVar6);
      local_78 = local_3c;
      mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
                ((char *)("virtual_home_pose:(%f,%f,%f)"),"virtual_home_pose:(%f,%f,%f)",
                 SUB84((double)local_80,0),(int)((ulonglong)(double)local_80 >> 0x20),
                 (double)local_7c,(double)local_3c);
    }
    FUN_001f2fa8((float *)(&local_74));
    if (local_28 == 0) {
      cVar1 = FUN_001f7078();
      if (cVar1 == '\0') {
        FUN_001f98d0((float *)(&local_80));
      }
      else {
        FUN_001f98d0((float *)(&local_74));
      }
    }
    else {
      FUN_001f98d0((float *)(&local_74));
    }
    FUN_001f8514((undefined4)(local_68),(undefined4)(local_64),(undefined4)(local_60));
    FUN_001f6e14((char)('\x01'));
    uVar9 = FUN_001e9c92();
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
              ((char *)("request parallel time=%d"),(int)uVar9 - local_2c);
  }
  else {
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("request parallel fail"));
  }
  return;
}

