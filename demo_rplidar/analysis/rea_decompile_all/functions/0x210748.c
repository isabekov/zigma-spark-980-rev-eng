// rea decompile_all
// name: FUN_00210748
// address: 0x210748
// body: available
// range: 0x210748-0x2108b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00210748(undefined4 *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *pvVar5;
  ostream *poVar6;
  int *local_28 [2];
  
  *param_1 = &PTR_FUN_000403a4_1_00464aa4;
  memcpy(param_1 + 2,param_2,0x110);
  FUN_0020092c(param_1 + 0x46,*(undefined4 *)(param_2 + 4));
  cVar1 = *param_2;
  cVar2 = param_2[1];
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  if (cVar2 == cVar1) {
    FUN_002524a8(local_28,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/map_builder.cc"
                 ,0x54);
    poVar6 = (ostream *)FUN_0024ffcc(local_28);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar6,
               "Check failed: options.use_trajectory_builder_2d() ^ options.use_trajectory_builder_3d() "
               ,0x58);
    do {
      FUN_002524ee(local_28);
    } while( true );
  }
  if (cVar1 != '\0') {
    piVar4 = operator_new(0xe0);
    FUN_00244aac(piVar4,param_1 + 0x22);
    local_28[0] = piVar4;
    pvVar5 = operator_new(0x680);
    FUN_0023143c(pvVar5,param_1 + 4,local_28,param_1 + 0x46);
    if (local_28[0] != (int *)0x0) {
      (**(code **)(*local_28[0] + 4))();
    }
    piVar4 = (int *)param_1[0x70];
    param_1[0x70] = pvVar5;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  if (param_2[2] == '\0') {
    puVar3 = operator_new(0x80);
    *puVar3 = &PTR_LAB_00214f28_1_00464b44;
    FUN_0021588c(puVar3 + 2);
    piVar4 = (int *)param_1[0x71];
    param_1[0x71] = puVar3;
    puVar3[0x1c] = 0x3f800000;
    puVar3[0x18] = puVar3 + 0x1e;
    puVar3[0x19] = 1;
    puVar3[0x1a] = 0;
    puVar3[0x1b] = 0;
    puVar3[0x1d] = 0;
    puVar3[0x1e] = 0;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  else {
    puVar3 = operator_new(0x3c);
    piVar4 = (int *)param_1[0x71];
    param_1[0x71] = puVar3;
    *puVar3 = &PTR_LAB_00217984_1_00464b80;
    puVar3[8] = puVar3 + 0xe;
    puVar3[1] = puVar3 + 7;
    puVar3[2] = 1;
    puVar3[9] = 1;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[5] = 0x3f800000;
    puVar3[0xc] = 0x3f800000;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))(piVar4);
      return param_1;
    }
  }
  return param_1;
}

