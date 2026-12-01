/* REVIEW(float-cast): pcode has 0 int->float and 20 float->int reinterpret casts; rewrote 0 and 13 */

int FUN_00022ee0(byte param_1)

{
  int *piVar1;
  _Rb_tree_node_base _Var2;
  char cVar3;
  bool bVar4;
  int iVar5;
  pthread_mutex_t *ppVar6;
  int extraout_r0;
  undefined4 uVar7;
  undefined1 *puVar8;
  float *pfVar9;
  int extraout_r0_00;
  int extraout_r0_01;
  undefined1 uVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_a4 [8];
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  int local_68;
  float afStack_64 [5];
  float local_50;
  float local_4c;
  int local_44;
  float local_40;
  float local_3c;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  char local_11;
  
  if ((*(int **)&DAT_00474c68) == (int *)0x0) {
    (*(int **)&DAT_00474c68) = (int *)(FUN_001cf470());
  }
  local_11 = '\0';
  DAT_004687ec = 1;
  *(byte *)((*(int **)&DAT_00474c68) + 0x23) = param_1;
  piVar1 = (int *)((*(int **)&DAT_00474c68));
  iVar5 = FUN_00022a28((byte)(param_1));
  piVar1[0x22] = iVar5;
  if ((*(int **)&DAT_00474c68)[0x22] == 5) {
    local_11 = '\x01';
  }
  else {
    FUN_0001fbc8((char)(*(*(int **)&DAT_00474c68) != 9));
  }
  FUN_001d4a20((uint)(4));
  FUN_001eb01e((undefined4)(0x31),(int)(1));
  do {
    piVar1 = (int *)((*(int **)&DAT_00474c68));
    if (local_11 != '\0') {
      FUN_001d4a78((uint)(4));
      FUN_00020024();
      switch(DAT_004687ec) {
      case 0:
      case 2:
      case 5:
        FUN_001cff44((undefined1)(0x39),(undefined4)(0));
      }
      mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
                ((char *)("regions_clean_main clean_result=%d"),DAT_004687ec);
      return DAT_004687ec;
    }
    if ((char)(*(int **)&DAT_00474c68)[0x20] != '\0') {
      iVar5 = FUN_00022870((int)((*(int **)&DAT_00474c68)[0x22]));
      piVar1[0x22] = iVar5;
      *(undefined1 *)((*(int **)&DAT_00474c68) + 0x20) = 0;
    }
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
              ((char *)("regions_clean_main, status=%d, clean_flag=%d\n\n"),*(*(int **)&DAT_00474c68),(*(int **)&DAT_00474c68)[0x22]);
    piVar1 = (int *)((*(int **)&DAT_00474c68));
    switch(*(*(int **)&DAT_00474c68)) {
    case 0:
      if ((*(int **)&DAT_00474c68)[0x1d] == 0x69) {
        DAT_004687ec = 3;
      }
      else if ((*(int **)&DAT_00474c68)[0x1d] == 0x6c) {
        DAT_004687ec = 4;
      }
      local_11 = '\x01';
      break;
    default:
      DAT_004687ec = 1;
      local_11 = '\x01';
      break;
    case 3:
      FUN_0001fd60((undefined4 *)(afStack_64));
      FUN_0001ff84((float *)(afStack_64));
      *(*(int **)&DAT_00474c68) = 8;
      FUN_001e8974((uint)(3));
      FUN_001cf58c((undefined4)(0x10),(undefined4)(0));
      break;
    case 4:
      FUN_00020f44();
      break;
    case 5:
      FUN_0002123c();
      break;
    case 6:
      FUN_000212fc();
      break;
    case 7:
      local_28 = FUN_001c977c();
      mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("check_event robot_result=%d"),local_28);
      (*(int **)&DAT_00474c68)[0x1d] = local_28;
      iVar5 = FUN_001c8370();
      if (iVar5 == 8) {
        (*(uint *)&DAT_00474c6c) = (*(uint *)&DAT_00474c6c) + 1;
        if ((*(uint *)&DAT_00474c6c) < DAT_00468800) {
          *(*(int **)&DAT_00474c68) = 9;
        }
        else {
          *(*(int **)&DAT_00474c68) = 0x13;
        }
      }
      else {
        _Var2 = FUN_001ea694((int)((*(int **)&DAT_00474c68)[7]));
        if (_Var2 == (_Rb_tree_node_base)0x0) {
          local_2c = 1;
        }
        else {
          local_2c = 2;
        }
        FUN_001ead6c((undefined4)((*(int **)&DAT_00474c68)[7]),(undefined4)(local_2c));
        mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
                  ((char *)("offline_rooms_set_last_dir[%d] = %d"),(*(int **)&DAT_00474c68)[7],local_2c);
        local_18 = 8;
        local_30 = FUN_001e8ddc();
        if (local_30 == 2) {
          local_18 = 0xc;
        }
        else if (local_30 == 1) {
          FUN_001e8f28((undefined4)((*(int **)&DAT_00474c68)[7]));
          local_18 = 0xf;
        }
        if (local_28 == 0) {
          iVar5 = local_18;
        }
        else {
          iVar5 = 0;
        }
        *(*(int **)&DAT_00474c68) = iVar5;
      }
      break;
    case 8:
      FUN_00022170();
      break;
    case 9:
      iVar5 = FUN_0002024c();
      *piVar1 = iVar5;
      local_24 = FUN_001e8ddc();
      iVar5 = FUN_001c8370();
      if ((iVar5 == 0xc) ||
         ((iVar5 = FUN_001c8370(), iVar5 == 0xb && ((*(int **)&DAT_00474c68)[0x1d] == 0x6c)))) {
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
      if (bVar4) {
        *(*(int **)&DAT_00474c68) = 0;
      }
      else if (local_24 == 2) {
        *(*(int **)&DAT_00474c68) = 0x10;
      }
      else if (local_24 == 1) {
        *(*(int **)&DAT_00474c68) = 0xe;
      }
      *(undefined1 *)((*(int **)&DAT_00474c68) + 0x1f) = 1;
      break;
    case 10:
      FUN_001e8974((uint)(5));
      *(undefined1 *)((int)(*(int **)&DAT_00474c68) + 0x35) = 0;
      if (*(char *)((int)(*(int **)&DAT_00474c68) + 0x7f) == '\0') {
        *(*(int **)&DAT_00474c68) = 0xe;
      }
      else {
        *(*(int **)&DAT_00474c68) = 0xc;
      }
      break;
    case 0xb:
      FUN_001eacc0();
      *(*(int **)&DAT_00474c68) = 0xc;
      break;
    case 0xc:
      FUN_00022308();
      break;
    case 0xd:
      local_34 = (*(int **)&DAT_00474c68)[0x1e];
      local_68 = 0x20;
      local_1c = 0;
      FUN_001dc7c4();
      for (; local_1c < local_68; local_1c = extraout_r0 + local_1c) {
        FUN_000256a8();
      }
      FUN_00025670();
      mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
                ((char *)("ltrb(%f,%f)(%f,%f)\n"),"ltrb(%f,%f)(%f,%f)\n",SUB84((double)local_70,0),
                 (int)((ulonglong)(double)local_70 >> 0x20),(double)local_6c,(double)local_78,
                 (double)local_74);
      local_84 = local_70 - 1.0;
      local_80 = local_6c + 1.0;
      local_8c = local_78 + 1.0;
      local_88 = local_74 - 1.0;
      mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
                ((char *)("extent(%f,%f)(%f,%f)\n"),"extent(%f,%f)(%f,%f)\n",SUB84((double)local_84,0),
                 (int)((ulonglong)(double)local_84 >> 0x20),(double)local_80,(double)local_8c,
                 (double)local_88);
      piVar1 = (int *)((*(int **)&DAT_00474c68));
      (*(int **)&DAT_00474c68)[1] = BITCAST(int, local_84);
      piVar1[2] = BITCAST(int, local_80);
      piVar1 = (int *)((*(int **)&DAT_00474c68));
      (*(int **)&DAT_00474c68)[3] = BITCAST(int, local_8c);
      piVar1[4] = BITCAST(int, local_88);
      (*(int **)&DAT_00474c68)[7] = local_34;
      piVar1 = (int *)((*(int **)&DAT_00474c68));
      local_94 = local_78 - local_70;
      local_90 = local_6c - local_74;
      local_9c = local_70;
      local_98 = local_6c;
      (*(int **)&DAT_00474c68)[8] = BITCAST(int, local_70);
      piVar1[9] = BITCAST(int, local_6c);
      piVar1[10] = BITCAST(int, local_94);
      piVar1[0xb] = BITCAST(int, local_90);
      *(undefined1 *)((*(int **)&DAT_00474c68) + 0xd) = 1;
      piVar1 = (int *)((*(int **)&DAT_00474c68));
      local_40 = local_90;
      local_3c = local_94;
      if ((*(char *)((int)(*(int **)&DAT_00474c68) + 0x35) == '\0') ||
         (ppVar6 = (pthread_mutex_t *)(FUN_001eb01e((undefined4)(0xb),(int)(0))), ppVar6 == (pthread_mutex_t *)0x0)) {
        uVar10 = 0;
      }
      else {
        uVar10 = 1;
      }
      *(undefined1 *)((int)piVar1 + 0x35) = uVar10;
      *(*(int **)&DAT_00474c68) = 4;
      break;
    case 0xe:
      FUN_001cefe8();
      pfVar9 = (float *)((float *)FUN_001cf320());
      fVar12 = *pfVar9 - 6.0;
      fVar13 = pfVar9[1] + 6.0;
      fVar14 = *pfVar9 + 6.0;
      fVar15 = pfVar9[1] - 6.0;
      FUN_00025890();
      local_44 = extraout_r0_00;
      FUN_001ea650((undefined4)(fVar12),(undefined4)(fVar13),fVar14 - fVar12,fVar13 - fVar15,(int)(extraout_r0_00),(byte)(0));
      FUN_001eab6c(fVar12,(undefined4)(fVar13),(undefined4)(fVar14 - fVar12),(undefined4)(fVar13 - fVar15));
      FUN_001dfba8((int)(local_44));
      local_20 = 0;
      FUN_001dc7c4();
      for (; local_20 < 0x20; local_20 = extraout_r0_01 + local_20) {
        FUN_000257fc();
      }
      FUN_001e8ee8((undefined4)(local_44),(undefined1)(1));
      mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
                ((char *)("ltrb(%f,%f)(%f,%f)\n"),"ltrb(%f,%f)(%f,%f)\n",SUB84((double)fVar12,0),
                 (int)((ulonglong)(double)fVar12 >> 0x20),(double)fVar13,(double)fVar14,
                 (double)fVar15);
      dVar11 = (double)(fVar12 - 1.0);
      mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
                ((char *)("extent(%f,%f)(%f,%f)\n"),"extent(%f,%f)(%f,%f)\n",SUB84(dVar11,0),
                 (int)(BITCAST(ulonglong, dVar11) >> 0x20),(double)(fVar13 + 1.0),(double)(fVar14 + 1.0),
                 (double)(fVar15 - 1.0));
      piVar1 = (int *)((*(int **)&DAT_00474c68));
      (*(int **)&DAT_00474c68)[1] = (int)(fVar12 - 1.0);
      piVar1[2] = (int)(fVar13 + 1.0);
      piVar1 = (int *)((*(int **)&DAT_00474c68));
      (*(int **)&DAT_00474c68)[3] = (int)(fVar14 + 1.0);
      piVar1[4] = (int)(fVar15 - 1.0);
      (*(int **)&DAT_00474c68)[7] = local_44;
      piVar1 = (int *)((*(int **)&DAT_00474c68));
      local_4c = fVar14 - fVar12;
      local_50 = fVar13 - fVar15;
      (*(int **)&DAT_00474c68)[8] = BITCAST(int, fVar12);
      piVar1[9] = BITCAST(int, fVar13);
      piVar1[10] = BITCAST(int, local_4c);
      piVar1[0xb] = BITCAST(int, local_50);
      *(undefined1 *)((*(int **)&DAT_00474c68) + 0xd) = 1;
      if ((DAT_00474c70 & 1) == 0) {
        iVar5 = 0;
      }
      else if ((*(byte *)&DAT_00474c74) == 0) {
        iVar5 = 2;
      }
      else {
        iVar5 = 1;
      }
      (*(int **)&DAT_00474c68)[0xc] = iVar5;
      mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
                ((char *)("hoslam_clean_times_status:%d %d %d\r\n"),DAT_00474c70,(uint)(*(byte *)&DAT_00474c74),
                 (*(int **)&DAT_00474c68)[0xc]);
      piVar1 = (int *)((*(int **)&DAT_00474c68));
      if ((*(char *)((int)(*(int **)&DAT_00474c68) + 0x35) == '\0') ||
         (ppVar6 = (pthread_mutex_t *)(FUN_001eb01e((undefined4)(0xb),(int)(0))), ppVar6 == (pthread_mutex_t *)0x0)) {
        uVar10 = 0;
      }
      else {
        uVar10 = 1;
      }
      *(undefined1 *)((int)piVar1 + 0x35) = uVar10;
      *(*(int **)&DAT_00474c68) = 4;
      break;
    case 0xf:
      FUN_000227a4();
      break;
    case 0x10:
      FUN_001cefe8();
      iVar5 = FUN_001c8370();
      if ((iVar5 == 0xb) || (DAT_00474c70 != 0)) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      if ((bVar4) && (ppVar6 = (pthread_mutex_t *)(FUN_001eb01e((undefined4)(0x2f),(int)(0))), ppVar6 == (pthread_mutex_t *)0x0)) {
        FUN_001eb01e((undefined4)(0x30),(int)(0));
      }
      FUN_001eb01e((undefined4)(0x37),(int)(0));
      FUN_001eaea0();
      *(*(int **)&DAT_00474c68) = 0xc;
      break;
    case 0x11:
      *(*(int **)&DAT_00474c68) = 0x13;
      *(undefined1 *)((int)(*(int **)&DAT_00474c68) + 0x7d) = 0;
      *(undefined1 *)((int)(*(int **)&DAT_00474c68) + 0x7e) = 0;
      cVar3 = FUN_001e8f98();
      if ((cVar3 == '\0') || (iVar5 = FUN_001c8370(), iVar5 == 0xb)) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      if (bVar4) {
        FUN_001e8da0((undefined4)(1));
        uVar7 = FUN_001e8ddc();
        FUN_001eaffe((undefined4)(uVar7));
        FUN_001e8e0c();
        FUN_001eb01e((undefined4)(6),(int)(0));
        *(undefined1 *)((int)(*(int **)&DAT_00474c68) + 0x7e) = 1;
        puVar8 = (undefined1 *)(FUN_001cf320());
        iVar5 = FUN_001cf138((undefined4)(puVar8),(undefined4)(auStack_a4));
        if (iVar5 != 0) {
          *(*(int **)&DAT_00474c68) = 0xf;
          *(undefined1 *)((int)(*(int **)&DAT_00474c68) + 0x7d) = 1;
        }
      }
      break;
    case 0x12:
      FUN_00020864();
      break;
    case 0x13:
      DAT_00474c70 = 0;
      FUN_001e8fc8();
      FUN_001eaeb6();
      iVar5 = FUN_001c8370();
      if (iVar5 == 0xd) {
        bVar4 = FUN_001f6d16();
        if (bVar4) {
          return 0;
        }
        return 1;
      }
      if (*(char *)((int)(*(int **)&DAT_00474c68) + 0x7d) != '\0') {
        FUN_001eadca((byte)(1));
        FUN_001cf58c((undefined4)(0x43),(undefined4)(0));
        mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc((char *)("extend roomseg flag on"));
        *(undefined1 *)((int)(*(int **)&DAT_00474c68) + 0x7d) = 0;
      }
      if (*(char *)((int)(*(int **)&DAT_00474c68) + 0x7e) != '\0') {
        FUN_001eb01e((undefined4)(0x10),(int)(0));
      }
      iVar5 = FUN_001c8370();
      if (iVar5 == 9) {
        FUN_001eb01e((undefined4)(4),(int)(0));
        FUN_00022898();
      }
      *(undefined1 *)((int)(*(int **)&DAT_00474c68) + 0x7e) = 0;
      DAT_004687ec = 0;
      local_11 = '\x01';
    }
    *(undefined1 *)((*(int **)&DAT_00474c68) + 0x20) = 1;
    FUN_001c978e();
  } while( true );
}

