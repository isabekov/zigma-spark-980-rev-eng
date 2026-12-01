
void FUN_000f15d0(void)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  bVar1 = FUN_0004be1c();
  if (!bVar1) {
    return;
  }
  FUN_000f00d0((char *)("hoslam"),(char *)("adbg_port"),(long)(9999));
  FUN_000f3fbc();
  FUN_000f2a1c();
  FUN_000f2acc();
  FUN_000f2e94((undefined1 *)(&DAT_004a5c78),(undefined4)(3));
  FUN_000f305c((char *)(&DAT_004a595c),(undefined4)(&DAT_004a5c78));
  FUN_000f2fcc((int)(0x4a595c));
  FUN_000f3510((int)(0x4a595c),(char *)("log"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("robot_pos"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("wriggle"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("cln_area"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("waypoint"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("wp_target"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("wriggle_start"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("rank"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("wriggle_cur_pos"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("coverage"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("carpet_drift"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("pf_current_target"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("path_point"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("des_vel"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("cur_vel"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("mq_vels"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("low_bat_slowdown"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("odom_t"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("bumped"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("slipped"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("sensors"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("motor_currents"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("wheel_dropped"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("robot_is_stopped"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("battery_meas_voltage"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("battery_corr_voltage"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("battery_charge"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("gyro_data"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("gyro_null"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("gyro_time"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("adc_missed"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("cycle_time"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("lm_covar"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("wall_ir"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("wall_flap"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("vslam_data"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("mq_ts"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("clean_region"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("dot_string"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("ir_dock_real_pose"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("ir_dock_guess_pose"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("ir_dock_target_pose"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("time"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("eslam_position"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("virtual_wall"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("line_info"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("euler_angle"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("dock_startup_pose"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("dock_ahead_pose"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("eslam_vels"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("clean_line"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("lidar"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("laser_follow"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("laser_line"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("laser_obstacles"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("room_segment"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("room_vw"),(int)(1),(byte)(8));
  FUN_000f3510((int)(0x4a595c),(char *)("vw_info"),(int)(1),(byte)(8));
  FUN_000f32e0((int)(0x4a595c),(undefined4)(&DAT_004a5c78));
  uVar3 = FUN_0004badc((char *)("HOSLAM_SAVE_ADEBUG"),(uint)(1));
  bVar1 = FUN_0004be1c();
  bVar2 = FUN_000f2e7c();
  if ((uVar3 & bVar1 & (uint)bVar2) != 0) {
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_004a5970 << 0x1f)) && (iVar5 = __cxa_guard_acquire(), iVar5 != 0)) {
      FUN_000ee2e4((undefined1 *)(&DAT_004a5b80));
      __cxa_guard_release(&DAT_004a5970);
      __aeabi_atexit(&DAT_004a5b80,0xedf79,&DAT_004687e8);
    }
  }
  puVar4 = (undefined4 *)(operator_new(4));
  *puVar4 = &PTR_ADebugLogSink_vf00_1_0046415c;
  glog_250e28((undefined4)(puVar4));
  return;
}

