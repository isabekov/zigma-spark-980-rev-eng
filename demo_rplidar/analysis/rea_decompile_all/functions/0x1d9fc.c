// rea decompile_all
// name: FUN_0001d9fc
// address: 0x1d9fc
// body: available
// range: 0x1d9fc-0x1dcbd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0001d9fc(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 auStack_3c0 [4];
  undefined1 auStack_3bc [4];
  undefined4 *local_3b8;
  undefined4 local_3b4;
  undefined4 auStack_3b0 [8];
  undefined1 *local_390;
  undefined4 local_38c;
  undefined1 auStack_388 [32];
  undefined1 *local_368;
  undefined4 local_364;
  undefined1 auStack_360 [32];
  undefined1 *local_340;
  undefined4 local_33c;
  undefined1 auStack_338 [32];
  undefined1 *local_318;
  undefined4 local_314;
  undefined1 auStack_310 [32];
  undefined1 *local_2f0;
  undefined4 local_2ec;
  undefined1 auStack_2e8 [32];
  undefined1 *local_2c8;
  undefined4 local_2c4;
  undefined1 auStack_2c0 [32];
  undefined1 *local_2a0;
  undefined4 local_29c;
  undefined1 auStack_298 [32];
  undefined1 *local_278;
  undefined4 local_274;
  undefined1 auStack_270 [32];
  undefined1 *local_250;
  undefined4 local_24c;
  undefined1 auStack_248 [32];
  undefined1 *local_228;
  undefined1 *local_224;
  undefined1 auStack_220 [32];
  undefined1 *local_200;
  undefined1 *local_1fc;
  undefined1 auStack_1f8 [32];
  undefined1 *local_1d8;
  undefined4 local_1d4;
  undefined1 auStack_1d0 [32];
  undefined1 *local_1b0;
  undefined4 local_1ac;
  undefined1 auStack_1a8 [32];
  undefined1 *local_188;
  undefined4 local_184;
  undefined1 auStack_180 [32];
  undefined1 *local_160;
  undefined4 local_15c;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  undefined4 local_134;
  undefined1 auStack_130 [32];
  undefined1 *local_110;
  undefined4 local_10c;
  undefined1 auStack_108 [32];
  undefined1 *local_e8;
  undefined4 local_e4;
  undefined1 auStack_e0 [32];
  undefined1 *local_c0;
  undefined4 local_bc;
  undefined1 auStack_b8 [32];
  undefined1 *local_98;
  undefined4 local_94;
  undefined1 auStack_90 [32];
  undefined1 *local_70;
  undefined1 *local_6c;
  undefined1 auStack_68 [32];
  undefined4 local_48;
  undefined1 *local_44;
  undefined1 local_40 [32];
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 uStack_18;
  
  std::ios_base::Init::Init((Init *)&DAT_004c66c0);
  __aeabi_atexit(&DAT_004c66c0,std::ios_base::Init::~Init,&DAT_004687e8);
  FUN_0017587c(auStack_3b0,"find_obstacle");
  local_38c = 0x175c0d;
  local_390 = &LAB_00175244_1;
  FUN_0017587c(auStack_388,"find_large_obstacle");
  local_364 = 0x175c81;
  local_368 = &LAB_00175260_1;
  FUN_0017587c(auStack_360,"find_room_obstacle");
  local_33c = 0x175cf5;
  local_340 = &LAB_0017527c_1;
  FUN_0017587c(auStack_338,"is_sub_region");
  local_314 = 0x1754c9;
  local_318 = &LAB_00175298_1;
  FUN_0017587c(auStack_310,"uncovered_area");
  local_2ec = 0x175a3d;
  local_2f0 = &LAB_001752b4_1;
  FUN_0017587c(auStack_2e8,"is_trapped");
  local_2c4 = 0x175ab1;
  local_2c8 = &LAB_001752d0_1;
  FUN_0017587c(auStack_2c0,"reachable");
  local_29c = 0x175b25;
  local_2a0 = &LAB_001752ec_1;
  FUN_0017587c(auStack_298,"center_free");
  local_274 = 0x175b99;
  local_278 = &LAB_00175308_1;
  FUN_0017587c(auStack_270,"open_enter");
  local_24c = 0x1759c9;
  local_250 = &LAB_00175324_1;
  FUN_0017587c(auStack_248,"parallel");
  local_224 = &LAB_0017553c_1;
  local_228 = &LAB_00175340_1;
  FUN_0017587c(auStack_220,"find_path");
  local_1fc = &LAB_00175818_1;
  local_200 = &LAB_0017535c_1;
  FUN_0017587c(auStack_1f8,"relocation");
  local_1d4 = 0x175ee9;
  local_1d8 = &LAB_00175378_1;
  FUN_0017587c(auStack_1d0,"online");
  local_1ac = 0x175541;
  local_1b0 = &LAB_00175394_1;
  FUN_0017587c(auStack_1a8,"room_unit");
  local_184 = 0x1758e1;
  local_188 = &LAB_001753b0_1;
  FUN_0017587c(auStack_180,"get_center_in_room");
  local_15c = 0x175955;
  local_160 = &LAB_001753cc_1;
  FUN_0017587c(auStack_158,"map_file_input");
  local_134 = 0x1755b5;
  local_138 = &LAB_001753e8_1;
  FUN_0017587c(auStack_130,"map_file_output");
  local_10c = 0x175629;
  local_110 = &LAB_00175404_1;
  FUN_0017587c(auStack_108,"offline");
  local_e4 = 0x17569d;
  local_e8 = &LAB_00175420_1;
  FUN_0017587c(auStack_e0,"maps_file");
  local_bc = 0x175711;
  local_c0 = &LAB_0017543c_1;
  FUN_0017587c(auStack_b8,"multiple_map");
  local_94 = 0x175785;
  local_98 = &LAB_00175458_1;
  FUN_0017587c(auStack_90,"regions_cleaning");
  local_6c = &LAB_001757f8_1;
  local_70 = &LAB_00175474_1;
  FUN_0017587c(auStack_68,"test_virtual_wall");
  local_44 = &LAB_001757fc_1;
  local_48 = 0x175491;
  FUN_0017587c(local_40,"test_add_virtual_wall");
  local_3b4 = 0x17;
  local_1c = &LAB_00175800_1;
  local_20 = 0x1754ad;
  local_3b8 = auStack_3b0;
  FUN_00176ac8(&DAT_004c66a8,auStack_3b0,0x17,auStack_3bc,auStack_3c0);
  puVar1 = &uStack_18;
  do {
    puVar2 = puVar1 + -10;
    if ((code *)puVar1[-2] != (code *)0x0) {
      (*(code *)puVar1[-2])(puVar1 + -4,puVar1 + -4,3);
    }
    if ((undefined4 *)*puVar2 != puVar1 + -8) {
      operator_delete((undefined4 *)*puVar2);
    }
    puVar1 = puVar2;
  } while (puVar2 != auStack_3b0);
  __aeabi_atexit(&DAT_004c66a8,FUN_001769d0 + 1,&DAT_004687e8);
  return;
}

