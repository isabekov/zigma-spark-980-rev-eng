/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 0 and 0 */

undefined4 FUN_00022308(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int extraout_r0;
  pthread_mutex_t *ppVar4;
  undefined4 uVar5;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_2c;
  int local_28;
  char local_22;
  byte local_21;
  int local_20;
  byte local_19;
  int local_18;
  char local_11;
  
  FUN_001cefe8();
  FUN_001dc7c4();
  local_11 = '\0';
  local_22 = '\0';
  local_18 = -1;
  local_28 = 0;
  local_2c = 0;
  do {
    if (local_11 != '\0') {
LAB_000225ae:
      FUN_00021ca0();
      (*(undefined4 **)&DAT_00474c68)[0x1e] = local_18;
      *(char *)((int)(*(undefined4 **)&DAT_00474c68) + 0x35) = local_22;
      if ((((*(int *)&DAT_00474c70) == 0) || (local_28 != 0)) || (local_2c == 0)) {
        iVar3 = local_28;
      }
      else if (local_2c == 1) {
        iVar3 = 2;
      }
      else {
        iVar3 = 1;
      }
      (*(undefined4 **)&DAT_00474c68)[0xc] = iVar3;
      puVar2 = (undefined4 *)((*(undefined4 **)&DAT_00474c68));
      if (local_11 == '\0') {
        iVar3 = FUN_001c8370();
        if (iVar3 == 0xb) {
          if ((*(undefined4 **)&DAT_00474c68)[0x21] == 0) {
            uVar5 = 0x13;
          }
          else {
            uVar5 = 0;
          }
        }
        else {
          uVar5 = 0x12;
        }
      }
      else {
        uVar5 = 0xd;
      }
      *puVar2 = uVar5;
      mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
                ((char *)("offline:%d %d %d %d\r\n"),(*(int *)&DAT_00474c70),local_28,local_2c,(*(undefined4 **)&DAT_00474c68)[0xc]);
      return 1;
    }
    local_22 = '\0';
    iVar3 = FUN_001c8370();
    local_19 = iVar3 == 0xb;
    (*(undefined4 **)&DAT_00474c68)[0x24] = 0;
    FUN_0002568c();
    local_18 = extraout_r0;
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
              ((char *)("next room,id=%d,target=(%f,%f),cc=%d,dir=%d,last_dir=%d\n"),extraout_r0,
               SUB84((double)local_34,0),(int)((ulonglong)(double)local_34 >> 0x20),(double)local_30
               ,(uint)local_19,local_28,local_2c);
    if (((*(undefined4 **)&DAT_00474c68)[0x24] == 0) || (iVar3 = FUN_001c8370(), iVar3 != 0xb)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      FUN_001cf58c((undefined4)(0x3c),(undefined4)(local_18));
    }
    if (local_18 < 0) {
      iVar3 = FUN_001c8370();
      if (iVar3 == 0xb) {
        FUN_001eb01e((undefined4)(0xf),(int)(0));
        mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("ccresult=%d\n"),(*(undefined4 **)&DAT_00474c68)[0x21]);
        if ((*(undefined4 **)&DAT_00474c68)[0x21] != 0) {
          (*(undefined4 **)&DAT_00474c68)[0x1d] = 1;
          FUN_001cf5b4((undefined4)(0x18));
        }
      }
      goto LAB_000225ae;
    }
    local_20 = FUN_00022208((int)(local_18),(undefined4 *)(&local_34),(byte)(local_19),(char *)(&local_22));
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("goto_room id=%d,%d\n"),local_18,local_20);
    if (local_20 < 0) {
      FUN_001ead48((undefined4)(local_18),(int)(1));
      iVar3 = FUN_001c8370();
      if (iVar3 == 0xb) {
        FUN_001cf58c((undefined4)(0x3c),(undefined4)(local_18));
      }
    }
    else {
      FUN_001eb01e((undefined4)(0xe),(int)(local_20));
      if (local_18 != local_20) {
        FUN_001eae7c((undefined4)(local_18),(undefined4)(local_20));
      }
      local_11 = '\x01';
      ppVar4 = (pthread_mutex_t *)(FUN_001eb01e((undefined4)(0x14),(int)(local_18)));
      local_21 = ppVar4 != (pthread_mutex_t *)0x0;
      FUN_001eb01e((undefined4)(0x15),(int)(local_18));
      mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("same_room=%d"),(uint)local_21);
      FUN_00025670();
      FUN_001ea650((undefined4)(local_3c - 1.0),(undefined4)(local_38 + 1.0),(local_44 + 1.0) - (local_3c - 1.0),
                         (local_38 + 1.0) - (local_40 - 1.0),(int)(local_18),(byte)(local_21));
      FUN_001eab6c(local_3c,(undefined4)(local_38),(undefined4)(local_44 - local_3c),(undefined4)(local_38 - local_40));
      FUN_001dfba8((int)(local_18));
      FUN_001ead48((undefined4)(local_18),(int)(1));
    }
  } while( true );
}

