/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 0 and 0 */

undefined4 FUN_00021cb4(char param_1)

{
  bool bVar1;
  char cVar2;
  int extraout_r0;
  int iVar3;
  int iVar4;
  pthread_mutex_t *ppVar5;
  undefined1 uVar6;
  float fVar7;
  char local_79;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  char local_51;
  undefined4 local_50;
  int local_4c;
  float local_48;
  undefined4 uStack_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined1 local_26;
  undefined1 local_25;
  undefined4 local_24;
  int local_20;
  int local_1c;
  char local_15;
  undefined4 local_14;
  
  mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("get_next_rect\r\n"));
  local_15 = '\0';
  local_1c = 0;
  local_20 = 0;
  local_50 = 0;
  local_51 = '\0';
  local_79 = param_1;
  do {
    while( true ) {
      if (local_15 != '\0') goto LAB_00021f8a;
      if ((local_79 == '\0') || (*(int *)(DAT_00474c68 + 0x50) == -1)) {
        FUN_001cf320();
        FUN_000258dc();
        local_1c = extraout_r0;
        iVar3 = FUN_001c8370();
        iVar4 = DAT_00474c68;
        if (iVar3 == 0xc) {
        }
        else {
          local_50 = DAT_00474c78;
        }
        *(float *)(DAT_00474c68 + 0x54) = local_38;
        *(float *)(iVar4 + 0x58) = local_34;
        iVar4 = DAT_00474c68;
        *(float *)(DAT_00474c68 + 0x5c) = local_40;
        *(float *)(iVar4 + 0x60) = local_3c;
        iVar4 = DAT_00474c68;
        *(float *)(DAT_00474c68 + 100) = local_48;
        *(undefined4 *)(iVar4 + 0x68) = uStack_44;
        *(int *)(DAT_00474c68 + 0x50) = local_1c;
        *(int *)(DAT_00474c68 + 0x6c) = local_4c;
        *(undefined4 *)(DAT_00474c68 + 0x70) = local_50;
      }
      else {
        local_38 = *(float *)(DAT_00474c68 + 0x54);
        local_34 = *(float *)(DAT_00474c68 + 0x58);
        local_40 = *(float *)(DAT_00474c68 + 0x5c);
        local_3c = *(float *)(DAT_00474c68 + 0x60);
        local_48 = *(float *)(DAT_00474c68 + 100);
        uStack_44 = *(undefined4 *)(DAT_00474c68 + 0x68);
        local_1c = *(int *)(DAT_00474c68 + 0x50);
        local_4c = *(int *)(DAT_00474c68 + 0x6c);
        local_50 = *(undefined4 *)(DAT_00474c68 + 0x70);
        local_79 = '\0';
      }
      if (local_1c == -1) break;
      mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("next region node_id=%d"),local_1c);
      iVar4 = FUN_001c8370();
      local_25 = iVar4 == 0xc;
      FUN_001ea650((undefined4)(local_38),(undefined4)(local_34),local_40 - local_38,local_34 - local_3c,(int)(local_1c),(byte)(local_25)
                        );
      local_74 = local_38;
      local_70 = local_34;
      local_6c = local_40 - local_38;
      local_68 = local_34 - local_3c;
      local_24 = 2;
      iVar4 = FUN_001c8370();
      if (iVar4 == 0xc) {
        cVar2 = FUN_00021938((float *)(&local_74),(float *)(&local_48));
        if (cVar2 == '\0') {
          if (*(int *)(DAT_00474c68 + 0x84) == 0) {
            FUN_001cf58c((undefined4)(0x3b),(undefined4)(0));
          }
          mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("goto defined-rect fail, try next"));
        }
        else {
          local_15 = '\x01';
        }
      }
      else {
        fVar7 = FUN_001ce258((float *)(&local_74),(float *)(&local_48));
        if (0.09 < fVar7) {
          local_26 = *(int *)(DAT_00474c68 + 0x1c) == local_4c;
          cVar2 = FUN_00021560((float *)(&local_74),(float *)(&local_48),(char)(local_26),(undefined1 *)(&local_51));
          if (cVar2 == '\0') {
            mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("goto sub-region fail, try next"));
            local_24 = 1;
          }
          else {
            local_15 = '\x01';
            local_24 = 0;
          }
        }
      }
      FUN_001ea822((undefined4)(local_24),(undefined4)(local_1c));
    }
    iVar4 = local_20 + 1;
    bVar1 = local_20 < 4;
    local_20 = iVar4;
  } while (bVar1);
  mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("no valid node"));
LAB_00021f8a:
  iVar4 = DAT_00474c68;
  *(float *)(DAT_00474c68 + 4) = local_38;
  *(float *)(iVar4 + 8) = local_34;
  iVar4 = DAT_00474c68;
  *(float *)(DAT_00474c68 + 0xc) = local_40;
  *(float *)(iVar4 + 0x10) = local_3c;
  iVar4 = DAT_00474c68;
  *(float *)(DAT_00474c68 + 0x14) = local_48;
  *(undefined4 *)(iVar4 + 0x18) = uStack_44;
  *(int *)(DAT_00474c68 + 0x1c) = local_1c;
  *(undefined4 *)(DAT_00474c68 + 0x30) = local_50;
  iVar4 = DAT_00474c68;
  if ((local_51 == '\0') || (ppVar5 = (pthread_mutex_t *)(FUN_001eb01e((undefined4)(0xb),(int)(0))), ppVar5 == (pthread_mutex_t *)0x0))
  {
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
  }
  *(undefined1 *)(iVar4 + 0x35) = uVar6;
  iVar4 = DAT_00474c68;
  local_5c = local_40 - local_38;
  local_58 = local_34 - local_3c;
  local_64 = local_38;
  local_60 = local_34;
  *(float *)(DAT_00474c68 + 0x20) = local_38;
  *(float *)(iVar4 + 0x24) = local_34;
  *(float *)(iVar4 + 0x28) = local_5c;
  *(float *)(iVar4 + 0x2c) = local_58;
  local_30 = local_58;
  local_2c = local_5c;
  if (local_1c != -1) {
    FUN_001dfba8((int)(local_1c));
    FUN_001eab6c(local_38,(undefined4)(local_34),(undefined4)(local_2c),(undefined4)(local_30));
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
              ((char *)("next_rect:%f,%f,%f,%f"),"next_rect:%f,%f,%f,%f",SUB84((double)local_38,0),
               (int)((ulonglong)(double)local_38 >> 0x20),(double)local_34,(double)local_2c,
               (double)local_30);
  }
  if (local_1c == -1) {
    local_14 = 0x12;
    iVar4 = FUN_001c8370();
    if ((iVar4 == 0xc) && (*(int *)(DAT_00474c68 + 0x84) != 0)) {
      local_14 = 0;
      FUN_001cf5b4((undefined4)(0x16));
    }
  }
  else {
    local_14 = 4;
  }
  FUN_00021ca0();
  return local_14;
}

