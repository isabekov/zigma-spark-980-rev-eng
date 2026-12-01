/* REVIEW(float-cast): pcode has 0 int->float and 18 float->int reinterpret casts; rewrote 0 and 17 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001cfa4c(float *param_1)

{
  DAT_004d17a4 = *param_1;
  DAT_004d17a8 = param_1[1];
  DAT_004d17ac = param_1[2];
  DAT_004d17b0 = param_1[3];
  (*(float *)&DAT_004d17b4) = param_1[4];
  DAT_004d17b8 = param_1[5];
  (*(float *)&DAT_004d17bc) = param_1[6];
  DAT_004d17c0 = param_1[7];
  DAT_004d17c4 = param_1[8];
  DAT_004d17c8 = param_1[9];
  DAT_004d17cc = param_1[10];
  DAT_004d17d0 = param_1[0xb];
  DAT_004d17d4 = param_1[0xc];
  DAT_004d17d8 = param_1[0xd];
  *(undefined2 *)(DAT_004d64d8 + 6) = (*(undefined2 *)&DAT_004d17c4)._0_2_;
  DAT_004d64d8[0x14] = DAT_004d64d8[0x14] & 0xfe | (byte)((BITCAST(uint, (*(float *)&DAT_004d17bc)) >> 8 & 7) >> 2);
  DAT_004d64d8[0x11] = (*(byte *)&DAT_004d17cc)._1_1_;
  *(undefined2 *)(DAT_004d64d8 + 2) = (*(undefined2 *)&DAT_004d17c0)._0_2_;
  DAT_004d64d8[0xe] = (*(byte *)&DAT_004d17c8)._2_1_;
  DAT_004d64d8[0xb] = (*(byte *)&DAT_004d17c8)._1_1_;
  DAT_004d64d8[8] = (*(byte *)&DAT_004d17c4)._2_1_;
  DAT_004d64d8[9] = (*(byte *)&DAT_004d17c4)._3_1_;
  DAT_004d64d8[10] = (*(byte *)&DAT_004d17c8)._0_1_;
  DAT_004d64d8[0xc] = (*(byte *)&DAT_004d17d0)._0_1_;
  DAT_004d64d8[0xd] = (*(byte *)&DAT_004d17d0)._1_1_;
  DAT_004d64d8[0x10] = (*(byte *)&DAT_004d17cc)._0_1_;
  *(undefined2 *)(DAT_004d64d8 + 4) = (*(undefined2 *)&DAT_004d17c0)._2_2_;
  *DAT_004d64d8 = (*(byte *)&DAT_004d17cc)._3_1_;
  DAT_004d64d8[0x12] = (*(byte *)&DAT_004d17cc)._2_1_;
  DAT_004d64d8[0xf] = (*(byte *)&DAT_004d17c8)._3_1_;
  FUN_001eb290((undefined4)(BITCAST(uint, DAT_004d17d0) >> 0x10 & 0xff));
  FUN_001e5074((undefined4)((BITCAST(uint, (*(float *)&DAT_004d17bc)) & 0x1ffff) >> 0xf));
  FUN_001eb55a((byte)((*(byte *)&DAT_004d17d0)._3_1_),(byte)((*(byte *)&DAT_004d17ac)._2_1_),(byte)((*(byte *)&DAT_004d17ac)._3_1_));
  FUN_001eb582((int)((BITCAST(uint, (*(float *)&DAT_004d17bc)) >> 0x10 & 7) >> 2));
  mod_19a98c_gpc_opengm_room_segmentation_log_1cf540
            ((char *)("set_parallel_model=%d"),(BITCAST(uint, (*(float *)&DAT_004d17bc)) >> 0x10 & 0xf) >> 3);
  FUN_001eb2c4((int)((BITCAST(uint, (*(float *)&DAT_004d17bc)) >> 0x10 & 0xf) >> 3));
  mod_19a98c_gpc_opengm_room_segmentation_log_1cf540
            ((char *)("set_ranges_model=%d"),(BITCAST(uint, (*(float *)&DAT_004d17bc)) >> 0x10 & 0x1f) >> 4);
  FUN_001eb338((int)((BITCAST(uint, (*(float *)&DAT_004d17bc)) >> 0x10 & 0x1f) >> 4));
  FUN_001eb3ac((bool)((BITCAST(uint, (*(float *)&DAT_004d17bc)) >> 0x10 & 0x3f) >> 5 != 0));
  FUN_001f94d0();
  printf("dock_navi_method:%d\r\n",BITCAST(uint, (*(float *)&DAT_004d17b4)) >> 0x18);
  mod_19a98c_gpc_opengm_room_segmentation_log_1cf540
            ((char *)("auto_switch_clean_times:%d,bump_dist:%f,dock_start_noback:%d,imu_debug_mode:%d,secondary_clean_area:%d,use_auto_expand:%d,use_auto_switch:%d,use_online_rooms:%d,dock_navi_method:%d\n")
             ,BITCAST(uint, (*(float *)&DAT_004d17b4)) >> 0x10 & 0xff,SUB84((double)DAT_004d17a4,0),
             (int)((ulonglong)(double)DAT_004d17a4 >> 0x20),BITCAST(uint, (*(float *)&DAT_004d17bc)) & 1,
             (BITCAST(uint, (*(float *)&DAT_004d17bc)) & 0x1f) >> 4,(int)(*(short *)&DAT_004d17b0)._0_2_,
             (BITCAST(uint, (*(float *)&DAT_004d17bc)) & 0xf) >> 3,(BITCAST(uint, (*(float *)&DAT_004d17bc)) & 7) >> 2,
             (BITCAST(uint, (*(float *)&DAT_004d17bc)) & 3) >> 1,BITCAST(uint, (*(float *)&DAT_004d17b4)) >> 0x18);
  mod_19a98c_gpc_opengm_room_segmentation_log_1cf540
            ((char *)("aovw_chan:%d,use_signal_equal:%d,dock_again:%d,aovw_signal:0x%x,center_signal:0x%x,dock_closed:0x%x,left_signal:0x%x,right_signal:0x%x,first_behavior_id:%d,last_see_avoid_chan:%d,max_ir_chan:%d,navigation_dock_signal:0x%x,success_behavior_id:%d\n")
             ,(uint)*(ushort *)(DAT_004d64d8 + 6),DAT_004d64d8[0x14] & 1,(uint)DAT_004d64d8[0x11],
             (uint)*(ushort *)(DAT_004d64d8 + 2),(uint)DAT_004d64d8[0xe],(uint)DAT_004d64d8[0xb],
             (uint)DAT_004d64d8[8],(uint)DAT_004d64d8[9],(uint)DAT_004d64d8[10],
             (uint)DAT_004d64d8[0x10],(uint)*(ushort *)(DAT_004d64d8 + 4),(uint)*DAT_004d64d8,
             (uint)DAT_004d64d8[0x12]);
  return;
}

