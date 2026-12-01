
int FUN_001e0494(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  float fVar5;
  int local_30;
  undefined2 auStack_2c [2];
  short asStack_28 [2];
  undefined2 local_24;
  undefined2 local_22;
  short local_20;
  short local_1e;
  char local_19;
  float local_18;
  float *local_14;
  
  local_24 = 0;
  local_22 = 0;
  local_14 = (float *)((float *)FUN_001dfe44());
  FUN_001e00cc((int)((int)param_1),(char)('\0'));
  FUN_001cf826((undefined4)(&local_20));
  local_18 = FUN_001fb9d0((float *)(local_14),(float *)(&DAT_004d40c4));
  mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("gtp:dN actual=%d"),(int)(local_18 * 1000.0));
  cVar1 = FUN_001dfe94();
  if ((cVar1 == '\0') && (cVar1 = FUN_001dfe68(), cVar1 == '\0')) {
    cVar1 = FUN_001d6274();
    if (cVar1 == '\0') {
      iVar4 = FUN_001dbe88();
      if (iVar4 == 0) {
        FUN_001e9c92();
        local_19 = DAT_004d4050 == 1;
        if (!(bool)local_19) {
          FUN_001e2c70();
        }
        if ((local_19 == '\x01') || (0.05 <= local_18)) {
          if ((local_19 != '\0') &&
             ((cVar1 = (*DAT_004d40ac)((int)(short)(DAT_004d406e + 1)), cVar1 != '\x01' &&
              (local_18 < 0.05)))) {
            mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("gtp quit snake:no more ranks."));
            FUN_001d4718((undefined2)(0),(undefined2)(0),(undefined2)(600));
            uVar2 = FUN_001e082c((undefined4 *)(param_1),(undefined4)(0x1fe));
            return (int)(short)uVar2;
          }
          if (((local_19 == '\0') ||
              (iVar4 = (*DAT_004d40ac)((int)(short)(DAT_004d406e + 1)), iVar4 == 0)) ||
             (fVar5 = FUN_000a2ae0(), fVar5 / 2000.0 <= local_18)) {
            local_30 = -1;
            puVar3 = (undefined1 *)(FUN_001dfe44());
            FUN_001e6700((undefined4)(&DAT_004d40c4),(int)((int)puVar3),(short)(DAT_00470ee8),(short)(0x32),(short *)(asStack_28),(undefined2 *)(auStack_2c),(char)('\x01'),(int)(-1)
                         ,(int *)(&local_30),(float *)((float *)0x0));
            FUN_001d47bc((undefined2 *)(asStack_28),(undefined2 *)(auStack_2c));
          }
          else {
            FUN_001e0b10();
            (*(float *)&DAT_004d4030) = DAT_004d4074;
            DAT_004d4034 = DAT_004d4078;
            (*(float *)&DAT_004d4038) = DAT_004d407c;
            DAT_004d403c = DAT_004d4080;
            DAT_004d4040 = DAT_004d4084;
            DAT_004d4044 = DAT_004d4088;
            DAT_004d4048 = DAT_004d408c;
            DAT_004d404c = DAT_004d4090;
            DAT_004d4050 = DAT_004d4094;
            DAT_004d4054 = DAT_004d4098;
            DAT_004d4058 = DAT_004d409c;
            DAT_004d405c = DAT_004d40a0;
            DAT_004d4060 = DAT_004d40a4;
            FUN_001e1d80();
            FUN_001fbd2c(0.0,(*(float *)&DAT_004d4038),(float *)(&DAT_004d4030),(float *)(&DAT_004d40c4));
            mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44
                      ((char *)("next gtp:r:%d,%d,t:%d,%d\r\n"),(int)((*(float *)&DAT_004d4030) * 1000.0),
                       (int)(DAT_004d4034 * 1000.0),(int)((*(float *)&DAT_004d40c4) * 1000.0),
                       (int)(DAT_004d40c8 * 1000.0));
          }
        }
        else {
          mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("stop going_to_point."));
          DAT_004d40c0 = 1;
          if ((local_1e == 0) && (local_20 == 0)) {
            FUN_001d4718((undefined2)(0),(undefined2)(0),(undefined2)(41000));
            *param_1 = FUN_001e271c + 1;
            iVar4 = (*(code *)*param_1)(param_1);
            return iVar4;
          }
          FUN_001d476c((undefined2 *)(&local_24),(undefined2)(600));
        }
        iVar4 = 0;
      }
      else {
        mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("vw:snake gtp->wf\n"));
        FUN_001dbd28((undefined4)(0xb));
        uVar2 = FUN_001e082c((undefined4 *)(param_1),(undefined4)(0x1ff));
        iVar4 = (int)(short)uVar2;
      }
    }
    else {
      mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("gtp:kicked\n"));
      uVar2 = FUN_001e082c((undefined4 *)(param_1),(undefined4)(0x200));
      iVar4 = (int)(short)uVar2;
    }
  }
  else {
    uVar2 = FUN_001e082c((undefined4 *)(param_1),(undefined4)(0x1fb));
    iVar4 = (int)(short)uVar2;
  }
  return iVar4;
}

