// rea decompile_all
// name: FUN_000f15d0
// address: 0xf15d0
// body: available
// range: 0xf15d0-0xf19bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000f15d0(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = FUN_0004be1c();
  if (iVar4 == 0) {
    return;
  }
  FUN_000f00d0("hoslam","adbg_port",9999);
  FUN_000f3fbc();
  FUN_000f2a1c();
  FUN_000f2acc(0xf);
  FUN_000f2e94(&DAT_004a5c78,3);
  FUN_000f305c(&DAT_004a595c,&DAT_004a5c78);
  FUN_000f2fcc(&DAT_004a595c);
  FUN_000f3510(&DAT_004a595c,"log",1,8);
  FUN_000f3510(&DAT_004a595c,"robot_pos",1,8);
  FUN_000f3510(&DAT_004a595c,"wriggle",1,8);
  FUN_000f3510(&DAT_004a595c,"cln_area",1,8);
  FUN_000f3510(&DAT_004a595c,"waypoint",1,8);
  FUN_000f3510(&DAT_004a595c,"wp_target",1,8);
  FUN_000f3510(&DAT_004a595c,"wriggle_start",1,8);
  FUN_000f3510(&DAT_004a595c,&DAT_003d88c4,1,8);
  FUN_000f3510(&DAT_004a595c,"wriggle_cur_pos",1,8);
  FUN_000f3510(&DAT_004a595c,"coverage",1,8);
  FUN_000f3510(&DAT_004a595c,"carpet_drift",1,8);
  FUN_000f3510(&DAT_004a595c,"pf_current_target",1,8);
  FUN_000f3510(&DAT_004a595c,"path_point",1,8);
  FUN_000f3510(&DAT_004a595c,"des_vel",1,8);
  FUN_000f3510(&DAT_004a595c,"cur_vel",1,8);
  FUN_000f3510(&DAT_004a595c,"mq_vels",1,8);
  FUN_000f3510(&DAT_004a595c,"low_bat_slowdown",1,8);
  FUN_000f3510(&DAT_004a595c,"odom_t",1,8);
  FUN_000f3510(&DAT_004a595c,"bumped",1,8);
  FUN_000f3510(&DAT_004a595c,"slipped",1,8);
  FUN_000f3510(&DAT_004a595c,"sensors",1,8);
  FUN_000f3510(&DAT_004a595c,"motor_currents",1,8);
  FUN_000f3510(&DAT_004a595c,"wheel_dropped",1,8);
  FUN_000f3510(&DAT_004a595c,"robot_is_stopped",1,8);
  FUN_000f3510(&DAT_004a595c,"battery_meas_voltage",1,8);
  FUN_000f3510(&DAT_004a595c,"battery_corr_voltage",1,8);
  FUN_000f3510(&DAT_004a595c,"battery_charge",1,8);
  FUN_000f3510(&DAT_004a595c,"gyro_data",1,8);
  FUN_000f3510(&DAT_004a595c,"gyro_null",1,8);
  FUN_000f3510(&DAT_004a595c,"gyro_time",1,8);
  FUN_000f3510(&DAT_004a595c,"adc_missed",1,8);
  FUN_000f3510(&DAT_004a595c,"cycle_time",1,8);
  FUN_000f3510(&DAT_004a595c,"lm_covar",1,8);
  FUN_000f3510(&DAT_004a595c,"wall_ir",1,8);
  FUN_000f3510(&DAT_004a595c,"wall_flap",1,8);
  FUN_000f3510(&DAT_004a595c,"vslam_data",1,8);
  FUN_000f3510(&DAT_004a595c,"mq_ts",1,8);
  FUN_000f3510(&DAT_004a595c,"clean_region",1,8);
  FUN_000f3510(&DAT_004a595c,"dot_string",1,8);
  FUN_000f3510(&DAT_004a595c,"ir_dock_real_pose",1,8);
  FUN_000f3510(&DAT_004a595c,"ir_dock_guess_pose",1,8);
  FUN_000f3510(&DAT_004a595c,"ir_dock_target_pose",1,8);
  FUN_000f3510(&DAT_004a595c,"time",1,8);
  FUN_000f3510(&DAT_004a595c,"eslam_position",1,8);
  FUN_000f3510(&DAT_004a595c,"virtual_wall",1,8);
  FUN_000f3510(&DAT_004a595c,"line_info",1,8);
  FUN_000f3510(&DAT_004a595c,"euler_angle",1,8);
  FUN_000f3510(&DAT_004a595c,"dock_startup_pose",1,8);
  FUN_000f3510(&DAT_004a595c,"dock_ahead_pose",1,8);
  FUN_000f3510(&DAT_004a595c,"eslam_vels",1,8);
  FUN_000f3510(&DAT_004a595c,"clean_line",1,8);
  FUN_000f3510(&DAT_004a595c,"lidar",1,8);
  FUN_000f3510(&DAT_004a595c,"laser_follow",1,8);
  FUN_000f3510(&DAT_004a595c,"laser_line",1,8);
  FUN_000f3510(&DAT_004a595c,"laser_obstacles",1,8);
  FUN_000f3510(&DAT_004a595c,"room_segment",1,8);
  FUN_000f3510(&DAT_004a595c,"room_vw",1,8);
  FUN_000f3510(&DAT_004a595c,"vw_info",1,8);
  FUN_000f32e0(&DAT_004a595c,&DAT_004a5c78);
  bVar1 = FUN_0004badc("HOSLAM_SAVE_ADEBUG",1);
  bVar2 = FUN_0004be1c();
  bVar3 = FUN_000f2e7c();
  if ((bVar1 & bVar2 & bVar3) != 0) {
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_004a5970 << 0x1f)) && (iVar4 = __cxa_guard_acquire(), iVar4 != 0)) {
      FUN_000ee2e4(&DAT_004a5b80);
      __cxa_guard_release(&DAT_004a5970);
      __aeabi_atexit(&DAT_004a5b80,&LAB_000edf78_1,&DAT_004687e8);
    }
  }
  puVar5 = operator_new(4);
  *puVar5 = &PTR_LAB_000ee0c8_1_0046415c;
  FUN_00250e28();
  return;
}

