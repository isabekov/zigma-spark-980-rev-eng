// rea decompile_all
// name: _INIT_65
// address: 0x1de1c
// body: available
// range: 0x1de1c-0x1de1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_65(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 auStack_3c0 [4];
  undefined1 auStack_3bc [4];
  undefined4 *puStack_3b8;
  undefined4 uStack_3b4;
  undefined4 auStack_3b0 [8];
  undefined1 *puStack_390;
  undefined4 uStack_38c;
  undefined1 auStack_388 [32];
  undefined1 *puStack_368;
  undefined4 uStack_364;
  undefined1 auStack_360 [32];
  undefined1 *puStack_340;
  undefined4 uStack_33c;
  undefined1 auStack_338 [32];
  undefined1 *puStack_318;
  undefined4 uStack_314;
  undefined1 auStack_310 [32];
  undefined1 *puStack_2f0;
  undefined4 uStack_2ec;
  undefined1 auStack_2e8 [32];
  undefined1 *puStack_2c8;
  undefined4 uStack_2c4;
  undefined1 auStack_2c0 [32];
  undefined1 *puStack_2a0;
  undefined4 uStack_29c;
  undefined1 auStack_298 [32];
  undefined1 *puStack_278;
  undefined4 uStack_274;
  undefined1 auStack_270 [32];
  undefined1 *puStack_250;
  undefined4 uStack_24c;
  undefined1 auStack_248 [32];
  undefined1 *puStack_228;
  undefined1 *puStack_224;
  undefined1 auStack_220 [32];
  undefined1 *puStack_200;
  undefined1 *puStack_1fc;
  undefined1 auStack_1f8 [32];
  undefined1 *puStack_1d8;
  undefined4 uStack_1d4;
  undefined1 auStack_1d0 [32];
  undefined1 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined1 auStack_1a8 [32];
  undefined1 *puStack_188;
  undefined4 uStack_184;
  undefined1 auStack_180 [32];
  undefined1 *puStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [32];
  undefined1 *puStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [32];
  undefined1 *puStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [32];
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [32];
  undefined1 *puStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [32];
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [32];
  undefined1 *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [32];
  undefined4 uStack_48;
  undefined1 *puStack_44;
  undefined1 auStack_40 [32];
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  
  std::ios_base::Init::Init((Init *)&DAT_004c66c0);
  __aeabi_atexit(&DAT_004c66c0,std::ios_base::Init::~Init,&DAT_004687e8);
  FUN_0017587c(auStack_3b0,"find_obstacle");
  uStack_38c = 0x175c0d;
  puStack_390 = &LAB_00175244_1;
  FUN_0017587c(auStack_388,"find_large_obstacle");
  uStack_364 = 0x175c81;
  puStack_368 = &LAB_00175260_1;
  FUN_0017587c(auStack_360,"find_room_obstacle");
  uStack_33c = 0x175cf5;
  puStack_340 = &LAB_0017527c_1;
  FUN_0017587c(auStack_338,"is_sub_region");
  uStack_314 = 0x1754c9;
  puStack_318 = &LAB_00175298_1;
  FUN_0017587c(auStack_310,"uncovered_area");
  uStack_2ec = 0x175a3d;
  puStack_2f0 = &LAB_001752b4_1;
  FUN_0017587c(auStack_2e8,"is_trapped");
  uStack_2c4 = 0x175ab1;
  puStack_2c8 = &LAB_001752d0_1;
  FUN_0017587c(auStack_2c0,"reachable");
  uStack_29c = 0x175b25;
  puStack_2a0 = &LAB_001752ec_1;
  FUN_0017587c(auStack_298,"center_free");
  uStack_274 = 0x175b99;
  puStack_278 = &LAB_00175308_1;
  FUN_0017587c(auStack_270,"open_enter");
  uStack_24c = 0x1759c9;
  puStack_250 = &LAB_00175324_1;
  FUN_0017587c(auStack_248,"parallel");
  puStack_224 = &LAB_0017553c_1;
  puStack_228 = &LAB_00175340_1;
  FUN_0017587c(auStack_220,"find_path");
  puStack_1fc = &LAB_00175818_1;
  puStack_200 = &LAB_0017535c_1;
  FUN_0017587c(auStack_1f8,"relocation");
  uStack_1d4 = 0x175ee9;
  puStack_1d8 = &LAB_00175378_1;
  FUN_0017587c(auStack_1d0,"online");
  uStack_1ac = 0x175541;
  puStack_1b0 = &LAB_00175394_1;
  FUN_0017587c(auStack_1a8,"room_unit");
  uStack_184 = 0x1758e1;
  puStack_188 = &LAB_001753b0_1;
  FUN_0017587c(auStack_180,"get_center_in_room");
  uStack_15c = 0x175955;
  puStack_160 = &LAB_001753cc_1;
  FUN_0017587c(auStack_158,"map_file_input");
  uStack_134 = 0x1755b5;
  puStack_138 = &LAB_001753e8_1;
  FUN_0017587c(auStack_130,"map_file_output");
  uStack_10c = 0x175629;
  puStack_110 = &LAB_00175404_1;
  FUN_0017587c(auStack_108,"offline");
  uStack_e4 = 0x17569d;
  puStack_e8 = &LAB_00175420_1;
  FUN_0017587c(auStack_e0,"maps_file");
  uStack_bc = 0x175711;
  puStack_c0 = &LAB_0017543c_1;
  FUN_0017587c(auStack_b8,"multiple_map");
  uStack_94 = 0x175785;
  puStack_98 = &LAB_00175458_1;
  FUN_0017587c(auStack_90,"regions_cleaning");
  puStack_6c = &LAB_001757f8_1;
  puStack_70 = &LAB_00175474_1;
  FUN_0017587c(auStack_68,"test_virtual_wall");
  puStack_44 = &LAB_001757fc_1;
  uStack_48 = 0x175491;
  FUN_0017587c(auStack_40,"test_add_virtual_wall");
  uStack_3b4 = 0x17;
  puStack_1c = &LAB_00175800_1;
  uStack_20 = 0x1754ad;
  puStack_3b8 = auStack_3b0;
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

