// rea decompile_all
// name: _INIT_2
// address: 0x1c0a8
// body: available
// range: 0x1c0a8-0x1c3e3 inclusive
// range: 0x1c494-0x1c4c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_2(void)

{
  std::ios_base::Init::Init((Init *)&DAT_0048ea24);
  __aeabi_atexit(&DAT_0048ea24,std::ios_base::Init::~Init,&DAT_004687e8);
  FUN_00027560(&DAT_0048ea0c,
               "\nPOSE_GRAPH = {\n  optimize_every_n_nodes = 90,\n  constraint_builder = {\n    sampling_ratio = 0.3,\n    max_constraint_distance = 15.,\n    min_score = 0.55,\n    global_localization_min_score = 0.6,\n    loop_closure_translation_weight = 1.1e4,\n    loop_closure_rotation_weight = 1e5,\n    log_matches = true,\n    fast_correlative_scan_matcher = {\n      linear_search_window = 1.,\n      angular_search_window = math.rad(30.),\n      branch_and_bound_depth = 4,\n    },\n    ceres_scan_matcher = {\n      occupied_space_weight = 20.,\n      translation_weight = 10.,\n      rotation_weight = 1.,\n      ceres_solver_options = {\n        use_nonmonotonic_steps = true,\n        max_num_iterations = 10,\n        num_threads = 1,\n      },\n    },\n  },\n  matcher_translation_weight = 5e2,\n  matcher_rotation_weight = 1.6e3,\n  optimization_problem = {\n    huber_scale = 1e1,\n    acceleration_weight = 1e3,\n    rotation_weight = 3e5,\n    local_slam_pose_translation_weight = 1e5,\n    local_slam_pose_rotation_weight = 1e5,\n    odometry_translation_weight = 1e5,\n    odometry_rotation_weight = 1e5,\n    fixed_frame_pose_translation_weight = 1e1,\n    fixed_frame_pose_rotation_weight = 1e2,\n    log_solver_summary = false,\n    ceres_solver_options = {\n      use_nonmonotonic_steps = false,\n      max_num_iterations = 50,\n      num_threads = 7,\n    },\n  },\n  max_num_final_iterations = 200,\n  global_sampling_ratio = 0.003,\n  log_residual_histograms = true,\n  global_constraint_search_after_n_seconds = 10.,\n}\n\nMAP_BUILDER = {\n  use_trajectory_builder_2d = false,\n  use_trajectory_builder_3d = false,\n  num_background_threads = 4,\n  pose_graph = POSE_GRAPH,\n}\n\nTRAJECTORY_BUILDER_2D = {\n  use_imu_data = true,\n  min_range = 0.,\n  max_range = 30.,\n  min_z = -0.8,\n  max_z = 2.,\n  missing_data_ray_length = 5.,\n  num_accumulated_range_data = 1,\n  voxel_filter_size = 0.025,\n\n  adaptive_voxel_filter = {\n    max_length = 0.25,\n    min_num_points = 200,\n    max_range = 50.,\n  },\n\n  loop_closure_adaptive_voxel_filter = {\n    max_length = 0.9,\n    min_num_points = 100,\n    max..." /* TRUNCATED STRING LITERAL */
              );
  __aeabi_atexit(&DAT_0048ea0c,std::__cxx11::string::~string,&DAT_004687e8);
  DAT_0048e858 = 0;
  DAT_0048e85c = 0;
  DAT_0048e860 = 0;
  DAT_0048e8b4 = 0;
  DAT_0048e8f8 = 0;
  DAT_0048e8fc = 0;
  DAT_0048e900 = 0;
  DAT_0048e904 = 0;
  DAT_0048e908 = 0;
  DAT_0048e90c = 0;
  DAT_0048e914 = 0;
  DAT_0048e868 = 0;
  DAT_0048e870 = 0;
  DAT_0048e878 = 0;
  DAT_0048e880 = 0;
  DAT_0048e898 = 0;
  DAT_0048e8a0 = 0;
  DAT_0048e8a8 = 0;
  DAT_0048e8b8 = 0;
  DAT_0048e8c0 = 0;
  DAT_0048e8e0 = 0;
  DAT_0048e8e8 = 0;
  DAT_0048e8f0 = 0;
  DAT_0048e888 = 0;
  DAT_0048e88c = 0;
  DAT_0048e890 = 0;
  DAT_0048e8b0 = 0;
  DAT_0048e8c8._0_1_ = 0;
  DAT_0048e8d0 = 0;
  DAT_0048e8d8 = 0;
  DAT_0048e910 = 0;
  DAT_0048e911 = 0;
  DAT_0048e918 = 0;
  DAT_0048e968 = 0;
  DAT_0048e96c = 0;
  DAT_0048e920 = 0;
  DAT_0048e928 = 0;
  DAT_0048e92c = 0;
  DAT_0048e930 = 0;
  DAT_0048e938 = 0;
  DAT_0048e940 = 0;
  DAT_0048e948 = 0;
  DAT_0048e950 = 0;
  DAT_0048e958 = 0;
  DAT_0048e960 = 0;
  DAT_0048e970 = 0;
  DAT_0048e978 = 0;
  DAT_0048e980 = 0;
  DAT_0048e984 = 0;
  DAT_0048e988 = 0;
  std::condition_variable::condition_variable((condition_variable *)&DAT_0048eac8);
  DAT_0048eaf8 = 0;
  DAT_0048eafc = 0;
  DAT_0048eb00 = 0;
  DAT_0048eb04 = 0;
  DAT_0048eb08 = 0;
  DAT_0048eb0c = 0;
  __aeabi_atexit(&DAT_0048eac8,FUN_000271ec + 1,&DAT_004687e8);
  DAT_0048e7f4 = 0;
  DAT_0048e7f8 = 0;
  DAT_0048e7fc = 0;
  DAT_0048e800 = 0;
  DAT_0048e804 = 0;
  DAT_0048e808 = 0;
  DAT_0048e80c = 0;
  DAT_0048e810 = 0;
  DAT_0048e814 = 0;
  __aeabi_atexit(&DAT_0048e7f4,FUN_00026a34 + 1,&DAT_004687e8);
  DAT_0048e770 = 0;
  DAT_0048e774 = 0;
  DAT_0048e778 = 0;
  __aeabi_atexit(&DAT_0048e770,FUN_00026aac + 1,&DAT_004687e8);
  DAT_0048e998 = 0;
  DAT_0048e9a8 = 0;
  DAT_0048e9bc = 0;
  DAT_0048e9bd = 0;
  DAT_0048e9be = 0;
  DAT_0048e9c0 = 0;
  DAT_0048e99c = 0;
  DAT_0048e9a0 = &DAT_0048e998;
  DAT_0048e9a4 = &DAT_0048e998;
  __aeabi_atexit(&DAT_0048e994,FUN_0002f4f8 + 1,&DAT_004687e8);
  DAT_0048eb20 = 0;
  DAT_0048eb30 = 0;
  DAT_0048eb24 = 0;
  DAT_0048eb28 = &DAT_0048eb20;
  DAT_0048eb2c = &DAT_0048eb20;
  __aeabi_atexit(&DAT_0048eb1c,FUN_00034630 + 1,&DAT_004687e8);
  DAT_0048eb10 = 0;
  DAT_0048eb14 = 0;
  DAT_0048eb18 = 0;
  __aeabi_atexit(&DAT_0048eb10,FUN_00026a24 + 1,&DAT_004687e8);
  DAT_0048eab4 = 0;
  DAT_0048eaac = &DAT_0048eac4;
  DAT_0048eab8 = 0;
  DAT_0048eac0 = 0;
  DAT_0048eac4 = 0;
  DAT_0048eab0 = 1;
  DAT_0048eabc = 0x3f800000;
  __aeabi_atexit(&DAT_0048eaac,&LAB_00027d98_1,&DAT_004687e8);
  DAT_0048eb60 = 0x3f800000;
  DAT_0048eb50 = &DAT_0048eb68;
  DAT_0048eb54 = 1;
  DAT_0048eb58 = 0;
  DAT_0048eb5c = 0;
  DAT_0048eb64 = 0;
  DAT_0048eb68 = 0;
  __aeabi_atexit(&DAT_0048eb50,FUN_00026b9c + 1,&DAT_004687e8);
  DAT_0048e6c0 = 0;
  DAT_0048e6c4 = 0;
  DAT_0048e6c8 = 0;
  DAT_0048e6f0 = 0;
  DAT_0048e6f4 = 0;
  DAT_0048e6f8 = 0;
  DAT_0048e6ec = 0;
  DAT_0048e6e8 = 0;
  DAT_0048e6dc = 0;
  DAT_0048e6d8 = 0;
  DAT_0048e6e0 = 0;
  DAT_0048e6e4 = 0;
  __aeabi_atexit(&DAT_0048e6b0,0x26a0d,&DAT_004687e8);
  DAT_0048e5c8 = 0;
  DAT_0048e5cc = 0;
  DAT_0048e5d0 = 0;
  __aeabi_atexit(&DAT_0048e5c8,FUN_00026a4c + 1,&DAT_004687e8);
  _DAT_0048e628 = 0;
  DAT_0048e62c = 0x3ff00000;
  DAT_0048e5f0 = 0;
  DAT_0048e5f8 = 0;
  DAT_0048e600 = 0;
  DAT_0048e610 = 0;
  DAT_0048e618 = 0;
  DAT_0048e620 = 0;
  DAT_0048e740 = 0;
  DAT_0048e744 = 0;
  DAT_0048e748 = 0;
  __aeabi_atexit(&DAT_0048e740,FUN_00026a9c + 1,&DAT_004687e8);
  DAT_0048e648 = 0;
  DAT_0048e64c = 0;
  DAT_0048e650 = 0;
  __aeabi_atexit(&DAT_0048e648,FUN_00026a5c + 1,&DAT_004687e8);
  DAT_0048e688 = 0;
  DAT_0048e68c = 0;
  DAT_0048e690 = 0;
  __aeabi_atexit(&DAT_0048e688,FUN_00026ad8 + 1,&DAT_004687e8);
  DAT_0048e63c = 0;
  DAT_0048e640 = 0;
  DAT_0048e644 = 0;
  __aeabi_atexit(&DAT_0048e63c,FUN_00026ad8 + 1,&DAT_004687e8);
  DAT_0048e730 = 0;
  DAT_0048e734 = 0;
  DAT_0048e738 = 0;
  __aeabi_atexit(&DAT_0048e730,FUN_00026ad8 + 1,&DAT_004687e8);
  if (-1 < DAT_00474eac << 0x1f) {
    DAT_00474eac = 1;
    DAT_00474ed0 = 0;
    DAT_00474ed4 = 0;
    DAT_00474ed8 = 0;
  }
  if (-1 < DAT_00474ea8 << 0x1f) {
    DAT_00474ea8 = 1;
    DAT_00474ec0._0_4_ = 0;
    DAT_00474ec0._4_4_ = 0;
    DAT_00474ec8._0_4_ = 0;
    DAT_00474ec8._4_4_ = 0;
  }
  if (-1 < DAT_00474ea4 << 0x1f) {
    DAT_00474ea4 = 1;
    DAT_00474eb0 = 0;
    DAT_00474eb4 = 0;
    DAT_00474eb8 = 0;
    DAT_00474ebc = 0;
  }
  return;
}

