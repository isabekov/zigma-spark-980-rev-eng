// rea decompile_all
// name: FUN_001cfa4c
// address: 0x1cfa4c
// body: available
// range: 0x1cfa4c-0x1cfd9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001cfa4c(float *param_1)

{
  DAT_004d17a4 = *param_1;
  DAT_004d17a8 = param_1[1];
  DAT_004d17ac = param_1[2];
  DAT_004d17b0 = param_1[3];
  DAT_004d17b4 = param_1[4];
  DAT_004d17b8 = param_1[5];
  DAT_004d17bc = param_1[6];
  DAT_004d17c0 = param_1[7];
  DAT_004d17c4 = param_1[8];
  DAT_004d17c8 = param_1[9];
  DAT_004d17cc = param_1[10];
  DAT_004d17d0 = param_1[0xb];
  _DAT_004d17d4 = param_1[0xc];
  _DAT_004d17d8 = param_1[0xd];
  *(undefined2 *)(DAT_004d64d8 + 6) = DAT_004d17c4._0_2_;
  DAT_004d64d8[0x14] = DAT_004d64d8[0x14] & 0xfe | (byte)(((uint)DAT_004d17bc >> 8 & 7) >> 2);
  DAT_004d64d8[0x11] = DAT_004d17cc._1_1_;
  *(undefined2 *)(DAT_004d64d8 + 2) = DAT_004d17c0._0_2_;
  DAT_004d64d8[0xe] = DAT_004d17c8._2_1_;
  DAT_004d64d8[0xb] = DAT_004d17c8._1_1_;
  DAT_004d64d8[8] = DAT_004d17c4._2_1_;
  DAT_004d64d8[9] = DAT_004d17c4._3_1_;
  DAT_004d64d8[10] = DAT_004d17c8._0_1_;
  DAT_004d64d8[0xc] = DAT_004d17d0._0_1_;
  DAT_004d64d8[0xd] = DAT_004d17d0._1_1_;
  DAT_004d64d8[0x10] = DAT_004d17cc._0_1_;
  *(undefined2 *)(DAT_004d64d8 + 4) = DAT_004d17c0._2_2_;
  *DAT_004d64d8 = DAT_004d17cc._3_1_;
  DAT_004d64d8[0x12] = DAT_004d17cc._2_1_;
  DAT_004d64d8[0xf] = DAT_004d17c8._3_1_;
  FUN_001eb290(DAT_004d17d0._2_1_);
  FUN_001e5074(((uint)DAT_004d17bc & 0x1ffff) >> 0xf);
  FUN_001eb55a(DAT_004d17d0._3_1_,DAT_004d17ac._2_1_,DAT_004d17ac._3_1_);
  FUN_001eb582(((uint)DAT_004d17bc >> 0x10 & 7) >> 2);
  FUN_001cf540("set_parallel_model=%d",((uint)DAT_004d17bc >> 0x10 & 0xf) >> 3);
  FUN_001eb2c4(((uint)DAT_004d17bc >> 0x10 & 0xf) >> 3);
  FUN_001cf540("set_ranges_model=%d",((uint)DAT_004d17bc >> 0x10 & 0x1f) >> 4);
  FUN_001eb338(((uint)DAT_004d17bc >> 0x10 & 0x1f) >> 4);
  FUN_001eb3ac(((uint)DAT_004d17bc >> 0x10 & 0x3f) >> 5 != 0);
  FUN_001f94d0();
  printf("dock_navi_method:%d\r\n",(uint)DAT_004d17b4 >> 0x18);
  FUN_001cf540("auto_switch_clean_times:%d,bump_dist:%f,dock_start_noback:%d,imu_debug_mode:%d,secondary_clean_area:%d,use_auto_expand:%d,use_auto_switch:%d,use_online_rooms:%d,dock_navi_method:%d\n"
               ,DAT_004d17b4._2_1_,SUB84((double)DAT_004d17a4,0),
               (int)((ulonglong)(double)DAT_004d17a4 >> 0x20),(uint)DAT_004d17bc & 1,
               ((uint)DAT_004d17bc & 0x1f) >> 4,(int)DAT_004d17b0._0_2_,
               ((uint)DAT_004d17bc & 0xf) >> 3,((uint)DAT_004d17bc & 7) >> 2,
               ((uint)DAT_004d17bc & 3) >> 1,DAT_004d17b4._3_1_);
  FUN_001cf540("aovw_chan:%d,use_signal_equal:%d,dock_again:%d,aovw_signal:0x%x,center_signal:0x%x,dock_closed:0x%x,left_signal:0x%x,right_signal:0x%x,first_behavior_id:%d,last_see_avoid_chan:%d,max_ir_chan:%d,navigation_dock_signal:0x%x,success_behavior_id:%d\n"
               ,*(undefined2 *)(DAT_004d64d8 + 6),DAT_004d64d8[0x14] & 1,DAT_004d64d8[0x11],
               *(undefined2 *)(DAT_004d64d8 + 2),DAT_004d64d8[0xe],DAT_004d64d8[0xb],DAT_004d64d8[8]
               ,DAT_004d64d8[9],DAT_004d64d8[10],DAT_004d64d8[0x10],
               *(undefined2 *)(DAT_004d64d8 + 4),*DAT_004d64d8,DAT_004d64d8[0x12],DAT_004d64d8[0xf])
  ;
  return;
}

