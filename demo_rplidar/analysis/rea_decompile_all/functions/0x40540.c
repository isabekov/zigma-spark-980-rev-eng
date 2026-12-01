// rea decompile_all
// name: FUN_00040540
// address: 0x40540
// body: available
// range: 0x40540-0x4060b inclusive
// range: 0x40624-0x4133d inclusive
// range: 0x4149c-0x421e5 inclusive
// range: 0x422fc-0x4294b inclusive
// range: 0x429f0-0x437a5 inclusive
// range: 0x438cc-0x44453 inclusive
// range: 0x445b4-0x44c53 inclusive
// range: 0x44ccc-0x45a8f inclusive
// range: 0x45bc4-0x46977 inclusive
// range: 0x46a80-0x470cb inclusive
// range: 0x47160-0x475df inclusive
// range: 0x477bc-0x477c5 inclusive
// range: 0x4791a-0x47921 inclusive
// range: 0x47a2c-0x47ac3 inclusive
// range: 0x47b82-0x47c79 inclusive
// range: 0x47dc0-0x47dc3 inclusive
// range: 0x47f74-0x47f77 inclusive
// range: 0x47f8c-0x47f9b inclusive
// range: 0x47fc4-0x47fe9 inclusive
// range: 0x47ffa-0x4801b inclusive
// range: 0x48162-0x4818f inclusive
// range: 0x48228-0x48231 inclusive
// range: 0x483b2-0x48403 inclusive
// range: 0x48406-0x4840b inclusive
// range: 0x48410-0x48581 inclusive
// range: 0x4858a-0x485bd inclusive
// range: 0x485d0-0x485fd inclusive
// range: 0x48682-0x48687 inclusive
// range: 0x486c8-0x486f9 inclusive
// range: 0x48710-0x48719 inclusive
// range: 0x48722-0x48729 inclusive
// range: 0x48752-0x4891b inclusive
// range: 0x48924-0x4896d inclusive
// range: 0x489c0-0x489c3 inclusive
// range: 0x48a46-0x48a53 inclusive
// range: 0x48a6a-0x48a75 inclusive
// range: 0x48aac-0x48b63 inclusive
// range: 0x48b84-0x48bd3 inclusive
// range: 0x48be0-0x48c35 inclusive
// range: 0x48c3e-0x48c83 inclusive
// range: 0x48c8c-0x48cd3 inclusive
// range: 0x48cdc-0x48d21 inclusive
// range: 0x48d2a-0x48d47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x43638 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x46c96 to 0x18ca8 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x477c2 to 0x19ca0 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4791a to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4791e to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x47a88 to 0x18f1c <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x47ac0 to 0x18f1c <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x47dc0 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning functi
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00042906 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00040540(int param_1,undefined4 *param_2)

{
  uint uVar1;
  __pthread_mutex_s *p_Var2;
  void **ppvVar3;
  undefined1 *puVar4;
  undefined **ppuVar5;
  int **ppiVar6;
  int iVar7;
  int iVar8;
  key_t kVar9;
  undefined1 *puVar10;
  char *__s1;
  ostream *poVar11;
  float *pfVar12;
  void *pvVar13;
  int *piVar14;
  long lVar15;
  int *piVar16;
  _Rb_tree_node_base *p_Var17;
  float fVar18;
  uint uVar19;
  string *psVar20;
  undefined4 *puVar21;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar22;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 extraout_r1_16;
  undefined4 extraout_r1_17;
  undefined4 extraout_r1_18;
  undefined4 extraout_r1_19;
  undefined4 extraout_r1_20;
  undefined4 extraout_r1_21;
  undefined4 extraout_r1_22;
  undefined4 extraout_r1_23;
  int extraout_r1_24;
  undefined4 extraout_r1_25;
  undefined4 *puVar23;
  code *pcVar24;
  int *piVar25;
  _Rb_tree_node_base *p_Var26;
  float fVar27;
  uint uVar28;
  byte bVar29;
  ostream *poVar30;
  undefined4 *puVar31;
  float fVar32;
  undefined1 *puVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  _Rb_tree_node_base *p_Var36;
  uint uVar37;
  code *extraout_r3;
  float fVar38;
  int iVar39;
  string *psVar40;
  uint uVar41;
  undefined *puVar42;
  void *pvVar43;
  uint *puVar44;
  float *pfVar45;
  undefined8 *puVar46;
  _Rb_tree_node_base *p_Var47;
  undefined4 *puVar48;
  size_t __n;
  undefined1 uVar49;
  char *pcVar50;
  undefined *puVar51;
  int *piVar52;
  void *pvVar53;
  pthread_mutex_t *ppVar54;
  uint uVar55;
  _Rb_tree_node_base **pp_Var56;
  undefined4 *puVar57;
  _Rb_tree_node_base **pp_Var58;
  byte *pbVar59;
  pthread_mutex_t *ppVar60;
  void *pvVar61;
  int iVar62;
  pthread_mutex_t *ppVar63;
  float *pfVar64;
  int iVar65;
  pthread_mutex_t *ppVar66;
  uint uVar67;
  uint uVar68;
  undefined4 *puVar69;
  int *piVar70;
  float fVar71;
  uint uVar72;
  undefined4 *puVar73;
  bool bVar74;
  undefined4 *puVar75;
  uint in_fpscr;
  float extraout_s0;
  double in_d0;
  double dVar76;
  undefined4 uVar78;
  double dVar77;
  float fVar79;
  uint *puVar80;
  float fVar81;
  float fVar82;
  longlong lVar83;
  longlong lVar84;
  undefined8 uVar85;
  longlong lVar86;
  undefined8 uVar87;
  ulonglong uVar88;
  pthread_mutex_t local_5b70 [12];
  undefined1 *local_5a40;
  undefined1 *local_5a3c;
  undefined1 *local_5a38;
  undefined1 *local_5a34;
  undefined1 *local_5a30;
  int *local_5a2c;
  undefined8 local_5a28;
  double local_5a20;
  int *local_5a18;
  int *piStack_5a14;
  int local_5a10;
  float local_5a0c;
  float local_5a08;
  undefined4 local_5a04;
  undefined4 local_5a00;
  int *local_59fc;
  undefined1 *local_59f8;
  int *local_59f4;
  float *local_59f0;
  ostream *local_59ec;
  undefined8 local_59e8;
  undefined8 local_59e0;
  undefined8 local_59d8;
  undefined8 local_59d0;
  float local_59c8;
  ostream *local_59c4;
  undefined1 *local_59c0;
  ostream *local_59bc;
  uint local_59b8;
  int *local_59b4;
  undefined8 local_59b0;
  undefined8 local_59a8;
  uint local_59a0;
  undefined1 *local_599c;
  uint **local_5998;
  ostream *local_5994;
  undefined1 *local_5990;
  int local_598c;
  undefined1 *local_5988;
  int *local_5984;
  undefined4 *local_5980;
  float local_597c;
  undefined1 *local_5978;
  void **local_5974;
  undefined4 *local_5970;
  int local_596c;
  int local_5968;
  code *local_5964;
  undefined *local_5960;
  undefined1 *local_595c;
  undefined1 *local_5958;
  float local_5954;
  undefined4 *local_5950;
  undefined *local_594c;
  undefined *local_5948;
  code *local_5944;
  undefined8 local_5940;
  undefined1 *local_5938;
  int *local_5934;
  undefined1 *local_5930;
  pthread_mutex_t *local_592c;
  int *local_5928;
  undefined1 *local_5924;
  undefined1 *local_5920;
  int *local_591c;
  undefined1 *local_5918;
  undefined1 *local_5914;
  undefined8 local_5910;
  undefined8 local_5908;
  undefined8 local_5900;
  undefined8 local_58f8;
  undefined8 local_58f0;
  int local_58e8;
  pthread_mutex_t *local_58e4;
  float *local_58e0;
  undefined1 *local_58dc;
  undefined *local_58d8;
  int *local_58d4;
  undefined8 local_58d0;
  undefined8 local_58c8;
  undefined8 local_58c0;
  undefined **local_58b8;
  uint *local_58b4;
  undefined8 local_58b0;
  string *local_58a8;
  undefined4 *local_58a4;
  undefined8 local_58a0;
  int **local_5898;
  string *local_5894;
  undefined *local_5890;
  int *local_588c;
  float local_5888;
  float local_5884 [5];
  undefined4 local_5870;
  undefined4 local_586c;
  int local_5868;
  undefined4 local_5864;
  undefined1 auStack_57ec [4];
  undefined1 local_57e8 [4];
  undefined1 auStack_57e4 [8];
  undefined1 auStack_57dc [116];
  undefined1 auStack_5768 [4];
  undefined1 auStack_5764 [8];
  undefined1 auStack_575c [8];
  undefined1 auStack_5754 [8];
  undefined1 auStack_574c [100];
  undefined1 auStack_56e8 [100];
  undefined1 auStack_5684 [28];
  undefined1 auStack_5668 [4];
  undefined1 auStack_5664 [8];
  undefined1 auStack_565c [8];
  undefined1 auStack_5654 [8];
  undefined1 auStack_564c [16];
  undefined1 auStack_563c [8];
  undefined1 auStack_5634 [8];
  undefined1 auStack_562c [8];
  undefined1 auStack_5624 [8];
  undefined1 auStack_561c [8];
  _Rb_tree_node_base *local_5614;
  _Rb_tree_node_base *p_Stack_5610;
  timespec tStack_560c;
  undefined1 auStack_5604 [8];
  undefined1 auStack_55fc [8];
  undefined1 auStack_55f4 [8];
  undefined1 auStack_55ec [4];
  undefined1 auStack_55e8 [4];
  undefined1 auStack_55e4 [8];
  undefined1 auStack_55dc [8];
  undefined1 auStack_55d4 [8];
  undefined1 auStack_55cc [8];
  undefined1 auStack_55c4 [8];
  undefined1 auStack_55bc [8];
  undefined1 auStack_55b4 [8];
  undefined1 auStack_55ac [8];
  undefined1 auStack_55a4 [8];
  undefined1 auStack_559c [8];
  undefined1 auStack_5594 [8];
  undefined1 auStack_558c [8];
  undefined1 auStack_5584 [8];
  undefined1 auStack_557c [8];
  undefined1 auStack_5574 [8];
  undefined1 auStack_556c [8];
  undefined4 uStack_5564;
  undefined4 local_5560;
  undefined4 local_555c;
  undefined4 local_54e8 [4];
  undefined4 uStack_54d8;
  undefined4 local_54d4;
  undefined4 uStack_54d0;
  undefined4 uStack_54cc;
  undefined4 uStack_54c8;
  undefined4 uStack_54c4;
  undefined4 local_54c0;
  undefined4 uStack_54bc;
  undefined4 uStack_54b8;
  undefined4 uStack_54b4;
  undefined1 auStack_54b0 [24];
  char acStack_5498 [48];
  undefined1 auStack_5468 [48];
  int local_5438 [20];
  undefined1 auStack_53e8 [16];
  undefined1 *local_53d8 [2];
  undefined1 auStack_53d0 [16];
  undefined1 *local_53c0 [2];
  undefined1 auStack_53b8 [16];
  undefined1 *local_53a8 [2];
  undefined1 auStack_53a0 [16];
  undefined1 auStack_5390 [4];
  undefined1 auStack_538c [4];
  int local_5388;
  undefined1 *local_5384;
  undefined1 *local_5380;
  undefined4 local_537c;
  undefined1 *apuStack_5378 [2];
  undefined1 auStack_5370 [16];
  undefined4 *local_5360;
  undefined4 local_535c;
  undefined4 local_5358;
  undefined4 uStack_5354;
  undefined4 uStack_5350;
  undefined4 uStack_534c;
  undefined1 *local_5348 [2];
  undefined1 auStack_5340 [16];
  undefined1 *local_5330 [2];
  undefined1 auStack_5328 [16];
  undefined1 *local_5318 [2];
  undefined1 auStack_5310 [16];
  undefined4 *local_5300;
  undefined4 local_52fc;
  undefined4 local_52f8;
  undefined4 uStack_52f4;
  undefined4 uStack_52f0;
  undefined4 uStack_52ec;
  undefined1 *apuStack_52e8 [2];
  undefined1 auStack_52e0 [16];
  undefined1 *local_52d0 [2];
  undefined1 auStack_52c8 [16];
  undefined1 *local_52b8 [2];
  undefined1 auStack_52b0 [40];
  undefined1 auStack_5288 [4];
  _Rb_tree_node_base a_Stack_5284 [4];
  undefined4 local_5280;
  _Rb_tree_node_base *local_527c;
  undefined1 auStack_5270 [4];
  _Rb_tree_node_base a_Stack_526c [4];
  _Rb_tree_node_base *local_5268;
  _Rb_tree_node_base *local_5264;
  _Rb_tree_node_base *local_5260;
  int local_525c;
  undefined4 uStack_5228;
  undefined1 local_5224 [60];
  undefined4 local_51e8 [6];
  void *pvStack_51d0;
  undefined4 local_51cc;
  undefined4 local_51c8;
  undefined4 local_51c4;
  undefined4 local_51c0;
  undefined4 local_51bc;
  undefined4 local_51b8;
  int local_51b4;
  undefined4 local_51b0;
  undefined4 local_51ac;
  undefined4 uStack_51a8;
  void *local_51a4;
  undefined4 local_51a0;
  undefined4 local_519c;
  undefined4 local_5198;
  undefined4 local_5194;
  undefined4 local_5190;
  int local_518c;
  void *local_5188;
  void *local_5184;
  undefined1 auStack_5168 [24];
  int local_5150;
  int *piStack_514c;
  int iStack_5148;
  int iStack_5144;
  int local_5140;
  int iStack_513c;
  int iStack_5138;
  int iStack_5134;
  int local_5130;
  int iStack_512c;
  int iStack_5128;
  int iStack_5124;
  undefined1 auStack_50e8 [88];
  int local_5090;
  undefined1 local_508c [36];
  int aiStack_5068 [8];
  undefined1 auStack_5048 [272];
  int local_4f38 [20];
  undefined1 auStack_4ee8 [1360];
  float local_4998 [360];
  uint *local_43f8 [360];
  undefined1 local_3e58;
  undefined1 auStack_3e28 [1392];
  int *local_38b8 [2];
  undefined4 local_38b0;
  undefined1 *local_38ac;
  undefined1 auStack_38a8 [7192];
  float *local_1c90 [2];
  float local_1c88 [1801];
  
  local_592c = local_5b70;
  local_58b8 = &__DT_PLTGOT;
  local_588c = param_2;
  FUN_0006e1e4();
  if (1 < param_1) {
    iVar39 = 1;
    do {
      param_2 = param_2 + 1;
      pcVar50 = (char *)*param_2;
      iVar7 = strcmp(pcVar50,"-vv");
      if (iVar7 == 0) {
        printf("algo version=%s %s\n",DAT_00468aec,DAT_00468ae8);
        kVar9 = ftok(DAT_00468af0,0x56);
        iVar39 = shmget(kVar9,0x400,0x1b6);
        if (iVar39 == -1) {
          puts("shmget fail");
          pcVar50 = "unknown";
        }
        else {
          pcVar50 = shmat(iVar39,(void *)0x0,0);
          if (pcVar50 == (char *)0xffffffff) {
            puts("shmat fail");
            pcVar50 = "unknown";
          }
          else if (pcVar50 == (char *)0x0) {
            pcVar50 = "unknown";
          }
        }
        printf("main version=%s\n",pcVar50);
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      iVar7 = strcmp(pcVar50,"-v");
      piVar14 = local_588c;
      if (iVar7 == 0) {
        puts(DAT_00468ae4);
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      iVar39 = iVar39 + 1;
    } while (param_1 != iVar39);
    iVar7 = 1;
    do {
      printf("arg[%d]:%s \r\n",iVar7,piVar14[iVar7]);
      iVar8 = strcmp((char *)piVar14[iVar7],"--run_test");
      iVar65 = iVar7;
      if (iVar8 == 0) {
        iVar65 = iVar7 + 1;
        if (iVar39 <= iVar65) {
          FUN_00175d68("all");
          break;
        }
        printf("arg[%d]:%s \r\n",iVar65,piVar14[iVar7 + 1]);
        FUN_00175d68(piVar14[iVar7 + 1]);
        puts("hoslam_testing_run_test out\r");
      }
      iVar7 = iVar65 + 1;
    } while (iVar7 < iVar39);
  }
  kVar9 = ftok(DAT_00468af0,0x56);
  iVar39 = shmget(kVar9,0x400,0x7b6);
  if (iVar39 == -1) {
    puts("shmget exist");
    iVar39 = shmget(kVar9,0x400,0x3b6);
    if (iVar39 == -1) {
      puts("shmget fail");
    }
    else {
      puVar10 = shmat(iVar39,(void *)0x0,0);
      if (puVar10 == (undefined1 *)0xffffffff) goto LAB_00046cfe;
      DAT_0048e73c = puVar10;
    }
  }
  else {
    puVar10 = shmat(iVar39,(void *)0x0,0);
    if (puVar10 == (undefined1 *)0xffffffff) {
LAB_00046cfe:
      puts("shmat fail");
    }
    else {
      *puVar10 = 0;
      DAT_0048e73c = puVar10;
    }
  }
  FUN_0018e1b0();
  FUN_001959b0();
  FUN_00252760(*local_588c);
  pcVar50 = getenv("HOSLAM_SAVE_GLOG");
  __s1 = getenv("HOSLAM_SHOW_GLOG");
  if ((pcVar50 == (char *)0x0) || (iVar39 = strcmp(pcVar50,"1"), iVar39 != 0)) {
    *local_58b8[0x4d3] = 1;
  }
  if ((__s1 == (char *)0x0) || (iVar39 = strcmp(__s1,"0"), iVar39 != 0)) {
    uVar49 = 1;
    *local_58b8[0x2f1] = 1;
  }
  else {
    uVar49 = 0;
  }
  *local_58b8[0x218] = uVar49;
  *(undefined4 *)local_58b8[0x434] = 2;
  iVar39 = FUN_0004be1c();
  if ((iVar39 == 0) && (iVar39 = FUN_0004cb50(), iVar39 == 0)) {
    *local_58b8[0x4d3] = 1;
    *(undefined4 *)local_58b8[0x424] = 4;
  }
  FUN_00250ab4(0,"");
  iVar39 = FUN_0004be1c();
  if ((iVar39 != 0) && (iVar39 = FUN_0004d7fc(), iVar39 == 0)) {
    fwrite("log system error\n",1,0x11,*(FILE **)local_58b8[0x3d1]);
    return 0xffffffff;
  }
  psVar40 = *(string **)local_58b8[0x379];
  local_58e0 = local_1c88;
  local_5894 = (string *)local_1c90;
  FUN_0004dd2c((string *)local_1c90);
  std::__cxx11::string::operator=(psVar40,(string *)local_1c90);
  if (local_1c90[0] != local_1c88) {
    operator_delete(local_1c90[0]);
  }
  FUN_0018ec7c(1,"### write_log_file test ###");
  FUN_00257ab0();
  local_5990 = auStack_3e28;
  FUN_00257bdc(0x29215);
  FUN_0025056c(&LAB_00028104_1);
  psVar40 = local_5894;
  local_3e58 = 0;
  local_58e0[-2] = (float)local_58e0;
  *(float *)(local_5894 + 4) = 0.0;
  local_5894[8] = (string)0x0;
  iVar39 = FUN_0004badc("HOSLAM_SAVE_ESLAM_LOG",0);
  if (iVar39 != 0) {
    std::__cxx11::string::assign((char *)psVar40);
    pcVar50 = getenv("DEV_HOSLAM_380_LOG");
    if (pcVar50 != (char *)0x0) {
      std::__cxx11::string::assign((char *)local_5894);
    }
    FUN_0024f8a8(auStack_57ec,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0x12dc);
    poVar11 = (ostream *)FUN_0024ffcc(auStack_57ec);
    std::__ostream_insert<char,std::char_traits<char>>(poVar11,"DEV_HOSLAM_380_LOG=",0x13);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar11,(char *)local_58e0[-2],(int)*(float *)(local_5894 + 4));
    FUN_0024ff84(auStack_57ec);
    uStack_54d0 = 0;
    uStack_54c8 = 0;
    local_54d4 = 100;
    uStack_54cc = 100;
    uStack_54d8 = 0xffffffff;
    local_5898 = local_38b8;
    FUN_000d38bc(local_38b8,local_5894,0x1c200,0xffffffff);
    FUN_000d3964(local_38b8,local_5990 + -0x30,1);
    FUN_000d3924(local_38b8);
    FUN_000d3874(local_38b8);
  }
  std::__cxx11::string::assign((char *)local_5894);
  pcVar50 = getenv("DEV_HOSLAM_RADAR");
  if (pcVar50 != (char *)0x0) {
    std::__cxx11::string::assign((char *)local_5894);
  }
  FUN_0024f8a8(auStack_57e4,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x12e7
              );
  poVar11 = (ostream *)FUN_0024ffcc(auStack_57e4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"DEV_HOSLAM_RADAR=",0x11);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar11,(char *)local_58e0[-2],(int)*(float *)(local_5894 + 4));
  FUN_0024ff84(auStack_57e4);
  uStack_54bc = 0;
  uStack_54b4 = 0;
  local_54c0 = 100;
  uStack_54b8 = 100;
  uStack_54c4 = 0xffffffff;
  local_5898 = local_38b8;
  FUN_000d38bc(local_38b8,local_5894,0x1c200,0xffffffff);
  FUN_000d3964(local_38b8,local_5990 + -0x30,1);
  FUN_000d3924(local_38b8);
  FUN_000d3874(local_38b8);
  if ((float *)local_58e0[-2] != local_58e0) {
    operator_delete((float *)local_58e0[-2]);
  }
  FUN_000d5cb4();
  FUN_000f15d0();
  FUN_0018ca98();
  ppVar60 = local_592c;
  poVar11 = (ostream *)((int)local_592c + 0x100);
  local_59ec = poVar11;
  FUN_000a2cd4(&LAB_00031b58_1);
  FUN_000a2cd4(local_58b8[0x288]);
  FUN_000acca4();
  FUN_00150744();
  *(undefined4 *)((int)ppVar60 + 0x100) = 0;
  *(undefined4 *)((int)ppVar60 + 0x104) = 0;
  ppVar60[0xb].__data.__lock = 0;
  *(undefined4 *)((int)ppVar60 + 0x110) = 0;
  *(undefined4 *)((int)ppVar60 + 0x114) = 0;
  *(undefined4 *)((int)ppVar60 + 0x118) = 0;
  ppuVar5 = local_58b8;
  *(undefined4 *)((int)ppVar60 + 0x11c) = 0x3f800000;
  poVar30 = (ostream *)ppuVar5[0x42f];
  local_59c4 = poVar30;
  std::__ostream_insert<char,std::char_traits<char>>(poVar30,"Identity transform: ",0x14);
  psVar40 = local_5894;
  FUN_00033134(local_5894,poVar11);
  pfVar45 = local_58e0;
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar30,(char *)local_58e0[-2],(int)*(float *)(psVar40 + 4));
  pfVar12 = (float *)pfVar45[-2];
  if (pfVar12 != pfVar45) {
    operator_delete(pfVar12);
  }
  local_5918 = auStack_5468;
  std::endl<char,std::char_traits<char>>(local_59c4);
  local_58a4 = local_54e8;
  FUN_0004bec4(auStack_54b0);
  local_5980 = &uStack_5564;
  local_588c = &local_5868;
  local_5560 = 0;
  local_555c = 0;
  uStack_5564 = 0;
  local_5870 = 0;
  local_586c = FUN_000ee444();
  local_5868 = 0;
  FUN_0004bda4(acStack_5498);
  local_5930 = auStack_5048;
  FUN_0024f8a8(auStack_5048,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x13ea
              );
  poVar11 = (ostream *)FUN_0024ffcc(auStack_5048);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"hoslam_lidar_model-->",0x15);
  std::operator<<(poVar11,*(char **)(local_5918 + -0x30));
  FUN_0024ff84(auStack_5048);
  iVar39 = std::__cxx11::string::compare(acStack_5498);
  if (iVar39 == 0) {
    pvVar13 = operator_new(0xcb60);
    FUN_00162f9c();
LAB_00040ab2:
    *local_588c = (int)pvVar13;
  }
  else {
    iVar39 = std::__cxx11::string::compare(acStack_5498);
    if (iVar39 == 0) {
      pvVar13 = operator_new(0xcb60);
      FUN_0016880c();
      goto LAB_00040ab2;
    }
    iVar39 = std::__cxx11::string::compare(acStack_5498);
    if (iVar39 == 0) {
      pvVar13 = operator_new(0xcb60);
      FUN_0016c240();
      goto LAB_00040ab2;
    }
    iVar39 = std::__cxx11::string::compare(acStack_5498);
    if (iVar39 == 0) {
      pvVar13 = operator_new(0xcb68);
      FUN_0016a558();
      goto LAB_00040ab2;
    }
    iVar39 = std::__cxx11::string::compare(acStack_5498);
    if (iVar39 == 0) {
      pvVar13 = operator_new(0xcb68);
      FUN_001666a0();
      goto LAB_00040ab2;
    }
    iVar39 = std::__cxx11::string::compare(acStack_5498);
    if (iVar39 == 0) {
      pvVar13 = operator_new(0xcb60);
      FUN_00161678();
      goto LAB_00040ab2;
    }
    iVar39 = std::__cxx11::string::compare(acStack_5498);
    if ((iVar39 == 0) || (iVar39 = std::__cxx11::string::compare(acStack_5498), iVar39 == 0)) {
      pvVar13 = operator_new(0xcb70);
      FUN_0015c22c();
      *local_588c = (int)pvVar13;
      FUN_000a2b18(2);
    }
    else {
      iVar39 = std::__cxx11::string::compare(acStack_5498);
      if (iVar39 == 0) {
        pvVar13 = operator_new(0xcb60);
        FUN_0015de10();
        *local_588c = (int)pvVar13;
        FUN_000a2b18(3);
      }
      else {
        iVar39 = std::__cxx11::string::compare(acStack_5498);
        if (iVar39 == 0) {
          pvVar13 = operator_new(0xcb70);
          FUN_0015c22c();
          *local_588c = (int)pvVar13;
          FUN_000a2b18(4);
        }
        else {
          iVar39 = std::__cxx11::string::compare(acStack_5498);
          if (iVar39 == 0) {
            pvVar13 = operator_new(0xcb70);
            FUN_00158dfc();
            *local_588c = (int)pvVar13;
            FUN_000a2b18(5);
          }
          else {
            iVar39 = std::__cxx11::string::compare(acStack_5498);
            if (iVar39 == 0) {
              pvVar13 = operator_new(0xcb60);
              FUN_0016db0c();
              *local_588c = (int)pvVar13;
              iVar39 = FUN_000298bc();
              *(undefined1 *)(iVar39 + 0xc) = 1;
            }
            else {
              iVar39 = std::__cxx11::string::compare(acStack_5498);
              if (iVar39 == 0) {
                pvVar13 = operator_new(0xcb60);
                FUN_0015fc34();
              }
              else {
                iVar39 = std::__cxx11::string::compare(acStack_5498);
                if (iVar39 != 0) {
                  iVar39 = std::__cxx11::string::compare(acStack_5498);
                  if (iVar39 == 0) {
                    pvVar13 = operator_new(0xcb60);
                    FUN_00164758();
                    goto LAB_00040ab2;
                  }
                  iVar39 = std::__cxx11::string::compare(acStack_5498);
                  if (iVar39 == 0) {
                    pvVar13 = operator_new(0xcb70);
                    FUN_00157324();
                    *local_588c = (int)pvVar13;
                    FUN_000a2b18(6);
                  }
                  else {
                    iVar39 = std::__cxx11::string::compare(acStack_5498);
                    if (iVar39 == 0) {
                      pvVar13 = operator_new(0xcb70);
                      FUN_0015a818();
                      goto LAB_00048c58;
                    }
                    iVar39 = std::__cxx11::string::compare(acStack_5498);
                    if (iVar39 == 0) {
                      pvVar13 = operator_new(0xcb70);
                      FUN_0015c22c();
                      *local_588c = (int)pvVar13;
                      FUN_000a2b18(8);
                    }
                    else {
                      pvVar13 = operator_new(0xcb70);
                      FUN_00155810();
                      *local_588c = (int)pvVar13;
                      FUN_000a2b18(1);
                    }
                  }
                  goto LAB_00040ab8;
                }
                pvVar13 = operator_new(0xcb60);
                FUN_00153d98();
              }
LAB_00048c58:
              *local_588c = (int)pvVar13;
              FUN_000a2b18(0);
            }
          }
        }
      }
    }
  }
LAB_00040ab8:
  pbVar59 = local_58b8[0x39e];
  DataMemoryBarrier(0x1b);
  uVar41 = *pbVar59 & 1;
  if (((*pbVar59 & 1) == 0) && (iVar39 = __cxa_guard_acquire(pbVar59), iVar39 != 0)) {
    piVar14 = (int *)local_58b8[0x2c0];
    *piVar14 = (int)(local_58b8[0x2f6] + 8);
    piVar14[0xb] = uVar41;
    *(char *)(piVar14 + 1) = (char)uVar41;
    piVar14[6] = uVar41;
    piVar14[7] = uVar41;
    piVar14[8] = uVar41;
    piVar14[9] = uVar41;
    piVar14[10] = uVar41;
    piVar14[4] = 0;
    piVar14[5] = 0;
    piVar14[0xc] = uVar41;
    piVar14[0xd] = uVar41;
    piVar14[0xe] = uVar41;
    piVar14[0xf] = uVar41;
    piVar14[0x10] = uVar41;
    local_5934 = piVar14;
    std::ofstream::ofstream((ofstream *)(piVar14 + 0x11));
    pvVar13 = (void *)piVar14[8];
    piVar14[0x56] = 0;
    piVar14[0x59] = 0;
    piVar14[0x5a] = 0;
    piVar14[0x5b] = 0;
    piVar14[0x57] = 0;
    piVar14[0x58] = 0;
    piVar14[0x5e] = 0;
    local_5934 = piVar14;
    if ((uint)((piVar14[10] - (int)pvVar13 >> 3) * -0x55555555) < 400) {
      __n = piVar14[9] - (int)pvVar13;
      pvVar61 = operator_new(0x2580);
      if (((int)__n >> 3) * -0x55555555 != 0) {
        memmove(pvVar61,pvVar13,__n);
      }
      if ((void *)local_5934[8] != (void *)0x0) {
        operator_delete((void *)local_5934[8]);
      }
      local_5934[9] = __n + (int)pvVar61;
      local_5934[8] = (int)pvVar61;
      local_5934[10] = (int)pvVar61 + 0x2580;
    }
    ppuVar5 = local_58b8;
    piVar14 = local_5934;
    puVar42 = local_58b8[0x451];
    *(undefined1 *)(local_5934 + 0x60) = 0;
    *local_5934 = (int)(puVar42 + 8);
    __cxa_guard_release(pbVar59);
    __aeabi_atexit(piVar14,ppuVar5[0x2cb],&DAT_004687e8);
  }
  iVar39 = FUN_0004be1c();
  if (iVar39 != 0) {
    pvVar13 = operator_new(0x28);
    FUN_000491f4();
    puVar31 = (undefined4 *)local_5980[1];
    puVar23 = (undefined4 *)local_5980[2];
    local_58e0[-2] = (float)pvVar13;
    if (puVar31 == puVar23) {
      FUN_00035bd0(local_5980,local_5894);
    }
    else {
      if (puVar31 != (undefined4 *)0x0) {
        *puVar31 = pvVar13;
      }
      local_5980[1] = puVar31 + 1;
    }
  }
  pvVar13 = operator_new(0x30);
  FUN_0004a28c();
  puVar31 = (undefined4 *)local_5980[1];
  puVar23 = (undefined4 *)local_5980[2];
  local_58e0[-2] = (float)pvVar13;
  if (puVar31 == puVar23) {
    FUN_00035bd0(local_5980,local_5894);
  }
  else {
    if (puVar31 != (undefined4 *)0x0) {
      *puVar31 = pvVar13;
    }
    local_5980[1] = puVar31 + 1;
  }
  pbVar59 = local_58b8[0x479];
  DataMemoryBarrier(0x1b);
  if (-1 < (int)((uint)*pbVar59 << 0x1f)) {
    iVar39 = __cxa_guard_acquire(pbVar59);
    ppuVar5 = local_58b8;
    if (iVar39 != 0) {
      piVar14 = (int *)local_58b8[0x2fb];
      FUN_0002c380(piVar14);
      puVar42 = ppuVar5[0x3f2];
      *(undefined1 *)(piVar14 + 0x32b4) = 0;
      *piVar14 = (int)(puVar42 + 8);
      __cxa_guard_release(pbVar59);
      __aeabi_atexit(piVar14,ppuVar5[0x38c],&DAT_004687e8);
    }
  }
  iVar39 = FUN_0002a36c();
  local_588c[-2] = iVar39;
  FUN_00030b88();
  FUN_000adb70();
  FUN_00030b88();
  FUN_000bbcb0();
  iVar39 = FUN_001eb27a();
  if (iVar39 == 3) {
    uVar22 = FUN_00030b88();
    FUN_00030b88();
    uVar34 = FUN_000ad9b4();
    FUN_000b0b40(uVar22,uVar34);
  }
  local_5968 = FUN_0002a810();
  local_58d4 = local_588c + -2;
  local_58e0[-2] = (float)local_58d4;
  local_59f4 = local_588c + -1;
  *(int **)(local_5894 + 4) = local_59f4;
  *(float *)(local_5894 + 0xc) = 2.36793e-40;
  *(float *)(local_5894 + 8) = 2.24983e-40;
  FUN_0002d96c(local_5968 + 0x10,local_5894);
  if (*(code **)(local_5894 + 8) != (code *)0x0) {
    (**(code **)(local_5894 + 8))(local_5894,local_5894,3);
  }
  local_596c = FUN_0002a878();
  psVar40 = local_5894;
  local_58e0[-2] = (float)local_58d4;
  *(undefined **)(local_5894 + 0xc) = &DAT_00026369;
  *(float *)(local_5894 + 8) = 2.25039e-40;
  *(int **)(local_5894 + 4) = local_59f4;
  FUN_0002d96c(local_596c + 0x10,local_5894);
  if (*(code **)(psVar40 + 8) != (code *)0x0) {
    (**(code **)(psVar40 + 8))(psVar40,psVar40,3);
  }
  FUN_0002b148();
  auStack_5048[0] = 0;
  *(undefined4 *)(local_5930 + 8) = 0;
  *(undefined4 *)(local_5930 + 0xc) = 0;
  *(undefined4 *)(local_5930 + 0x10) = 0;
  *(undefined4 *)(local_5930 + 0x14) = 0;
  *(undefined4 *)(local_5930 + 0x30) = 0;
  *(undefined4 *)(local_5930 + 0x34) = 0;
  *(undefined4 *)(local_5930 + 0x38) = 0;
  *(undefined4 *)(local_5930 + 0x3c) = 0;
  *(undefined4 *)(local_5930 + 0x40) = 0;
  *(undefined4 *)(local_5930 + 0x44) = 0;
  *(undefined4 *)(local_5930 + 0x48) = 0;
  *(undefined4 *)(local_5930 + 0x4c) = 0;
  *(undefined4 *)(local_5930 + 0x50) = 0;
  *(undefined4 *)(local_5930 + 0x54) = 0;
  *(undefined4 *)(local_5930 + 0x58) = 0;
  *(undefined4 *)(local_5930 + 0x5c) = 0;
  *(undefined4 *)(local_5930 + 0x60) = 0;
  *(undefined4 *)(local_5930 + 100) = 0;
  *(undefined4 *)(local_5930 + 0x70) = 0;
  *(undefined4 *)(local_5930 + 0x74) = 0;
  *(undefined4 *)(local_5930 + 0x78) = 0;
  *(undefined4 *)(local_5930 + 0x7c) = 0;
  *(undefined4 *)(local_5930 + 0x90) = 0;
  *(undefined4 *)(local_5930 + 0x94) = 0;
  *(undefined4 *)(local_5930 + 0x98) = 0;
  *(undefined4 *)(local_5930 + 0x9c) = 0;
  *(undefined4 *)(local_5930 + 0xa0) = 0;
  *(undefined4 *)(local_5930 + 0xa4) = 0;
  *(undefined4 *)(local_5930 + 0xa8) = 0;
  *(undefined4 *)(local_5930 + 0xac) = 0;
  *(undefined4 *)(local_5930 + 0xb0) = 0;
  *(undefined4 *)(local_5930 + 0xb4) = 0;
  *(undefined4 *)(local_5930 + 0xc0) = 0;
  *(undefined4 *)(local_5930 + 0xc4) = 0;
  *(undefined4 *)(local_5930 + 200) = 0;
  *(undefined4 *)(local_5930 + 0xcc) = 0;
  local_5930[1] = 0;
  local_5930[2] = 0;
  *(undefined4 *)(local_5930 + 4) = 0;
  *(undefined4 *)(local_5930 + 0x18) = 0;
  local_5930[0x20] = 0;
  *(undefined4 *)(local_5930 + 0x24) = 0;
  *(undefined4 *)(local_5930 + 0x28) = 0;
  local_5930[0x68] = 0;
  local_5930[0x80] = 0;
  *(undefined4 *)(local_5930 + 0x84) = 0;
  *(undefined4 *)(local_5930 + 0x88) = 0;
  local_5930[0xb8] = 0;
  local_5930[0xb9] = 0;
  *(undefined4 *)(local_5930 + 0xd0) = 0;
  *(undefined4 *)(local_5930 + 0xd4) = 0;
  *(undefined4 *)(local_5930 + 0xd8) = 0;
  *(undefined4 *)(local_5930 + 0xdc) = 0;
  *(undefined4 *)(local_5930 + 0xe8) = 0;
  *(undefined4 *)(local_5930 + 0xec) = 0;
  *(undefined4 *)(local_5930 + 0xf0) = 0;
  *(undefined4 *)(local_5930 + 0xf4) = 0;
  *(undefined4 *)(local_5930 + 0xf8) = 0;
  *(undefined4 *)(local_5930 + 0xfc) = 0;
  *(undefined4 *)(local_5930 + 0x100) = 0;
  *(undefined4 *)(local_5930 + 0x104) = 0;
  local_5930[0x108] = 0;
  *(undefined4 *)(local_5930 + 0xe0) = 0;
  *(undefined4 *)(local_5930 + 0xe4) = 0;
  FUN_0002cfec(local_5930,&DAT_0048e858);
  local_58dc = local_57e8;
  DAT_0048e988._1_1_ = 1;
  DAT_0048e911 = 1;
  local_5864 = 0;
  pbVar59 = local_58b8[0x4c3];
  DataMemoryBarrier(0x1b);
  if ((int)((uint)*pbVar59 << 0x1f) < 0) {
    puVar42 = local_58b8[0x272];
  }
  else {
    iVar39 = __cxa_guard_acquire(pbVar59);
    ppuVar5 = local_58b8;
    if (iVar39 == 0) {
      puVar42 = local_58b8[0x272];
    }
    else {
      puVar42 = local_58b8[0x272];
      FUN_001fc020(puVar42);
      __cxa_guard_release(pbVar59);
      __aeabi_atexit(puVar42,ppuVar5[0x45f],&DAT_004687e8);
    }
  }
  psVar40 = local_5894;
  iVar7 = *(int *)(puVar42 + 4);
  iVar39 = *(int *)(puVar42 + 8);
  local_58e0[-2] = (float)local_58d4;
  *(undefined **)(local_5894 + 0xc) = &DAT_000278b5;
  *(float *)(local_5894 + 8) = 2.19338e-40;
  if (iVar7 == iVar39) {
    FUN_0002ef68(puVar42,local_5894);
  }
  else {
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 8) = 0;
      if (*(code **)(local_5894 + 8) != (code *)0x0) {
        (**(code **)(local_5894 + 8))(iVar7,local_5894,2);
        fVar32 = *(float *)(psVar40 + 8);
        *(float *)(iVar7 + 0xc) = *(float *)(psVar40 + 0xc);
        *(float *)(iVar7 + 8) = fVar32;
      }
    }
    *(int *)(puVar42 + 4) = *(int *)(puVar42 + 4) + 0x10;
  }
  if (*(code **)(local_5894 + 8) != (code *)0x0) {
    (**(code **)(local_5894 + 8))(local_5894,local_5894,3);
  }
  psVar40 = local_5894;
  piVar14 = (int *)local_588c[-2];
  if (piVar14 != (int *)0x0) {
    pcVar24 = *(code **)(*piVar14 + 0x54);
    local_58e0[-2] = 2.63793e-40;
    *(undefined **)(local_5894 + 0xc) = local_58b8[0x217];
    *(undefined **)(local_5894 + 8) = local_58b8[0x418];
    (*pcVar24)(piVar14,local_5894);
    if (*(code **)(psVar40 + 8) != (code *)0x0) {
      (**(code **)(psVar40 + 8))(psVar40,psVar40,3);
    }
    psVar40 = local_5894;
    piVar14 = (int *)local_588c[-2];
    pcVar24 = *(code **)(*piVar14 + 100);
    local_58e0[-2] = (float)&LAB_0003d618_1;
    *(undefined **)(local_5894 + 0xc) = local_58b8[0x4bb];
    *(undefined **)(local_5894 + 8) = local_58b8[0x350];
    (*pcVar24)(piVar14,local_5894);
    if (*(code **)(psVar40 + 8) != (code *)0x0) {
      (**(code **)(psVar40 + 8))(psVar40,psVar40,3);
    }
    psVar40 = local_5894;
    piVar14 = (int *)local_588c[-2];
    pcVar24 = *(code **)(*piVar14 + 0x68);
    local_58e0[-2] = 3.37501e-40;
    *(undefined **)(local_5894 + 0xc) = local_58b8[0x36f];
    *(undefined **)(local_5894 + 8) = local_58b8[0x449];
    (*pcVar24)(piVar14,local_5894);
    if (*(code **)(psVar40 + 8) != (code *)0x0) {
      (**(code **)(psVar40 + 8))(psVar40,psVar40,3);
    }
    piVar14 = (int *)local_588c[-2];
    local_5988 = auStack_5168;
    pcVar24 = *(code **)(*piVar14 + 0x6c);
    FUN_0002e114(&pvStack_51d0,local_5980);
    (*pcVar24)(piVar14,&pvStack_51d0);
    if (pvStack_51d0 != (void *)0x0) {
      operator_delete(pvStack_51d0);
    }
    piVar14 = local_588c;
    (**(code **)(*(int *)local_588c[-2] + 0x78))((int *)local_588c[-2],*local_588c);
    psVar40 = local_5894;
    piVar14 = (int *)piVar14[-2];
    pcVar24 = *(code **)(*piVar14 + 0x9c);
    local_58e0[-2] = (float)&LAB_00026bd4_1;
    *(undefined **)(local_5894 + 0xc) = local_58b8[0x3f4];
    *(undefined **)(local_5894 + 8) = local_58b8[0x3ec];
    (*pcVar24)(piVar14,local_5894);
    if (*(code **)(psVar40 + 8) != (code *)0x0) {
      (**(code **)(psVar40 + 8))(psVar40,psVar40,3);
    }
    psVar40 = local_5894;
    piVar14 = (int *)local_588c[-2];
    pcVar24 = *(code **)(*piVar14 + 200);
    local_58e0[-2] = (float)local_58d4;
    *(float *)(local_5894 + 0xc) = 3.40304e-40;
    *(float *)(local_5894 + 8) = 2.25095e-40;
    *(undefined1 **)(local_5894 + 4) = local_58dc + -0x7c;
    (*pcVar24)(piVar14,local_5894);
    if (*(code **)(psVar40 + 8) != (code *)0x0) {
      (**(code **)(psVar40 + 8))(psVar40,psVar40,3);
    }
    psVar40 = local_5894;
    piVar14 = (int *)local_588c[-2];
    pcVar24 = *(code **)(*piVar14 + 0xcc);
    local_58e0[-2] = 3.02615e-40;
    *(undefined **)(local_5894 + 0xc) = local_58b8[0x2e3];
    *(undefined **)(local_5894 + 8) = local_58b8[0x445];
    (*pcVar24)(piVar14,local_5894);
    if (*(code **)(psVar40 + 8) != (code *)0x0) {
      (**(code **)(psVar40 + 8))(psVar40,psVar40,3);
    }
    psVar40 = local_5894;
    piVar14 = (int *)local_588c[-2];
    pcVar24 = *(code **)(*piVar14 + 0xd4);
    local_58e0[-2] = (float)&LAB_000260e8_1;
    puVar42 = local_58b8[0x311];
    *(undefined **)(local_5894 + 0xc) = puVar42;
    puVar51 = local_58b8[0x381];
    *(undefined **)(local_5894 + 8) = puVar51;
    (*pcVar24)(piVar14,local_5894);
    if (*(code **)(psVar40 + 8) != (code *)0x0) {
      (**(code **)(psVar40 + 8))(psVar40,psVar40,3);
    }
    piVar14 = (int *)local_588c[-2];
    pcVar24 = *(code **)(*piVar14 + 0xe0);
    local_58e0[-2] = (float)&LAB_00028d90_1;
    *(undefined **)(local_5894 + 0xc) = local_58b8[0x2ba];
    *(undefined **)(local_5894 + 8) = local_58b8[0x442];
    (*pcVar24)(piVar14,local_5894);
    if (*(code **)(local_5894 + 8) != (code *)0x0) {
      (**(code **)(local_5894 + 8))(local_5894,local_5894,3);
    }
    psVar40 = local_5894;
    piVar14 = (int *)local_588c[-2];
    pcVar24 = *(code **)(*piVar14 + 0xe4);
    *(undefined **)(local_5894 + 0xc) = puVar42;
    *(undefined **)(local_5894 + 8) = puVar51;
    local_58e0[-2] = (float)&LAB_00026c5c_1;
    (*pcVar24)(piVar14,local_5894);
    if (*(code **)(psVar40 + 8) != (code *)0x0) {
      (**(code **)(psVar40 + 8))(psVar40,psVar40,3);
    }
    psVar40 = local_5894;
    piVar14 = (int *)local_588c[-2];
    pcVar24 = *(code **)(*piVar14 + 0xe8);
    local_58e0[-2] = 2.34254e-40;
    *(undefined **)(local_5894 + 0xc) = local_58b8[0x42a];
    *(undefined **)(local_5894 + 8) = local_58b8[0x2e5];
    (*pcVar24)(piVar14,local_5894);
    if (*(code **)(psVar40 + 8) != (code *)0x0) {
      (**(code **)(psVar40 + 8))(psVar40,psVar40,3);
    }
    psVar40 = local_5894;
    pcVar24 = *(code **)(*(int *)local_588c[-2] + 0xf4);
    local_58e0[-2] = (float)local_58d4;
    *(float *)(local_5894 + 0xc) = 2.35582e-40;
    *(float *)(local_5894 + 8) = 2.25151e-40;
    *(int **)(local_5894 + 4) = local_588c;
    (*pcVar24)();
    if (*(code **)(psVar40 + 8) != (code *)0x0) {
      (**(code **)(psVar40 + 8))(psVar40,psVar40,3);
    }
    psVar40 = local_5894;
    piVar14 = (int *)local_588c[-2];
    pcVar24 = *(code **)(*piVar14 + 0xfc);
    local_58e0[-2] = (float)&LAB_00026c8c_1;
    *(undefined **)(local_5894 + 0xc) = local_58b8[0x536];
    *(undefined **)(local_5894 + 8) = local_58b8[0x441];
    (*pcVar24)(piVar14,local_5894);
    if (*(code **)(psVar40 + 8) != (code *)0x0) {
      (**(code **)(psVar40 + 8))(psVar40,psVar40,3);
    }
  }
  psVar40 = local_5894;
  local_5978 = auStack_38a8;
  local_5898 = local_38b8;
  local_38b8[0] = local_58d4;
  iVar39 = *local_588c;
  *(float *)(local_5894 + 8) = 0.0;
  local_58a8 = (string *)(local_5990 + -0x30);
  local_38ac = &LAB_0002a740_1;
  local_38b0 = 0x26615;
  FUN_00026614(local_5894,local_5898,2);
  fVar32 = *(float *)(psVar40 + 4);
  *(float *)local_58a8 = *(float *)psVar40;
  *(float *)(local_58a8 + 4) = fVar32;
  fVar32 = *(float *)(iVar39 + 0xcb10);
  piVar70 = local_5898[3];
  piVar14 = local_5898[2];
  *(float *)psVar40 = *(float *)(iVar39 + 0xcb0c);
  *(float *)(psVar40 + 4) = fVar32;
  fVar32 = *(float *)(local_58a8 + 4);
  *(float *)(iVar39 + 0xcb0c) = *(float *)local_58a8;
  *(float *)(iVar39 + 0xcb10) = fVar32;
  pcVar24 = *(code **)(iVar39 + 0xcb14);
  fVar32 = *(float *)(iVar39 + 0xcb18);
  *(code **)(psVar40 + 8) = pcVar24;
  *(int **)(iVar39 + 0xcb14) = piVar14;
  *(float *)(psVar40 + 0xc) = fVar32;
  *(int **)(iVar39 + 0xcb18) = piVar70;
  local_5894 = psVar40;
  if (pcVar24 != (code *)0x0) {
    (*pcVar24)(psVar40,psVar40,3);
  }
  if ((code *)local_5898[2] != (code *)0x0) {
    (*(code *)local_5898[2])(local_5898,local_5898,3);
  }
  local_5920 = auStack_53e8;
  local_5984 = local_5438;
  FUN_0024f8a8(local_5438,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x147f
              );
  poVar11 = (ostream *)FUN_0024ffcc(local_5438);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"laser_bump_handler(",0x13);
  poVar11 = (ostream *)std::ostream::operator<<(poVar11,-0x1e);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
  poVar11 = (ostream *)std::ostream::operator<<(poVar11,0x1e);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,")",1);
  FUN_0024ff84(local_5438);
  local_58e0[-2] = (float)local_58d4;
  *(float *)(local_5894 + 8) = 2.19434e-40;
  *(undefined1 **)(local_5894 + 0xc) = &LAB_00026390_1;
  local_5890 = local_58b8[0x3bb];
  iVar39 = *local_588c;
  if ((local_5890 != (undefined *)0x0) &&
     (iVar7 = pthread_mutex_lock((pthread_mutex_t *)(iVar39 + 0x48)), iVar7 != 0)) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar7);
  }
  psVar40 = local_5894;
  ppiVar6 = local_5898;
  pcVar24 = *(code **)(local_5894 + 8);
  *(undefined4 *)(iVar39 + 0x18) = 0xffffffe2;
  *(undefined4 *)(iVar39 + 0x1c) = 0x1e;
  local_5898[2] = (int *)0x0;
  if (pcVar24 != (code *)0x0) {
    (*pcVar24)(local_5898,local_5894,2);
    piVar14 = *(int **)(psVar40 + 8);
    ppiVar6[3] = *(int **)(psVar40 + 0xc);
    ppiVar6[2] = piVar14;
  }
  piVar14 = local_5898[1];
  *(int **)local_58a8 = *local_5898;
  *(int **)(local_58a8 + 4) = piVar14;
  piVar14 = *(int **)(iVar39 + 0x24);
  *local_5898 = *(int **)(iVar39 + 0x20);
  local_5898[1] = piVar14;
  fVar32 = *(float *)(local_58a8 + 4);
  *(float *)(iVar39 + 0x20) = *(float *)local_58a8;
  *(float *)(iVar39 + 0x24) = fVar32;
  pcVar24 = *(code **)(iVar39 + 0x28);
  piVar14 = local_5898[2];
  piVar25 = local_5898[3];
  piVar70 = *(int **)(iVar39 + 0x2c);
  local_5898[2] = (int *)pcVar24;
  *(int **)(iVar39 + 0x28) = piVar14;
  local_5898[3] = piVar70;
  *(int **)(iVar39 + 0x2c) = piVar25;
  if (pcVar24 != (code *)0x0) {
    (*pcVar24)(local_5898,local_5898,3);
  }
  if (local_5890 != (undefined *)0x0) {
    pthread_mutex_unlock((pthread_mutex_t *)(iVar39 + 0x48));
  }
  if (*(code **)(local_5894 + 8) != (code *)0x0) {
    (**(code **)(local_5894 + 8))(local_5894,local_5894,3);
  }
  local_595c = local_5920 + -0x38;
  FUN_0024f8a8(local_595c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x1488
              );
  puVar10 = local_595c;
  poVar11 = (ostream *)FUN_0024ffcc(local_595c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"laser_dir_handler(",0x12);
  poVar11 = (ostream *)std::ostream::operator<<(poVar11,-0x5a);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
  poVar11 = (ostream *)std::ostream::operator<<(poVar11,0x5a);
  std::operator<<(poVar11,")");
  FUN_0024ff84(puVar10);
  psVar40 = local_5894;
  iVar39 = *local_588c;
  local_58e0[-2] = (float)local_58d4;
  *(undefined1 **)(local_5894 + 0xc) = &LAB_0002a79c_1;
  *(float *)(local_5894 + 8) = 2.19484e-40;
  FUN_000294b0((pthread_mutex_t *)(iVar39 + 0x48));
  *(undefined4 *)(iVar39 + 0x30) = 0xffffffa6;
  *(undefined4 *)(iVar39 + 0x34) = 0x5a;
  FUN_0002d2f4(iVar39 + 0x38,psVar40);
  if (local_5890 != (undefined *)0x0) {
    pthread_mutex_unlock((pthread_mutex_t *)(iVar39 + 0x48));
  }
  if (*(code **)(local_5894 + 8) != (code *)0x0) {
    (**(code **)(local_5894 + 8))(local_5894,local_5894,3);
  }
  iVar39 = *local_588c;
  local_58e0[-2] = (float)local_58d4;
  *(undefined **)(local_5894 + 0xc) = &DAT_000328f1;
  *(float *)(local_5894 + 8) = 2.20342e-40;
  FUN_0002d28c(iVar39 + 0xcb1c,local_5894);
  if (*(code **)(local_5894 + 8) != (code *)0x0) {
    (**(code **)(local_5894 + 8))(local_5894,local_5894,3);
  }
  psVar40 = local_5894;
  *(undefined4 *)(local_5978 + -0x10) = 0x327d9;
  local_5898[3] = (int *)local_58b8[0x369];
  piVar14 = (int *)local_58b8[0x2b3];
  *(float *)(local_5894 + 8) = 0.0;
  local_5898[2] = piVar14;
  FUN_00026664(local_5894,local_5898,2);
  fVar32 = *(float *)(psVar40 + 4);
  *(float *)local_58a8 = *(float *)psVar40;
  *(float *)(local_58a8 + 4) = fVar32;
  piVar14 = local_5898[2];
  piVar70 = local_5898[3];
  local_58d8 = local_58b8[0x2fb];
  fVar32 = *(float *)(local_58d8 + 0x20);
  *(float *)psVar40 = *(float *)(local_58d8 + 0x1c);
  *(float *)(psVar40 + 4) = fVar32;
  fVar32 = *(float *)(local_58a8 + 4);
  *(float *)(local_58d8 + 0x1c) = *(float *)local_58a8;
  *(float *)(local_58d8 + 0x20) = fVar32;
  pcVar24 = *(code **)(local_58d8 + 0x24);
  fVar32 = *(float *)(local_58d8 + 0x28);
  *(int **)(local_58d8 + 0x24) = piVar14;
  *(code **)(psVar40 + 8) = pcVar24;
  *(float *)(psVar40 + 0xc) = fVar32;
  *(int **)(local_58d8 + 0x28) = piVar70;
  if (pcVar24 != (code *)0x0) {
    (*pcVar24)(psVar40,psVar40,3);
  }
  if ((code *)local_5898[2] != (code *)0x0) {
    (*(code *)local_5898[2])(local_5898,local_5898,3);
  }
  piVar14 = local_588c;
  lVar83 = (**(code **)(*(int *)*local_588c + 0x10))();
  local_58a0 = FUN_0004be44();
  ppuVar5 = local_58b8;
  local_58a0 = local_58a0 + 1000000;
  puVar10 = local_5918 + -0x18;
  lVar83 = local_58a0 - lVar83;
  local_5934 = (int *)local_58b8[0x2c0];
  local_5924 = puVar10;
  local_58b0 = FUN_000260d0(local_5934);
  local_58b0 = lVar83 + local_58b0;
  lVar84 = FUN_000260dc(local_58d8);
  lVar84 = lVar84 + lVar83;
  FUN_0024f8a8(puVar10,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x14db
              );
  poVar11 = (ostream *)FUN_0024ffcc(puVar10);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"laser_base=",0xb);
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar11));
  FUN_0024ff84(puVar10);
  puVar10 = local_5918;
  FUN_0024f8a8(local_5918,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x14dc
              );
  poVar11 = (ostream *)FUN_0024ffcc(puVar10);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"pose_base=",10);
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_00,poVar11));
  puVar33 = local_5920 + -0x68;
  local_59c0 = puVar33;
  FUN_0024ff84(puVar10);
  FUN_0024f8a8(puVar33,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x14dd
              );
  poVar11 = (ostream *)FUN_0024ffcc(puVar33);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"imu_base=",9);
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_01,poVar11));
  FUN_0024ff84(puVar33);
  puVar10 = local_58dc;
  iVar39 = *piVar14;
  *(undefined1 *)(iVar39 + 8) = 0;
  *(longlong *)(iVar39 + 0x10) = local_58a0;
  *(undefined4 *)(local_58dc + -0x44) = 0;
  piVar14 = operator_new(0x10);
  puVar42 = ppuVar5[0x306];
  piVar14[1] = iVar39;
  piVar14[2] = 0x14;
  *piVar14 = (int)(puVar42 + 8);
  local_58e0[-2] = (float)piVar14;
  piVar14[3] = 1;
  local_5960 = ppuVar5[0x4ee];
  std::thread::_M_start_thread(puVar10 + -0x44,local_5894,local_5960);
  if ((int *)local_58e0[-2] != (int *)0x0) {
    (**(code **)(*(int *)local_58e0[-2] + 4))();
  }
  puVar10 = local_58dc;
  if (*(int *)(iVar39 + 0x6c) != 0) goto LAB_00046c96;
  *(undefined4 *)(local_58dc + -0x48) = 0;
  *(undefined4 *)(iVar39 + 0x6c) = *(undefined4 *)(local_58dc + -0x44);
  piVar14 = operator_new(0x10);
  pfVar45 = local_58e0;
  puVar42 = local_58b8[0x3eb];
  piVar14[1] = iVar39;
  *piVar14 = (int)(puVar42 + 8);
  puVar42 = local_58b8[0x2de];
  piVar14[3] = 0;
  local_58e0[-2] = (float)piVar14;
  piVar14[2] = (int)puVar42;
  std::thread::_M_start_thread(puVar10 + -0x48,local_5894,local_5960);
  if ((int *)pfVar45[-2] != (int *)0x0) {
    (**(code **)(*(int *)pfVar45[-2] + 4))();
  }
  puVar10 = local_58dc;
  if (*(int *)(iVar39 + 0xcb2c) != 0) goto LAB_00046c96;
  uVar22 = *(undefined4 *)(local_58dc + -0x48);
  *(undefined4 *)(local_58dc + -0x40) = 0;
  *(longlong *)(local_5934 + 2) = local_58b0;
  *(undefined4 *)(iVar39 + 0xcb2c) = uVar22;
  piVar14 = operator_new(0x10);
  pfVar45 = local_58e0;
  puVar42 = local_58b8[0x4ec];
  piVar14[3] = 1;
  piVar14[1] = (int)local_5934;
  *piVar14 = (int)(puVar42 + 8);
  local_58e0[-2] = (float)piVar14;
  piVar14[2] = 0xc;
  std::thread::_M_start_thread(puVar10 + -0x40,local_5894,local_5960);
  if ((int *)pfVar45[-2] != (int *)0x0) {
    (**(code **)(*(int *)pfVar45[-2] + 4))();
  }
  if (local_5934[7] != 0) goto LAB_00046c96;
  iVar39 = *(int *)(local_58dc + -0x40);
  local_5934[7] = iVar39;
  FUN_00027098(local_58d8,iVar39,(int)lVar84,(int)((ulonglong)lVar84 >> 0x20));
  piVar14 = DAT_0048e8b4;
  iVar39 = FUN_0002a2a8();
  *(int **)(iVar39 + 0x68) = piVar14;
  iVar39 = FUN_0002a2a8();
  psVar40 = local_5894;
  *(float *)(local_5894 + 8) = 0.0;
  *(int **)(local_5978 + -0x10) = local_58d4;
  local_5898[3] = (int *)(FUN_0002b800 + 1);
  local_5898[2] = (int *)(FUN_00026690 + 1);
  FUN_00026690(local_5894,local_5898,2);
  fVar32 = *(float *)(psVar40 + 4);
  *(float *)local_58a8 = *(float *)psVar40;
  *(float *)(local_58a8 + 4) = fVar32;
  fVar32 = *(float *)(iVar39 + 0x74);
  piVar25 = local_5898[3];
  piVar70 = local_5898[2];
  *(float *)psVar40 = *(float *)(iVar39 + 0x70);
  *(float *)(psVar40 + 4) = fVar32;
  fVar32 = *(float *)(local_58a8 + 4);
  *(float *)(iVar39 + 0x70) = *(float *)local_58a8;
  *(float *)(iVar39 + 0x74) = fVar32;
  pcVar24 = *(code **)(iVar39 + 0x78);
  fVar32 = *(float *)(iVar39 + 0x7c);
  *(code **)(psVar40 + 8) = pcVar24;
  *(int **)(iVar39 + 0x78) = piVar70;
  *(float *)(psVar40 + 0xc) = fVar32;
  *(int **)(iVar39 + 0x7c) = piVar25;
  local_5894 = psVar40;
  if (pcVar24 != (code *)0x0) {
    (*pcVar24)(psVar40,psVar40,3);
  }
  if ((code *)local_5898[2] != (code *)0x0) {
    (*(code *)local_5898[2])(local_5898,local_5898,3);
  }
  iVar39 = FUN_0002a2a8();
  psVar40 = local_5894;
  *(float *)(local_5894 + 8) = 0.0;
  local_5898[3] = (int *)&LAB_000271e8_1;
  local_5898[2] = (int *)(FUN_000266b4 + 1);
  FUN_000266b4(local_5894,local_5898,2);
  fVar32 = *(float *)(psVar40 + 4);
  *(float *)local_58a8 = *(float *)psVar40;
  *(float *)(local_58a8 + 4) = fVar32;
  fVar32 = *(float *)(iVar39 + 0x84);
  piVar25 = local_5898[3];
  piVar70 = local_5898[2];
  *(float *)psVar40 = *(float *)(iVar39 + 0x80);
  *(float *)(psVar40 + 4) = fVar32;
  fVar32 = *(float *)(local_58a8 + 4);
  *(float *)(iVar39 + 0x80) = *(float *)local_58a8;
  *(float *)(iVar39 + 0x84) = fVar32;
  pcVar24 = *(code **)(iVar39 + 0x88);
  fVar32 = *(float *)(iVar39 + 0x8c);
  *(code **)(psVar40 + 8) = pcVar24;
  *(int **)(iVar39 + 0x88) = piVar70;
  *(float *)(psVar40 + 0xc) = fVar32;
  *(int **)(iVar39 + 0x8c) = piVar25;
  local_5894 = psVar40;
  if (pcVar24 != (code *)0x0) {
    (*pcVar24)(psVar40,psVar40,3);
  }
  if ((code *)local_5898[2] != (code *)0x0) {
    (*(code *)local_5898[2])(local_5898,local_5898,3);
  }
  iVar39 = FUN_000298bc();
  psVar40 = local_5894;
  *(float *)(local_5894 + 8) = 0.0;
  local_5898[3] = (int *)&LAB_00028ed0_1;
  local_5898[2] = (int *)(FUN_000266d0 + 1);
  FUN_000266d0(local_5894,local_5898,2);
  fVar32 = *(float *)(psVar40 + 4);
  *(float *)local_58a8 = *(float *)psVar40;
  *(float *)(local_58a8 + 4) = fVar32;
  fVar32 = *(float *)(iVar39 + 0x2c);
  piVar25 = local_5898[3];
  piVar70 = local_5898[2];
  *(float *)psVar40 = *(float *)(iVar39 + 0x28);
  *(float *)(psVar40 + 4) = fVar32;
  fVar32 = *(float *)(local_58a8 + 4);
  *(float *)(iVar39 + 0x28) = *(float *)local_58a8;
  *(float *)(iVar39 + 0x2c) = fVar32;
  pcVar24 = *(code **)(iVar39 + 0x30);
  fVar32 = *(float *)(iVar39 + 0x34);
  *(code **)(psVar40 + 8) = pcVar24;
  *(int **)(iVar39 + 0x30) = piVar70;
  *(float *)(psVar40 + 0xc) = fVar32;
  *(int **)(iVar39 + 0x34) = piVar25;
  local_5894 = psVar40;
  if (pcVar24 != (code *)0x0) {
    (*pcVar24)(psVar40,psVar40,3);
  }
  if ((code *)local_5898[2] != (code *)0x0) {
    (*(code *)local_5898[2])(local_5898,local_5898,3);
  }
  iVar39 = FUN_0002a9a8();
  psVar40 = local_5894;
  *(float *)(local_5894 + 8) = 0.0;
  *(int **)(local_5978 + -0x10) = local_58d4;
  local_5898[3] = (int *)&LAB_000266ec_1;
  local_5898[2] = (int *)(FUN_00026720 + 1);
  FUN_00026720(local_5894,local_5898,2);
  fVar32 = *(float *)(psVar40 + 4);
  *(float *)local_58a8 = *(float *)psVar40;
  *(float *)(local_58a8 + 4) = fVar32;
  fVar32 = *(float *)(iVar39 + 0x40);
  piVar25 = local_5898[3];
  piVar70 = local_5898[2];
  *(float *)psVar40 = *(float *)(iVar39 + 0x3c);
  *(float *)(psVar40 + 4) = fVar32;
  fVar32 = *(float *)(local_58a8 + 4);
  *(float *)(iVar39 + 0x3c) = *(float *)local_58a8;
  *(float *)(iVar39 + 0x40) = fVar32;
  pcVar24 = *(code **)(iVar39 + 0x44);
  fVar32 = *(float *)(iVar39 + 0x48);
  *(code **)(psVar40 + 8) = pcVar24;
  *(int **)(iVar39 + 0x44) = piVar70;
  *(float *)(psVar40 + 0xc) = fVar32;
  *(int **)(iVar39 + 0x48) = piVar25;
  local_5894 = psVar40;
  if (pcVar24 != (code *)0x0) {
    (*pcVar24)(psVar40,psVar40,3);
  }
  if ((code *)local_5898[2] != (code *)0x0) {
    (*(code *)local_5898[2])(local_5898,local_5898,3);
  }
  iVar39 = FUN_00029eac();
  psVar40 = local_5894;
  *(float *)(local_5894 + 8) = 0.0;
  *(int **)(local_5978 + -0x10) = local_58d4;
  local_5898[1] = piVar14;
  local_5898[3] = (int *)&LAB_0003b1ec_1;
  local_5898[2] = (int *)(FUN_000273c8 + 1);
  FUN_000273c8(local_5894,local_5898,2);
  fVar32 = *(float *)(psVar40 + 4);
  piVar14 = local_5898[3];
  piVar70 = local_5898[2];
  *(float *)local_58a8 = *(float *)psVar40;
  *(float *)(local_58a8 + 4) = fVar32;
  fVar32 = *(float *)(iVar39 + 0xd4);
  *(float *)psVar40 = *(float *)(iVar39 + 0xd0);
  *(float *)(psVar40 + 4) = fVar32;
  fVar32 = *(float *)(local_58a8 + 4);
  *(float *)(iVar39 + 0xd0) = *(float *)local_58a8;
  *(float *)(iVar39 + 0xd4) = fVar32;
  pcVar24 = *(code **)(iVar39 + 0xd8);
  fVar32 = *(float *)(iVar39 + 0xdc);
  *(code **)(psVar40 + 8) = pcVar24;
  *(int **)(iVar39 + 0xd8) = piVar70;
  *(float *)(psVar40 + 0xc) = fVar32;
  *(int **)(iVar39 + 0xdc) = piVar14;
  local_5894 = psVar40;
  if (pcVar24 != (code *)0x0) {
    (*pcVar24)(psVar40,psVar40,3);
  }
  if ((code *)local_5898[2] != (code *)0x0) {
    (*(code *)local_5898[2])(local_5898,local_5898,3);
  }
  iVar39 = FUN_00029eac();
  psVar40 = local_5894;
  local_58e0[-2] = (float)local_58d4;
  *(undefined1 **)(local_5894 + 0xc) = &LAB_00026744_1;
  *(float *)(local_5894 + 8) = 2.20745e-40;
  FUN_0002d4c0(iVar39 + 0xe0,local_5894);
  if (*(code **)(psVar40 + 8) != (code *)0x0) {
    (**(code **)(psVar40 + 8))(psVar40,psVar40,3);
  }
  iVar39 = FUN_00029eac();
  psVar40 = local_5894;
  local_58e0[-2] = (float)local_58d4;
  *(undefined1 **)(local_5894 + 0xc) = &LAB_0002677c_1;
  *(float *)(local_5894 + 8) = 2.20824e-40;
  FUN_0002d28c(iVar39 + 0xf0,local_5894);
  if (*(code **)(psVar40 + 8) != (code *)0x0) {
    (**(code **)(psVar40 + 8))(psVar40,psVar40,3);
  }
  iVar39 = FUN_00029f14();
  psVar40 = local_5894;
  local_58e0[-2] = (float)local_58d4;
  *(undefined1 **)(local_5894 + 0xc) = &LAB_00026744_1;
  *(float *)(local_5894 + 8) = 2.20745e-40;
  FUN_0002d4c0(iVar39 + 0x500,local_5894);
  if (*(code **)(psVar40 + 8) != (code *)0x0) {
    (**(code **)(psVar40 + 8))(psVar40,psVar40,3);
  }
  FUN_001e9fd8();
  if ((int *)local_588c[-2] != (int *)0x0) {
    (**(code **)(*(int *)local_588c[-2] + 8))();
  }
  local_5950 = local_51e8;
  puVar10 = local_58dc + -0x18;
  uStack_5228 = 0;
  *(undefined4 *)(local_58dc + -0x18) = 0x6e616373;
  *(undefined4 *)(local_5918 + -0x14) = 0;
  local_58dc[-0x14] = 0;
  *(undefined4 *)(local_5924 + 0x14) = 0;
  *(undefined4 *)(local_5918 + -0x10) = 0;
  *(undefined1 **)(local_5924 + 0xc) = local_5918 + -0x14;
  *(undefined1 **)(local_5924 + 0x10) = local_5918 + -0x14;
  FUN_00027560(local_5224,puVar10);
  puVar23 = local_5950;
  local_5914 = auStack_5668;
  FUN_00033520(auStack_5684,local_5924,local_5950 + -0x10);
  puVar31 = (undefined4 *)puVar23[-0xf];
  if (puVar31 != puVar23 + -0xd) {
    operator_delete(puVar31);
  }
  puVar23 = local_5950;
  local_5950[-9] = 1;
  FUN_00027560(local_5950 + -8,&DAT_003cd5d8);
  FUN_00033520(local_5914 + -0x14,local_5924,puVar23 + -9);
  if ((undefined4 *)puVar23[-8] != puVar23 + -6) {
    operator_delete((undefined4 *)puVar23[-8]);
  }
  FUN_000294b0(&DAT_0048e77c);
  FUN_000294b0(&DAT_0048e838);
  piVar14 = operator_new(0x1e0);
  FUN_00210748(piVar14,local_5930);
  DAT_0048e634 = piVar14;
  if (local_5890 != (undefined *)0x0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e838);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
  }
  puVar23 = local_58a4;
  piVar14 = DAT_0048e634;
  puVar75 = local_58a4 + -4;
  pcVar24 = *(code **)(*DAT_0048e634 + 8);
  local_58a4[-2] = 0;
  puVar31 = operator_new(8);
  puVar23[-4] = puVar31;
  *puVar31 = 0x3681d;
  local_5948 = local_58b8[0x556];
  puVar23[-1] = local_5948;
  local_594c = local_58b8[0x552];
  puVar23[-2] = local_594c;
  uVar22 = (*pcVar24)(piVar14,local_5924,&DAT_0048e858,puVar75);
  pcVar24 = (code *)puVar23[-2];
  *(undefined4 *)(local_58dc + -0x78) = uVar22;
  if (pcVar24 != (code *)0x0) {
    (*pcVar24)(puVar75,puVar75,3);
  }
  local_5944 = (code *)local_58b8[0x519];
  if (*(code **)(*DAT_0048e634 + 0x10) == local_5944) {
    if ((uint)(DAT_0048e634[0x73] - DAT_0048e634[0x72] >> 2) <= *(uint *)(local_58dc + -0x78)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_out_of_range_fmt
                ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)");
    }
    DAT_0048eb34 = *(int **)(DAT_0048e634[0x72] + *(uint *)(local_58dc + -0x78) * 4);
  }
  else {
    DAT_0048eb34 = (int *)(**(code **)(*DAT_0048e634 + 0x10))();
  }
  psVar40 = local_5894;
  local_58b4 = (uint *)(local_58dc + -0x78);
  pcVar24 = *(code **)(*DAT_0048eb34 + 0x40);
  *(float *)(local_5894 + 0xc) = 2.85597e-40;
  local_58e0[-2] = (float)local_58b4;
  *(float *)(local_5894 + 8) = 2.20874e-40;
  (*pcVar24)(DAT_0048eb34,local_5894);
  if (*(code **)(psVar40 + 8) != (code *)0x0) {
    (**(code **)(psVar40 + 8))(psVar40,psVar40,3);
  }
  poVar11 = local_59c4;
  std::__ostream_insert<char,std::char_traits<char>>(local_59c4,"Added trajectory with ID \'",0x1a);
  poVar11 = (ostream *)std::ostream::operator<<(poVar11,*(int *)(local_58dc + -0x78));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"\'.",2);
  std::endl<char,std::char_traits<char>>(poVar11);
  piVar14 = DAT_0048eb34;
  pcVar24 = *(code **)(*DAT_0048eb34 + 0x20);
  uVar22 = FUN_000acbdc();
  ppVar60 = local_592c;
  *(undefined4 *)((int)local_592c + 0x40) = 0;
  *(undefined4 *)((int)ppVar60 + 0x44) = 0;
  ppVar60[3].__data.__lock = 0;
  *(undefined4 *)((int)ppVar60 + 0x4c) = 0;
  local_5994 = (ostream *)((int)ppVar60 + 0x40);
  *(undefined4 *)((int)ppVar60 + 0x50) = 0;
  *(undefined4 *)((int)ppVar60 + 0x54) = 0;
  ppVar60[4].__data.__lock = 0;
  *(undefined4 *)((int)ppVar60 + 100) = 0;
  *(undefined4 *)((int)ppVar60 + 0x68) = 0;
  *(undefined4 *)((int)ppVar60 + 0x6c) = 0;
  *(undefined4 *)((int)ppVar60 + 0x70) = 0;
  *(undefined4 *)((int)ppVar60 + 0x74) = 0;
  ppVar60[5].__data.__lock = 0;
  *(undefined4 *)((int)ppVar60 + 0x7c) = 0x3ff00000;
  FUN_00036d10(ppVar60,uVar22,local_5994);
  (*pcVar24)(piVar14,ppVar60);
  (ppVar60->__data).__lock = 0;
  (ppVar60->__data).__count = 0;
  (ppVar60->__data).__owner = 0;
  (ppVar60->__data).__kind = 0;
  (ppVar60->__data).__nusers = 0;
  (ppVar60->__data).field5_0x14.__spins = 0;
  *(undefined4 *)((int)ppVar60 + 0x20) = 0;
  *(undefined4 *)((int)ppVar60 + 0x24) = 0;
  *(undefined4 *)((int)ppVar60 + 0x28) = 0;
  *(undefined4 *)((int)ppVar60 + 0x2c) = 0;
  ppVar60[2].__data.__lock = 0;
  *(undefined4 *)((int)ppVar60 + 0x34) = 0;
  iVar39 = local_5968;
  *(undefined4 *)((int)ppVar60 + 0x38) = 0;
  *(undefined4 *)((int)ppVar60 + 0x3c) = 0x3ff00000;
  FUN_000ed5ec(iVar39,ppVar60,1);
  (ppVar60->__data).__lock = 0;
  (ppVar60->__data).__count = 0;
  (ppVar60->__data).__owner = 0;
  (ppVar60->__data).__kind = 0;
  (ppVar60->__data).__nusers = 0;
  (ppVar60->__data).field5_0x14.__spins = 0;
  *(undefined4 *)((int)ppVar60 + 0x20) = 0;
  *(undefined4 *)((int)ppVar60 + 0x24) = 0;
  *(undefined4 *)((int)ppVar60 + 0x28) = 0;
  *(undefined4 *)((int)ppVar60 + 0x2c) = 0;
  ppVar60[2].__data.__lock = 0;
  *(undefined4 *)((int)ppVar60 + 0x34) = 0;
  iVar39 = local_596c;
  *(undefined4 *)((int)ppVar60 + 0x38) = 0;
  *(undefined4 *)((int)ppVar60 + 0x3c) = 0x3ff00000;
  FUN_000ed5ec(iVar39,ppVar60,1);
  ppiVar6 = local_5898;
  puVar4 = local_58dc;
  puVar33 = local_5918;
  *(uint **)(local_5990 + -0x30) = local_58b4;
  *(undefined1 **)(local_5918 + 0xc) = local_5918 + 4;
  *(undefined1 **)(local_5918 + 0x10) = local_5918 + 4;
  *(undefined4 *)(local_5918 + 8) = 0;
  *(undefined4 *)(local_58dc + -0x10) = (undefined4)DAT_0048e920;
  *(undefined4 *)(local_58dc + -0xc) = DAT_0048e920._4_4_;
  *(undefined4 *)(local_5918 + 4) = 0;
  *(undefined4 *)(local_5918 + 0x14) = 0;
  FUN_00201e40(0xd2f1a9fc,local_5898);
  psVar40 = local_5894;
  local_58a0._0_4_ = auStack_5768;
  local_5938 = puVar4 + -0x10;
  *(int ***)(local_5894 + 4) = ppiVar6;
  local_58e0[-2] = (float)local_5938;
  FUN_00027588(auStack_57dc,puVar33,local_58a8,local_5894);
  local_599c = auStack_50e8;
  *(undefined4 *)(puVar4 + -0x74) = 0;
  iVar62 = local_588c[-2];
  local_5150 = DAT_0048e8b0;
  piStack_514c = DAT_0048e8b4;
  iStack_5148 = (int)DAT_0048e8b8;
  iStack_5144 = DAT_0048e8b8._4_4_;
  local_5140 = (int)DAT_0048e8c0;
  iStack_513c = DAT_0048e8c0._4_4_;
  iStack_5138 = DAT_0048e8c8;
  iStack_5134 = DAT_0048e8cc;
  local_5130 = DAT_0048e8d0;
  iStack_512c = DAT_0048e8d4;
  iStack_5128 = DAT_0048e8d8;
  iStack_5124 = DAT_0048e8dc;
  local_58dc = puVar4;
  piVar14 = operator_new(0x48);
  iVar39 = *(int *)(local_599c + -0x68);
  iVar7 = *(int *)(local_599c + -100);
  iVar65 = *(int *)(local_599c + -0x60);
  iVar8 = *(int *)(local_599c + -0x5c);
  puVar42 = local_58b8[0x33e];
  piVar14[2] = iVar62;
  *piVar14 = (int)(puVar42 + 8);
  piVar14[4] = iVar39;
  piVar14[5] = iVar7;
  piVar14[6] = iVar65;
  piVar14[7] = iVar8;
  iVar39 = *(int *)(local_599c + -0x58);
  iVar7 = *(int *)(local_599c + -0x54);
  iVar65 = *(int *)(local_599c + -0x50);
  iVar8 = *(int *)(local_599c + -0x4c);
  local_58e0[-2] = (float)piVar14;
  local_5a30 = local_58dc + -0x74;
  piVar14[8] = iVar39;
  piVar14[9] = iVar7;
  piVar14[10] = iVar65;
  piVar14[0xb] = iVar8;
  iVar39 = *(int *)(local_599c + -0x44);
  iVar7 = *(int *)(local_599c + -0x40);
  iVar65 = *(int *)(local_599c + -0x3c);
  piVar14[0xc] = *(int *)(local_599c + -0x48);
  piVar14[0xd] = iVar39;
  piVar14[0xe] = iVar7;
  piVar14[0xf] = iVar65;
  piVar14[0x10] = (int)&LAB_0003b3e0_1;
  std::thread::_M_start_thread(local_5a30,psVar40,local_5960);
  if ((int *)local_58e0[-2] != (int *)0x0) {
    (**(code **)(*(int *)local_58e0[-2] + 4))();
  }
  local_59b4 = aiStack_5068;
  iVar39 = local_588c[-2];
  *(undefined4 *)(local_58dc + -0x70) = 0;
  local_5090 = iVar39;
  FUN_0002e114(local_508c,local_5980);
  piVar70 = local_59b4;
  iVar7 = DAT_0048e8b8._4_4_;
  iVar39 = (int)DAT_0048e8b8;
  piVar14 = DAT_0048e8b4;
  local_591c = local_59b4 + -10;
  local_59b4[-6] = DAT_0048e8b0;
  piVar70[-5] = (int)piVar14;
  piVar70[-4] = iVar39;
  piVar70[-3] = iVar7;
  iVar65 = DAT_0048e8cc;
  iVar7 = DAT_0048e8c8;
  iVar39 = DAT_0048e8c0._4_4_;
  piVar70[-2] = (int)DAT_0048e8c0;
  piVar70[-1] = iVar39;
  *piVar70 = iVar7;
  piVar70[1] = iVar65;
  iVar65 = DAT_0048e8dc;
  iVar7 = DAT_0048e8d8;
  iVar39 = DAT_0048e8d4;
  piVar70[2] = DAT_0048e8d0;
  piVar70[3] = iVar39;
  piVar70[4] = iVar7;
  piVar70[5] = iVar65;
  local_591c[0x10] = 0x350c1;
  piVar25 = operator_new(0x50);
  piVar70 = local_591c;
  piVar14 = local_59b4;
  iVar39 = local_59b4[-6];
  iVar7 = local_59b4[-5];
  iVar65 = local_59b4[-4];
  iVar8 = local_59b4[-3];
  piVar16 = local_59b4 + -2;
  iVar62 = local_59b4[-10];
  *piVar25 = (int)(local_58b8[0x2fc] + 8);
  local_58b0._0_4_ = (undefined4 **)local_591c[1];
  piVar25[2] = iVar62;
  local_58c0._0_4_ = (_Rb_tree_node_base *)local_591c[2];
  piVar25[3] = (int)(undefined4 **)local_58b0;
  iVar62 = local_591c[3];
  piVar25[4] = (int)(_Rb_tree_node_base *)local_58c0;
  local_591c[1] = 0;
  piVar25[5] = iVar62;
  piVar70[2] = 0;
  local_59f8 = local_58dc;
  piVar25[6] = iVar39;
  piVar25[7] = iVar7;
  piVar25[8] = iVar65;
  piVar25[9] = iVar8;
  iVar39 = *piVar16;
  iVar7 = piVar14[-1];
  iVar65 = *piVar14;
  iVar8 = piVar14[1];
  piVar70[3] = 0;
  pfVar45 = local_58e0;
  piVar25[10] = iVar39;
  piVar25[0xb] = iVar7;
  piVar25[0xc] = iVar65;
  piVar25[0xd] = iVar8;
  local_59f8 = local_59f8 + -0x70;
  iVar39 = piVar14[3];
  iVar7 = piVar14[4];
  iVar65 = piVar14[5];
  iVar8 = piVar70[0x10];
  piVar25[0xe] = piVar14[2];
  piVar25[0xf] = iVar39;
  piVar25[0x10] = iVar7;
  piVar25[0x11] = iVar65;
  local_58e0[-2] = (float)piVar25;
  piVar25[0x12] = iVar8;
  std::thread::_M_start_thread(local_59f8,local_5894,local_5960);
  if ((int *)pfVar45[-2] != (int *)0x0) {
    (**(code **)(*(int *)pfVar45[-2] + 4))();
  }
  if ((void *)local_591c[1] != (void *)0x0) {
    operator_delete((void *)local_591c[1]);
  }
  puVar33 = local_58dc;
  *(undefined4 *)(local_58dc + -0x6c) = 0;
  iVar39 = local_588c[-2];
  piVar14 = operator_new(0xc);
  local_5a34 = puVar33 + -0x6c;
  puVar42 = local_58b8[0x309];
  piVar14[1] = iVar39;
  *piVar14 = (int)(puVar42 + 8);
  local_58e0[-2] = (float)piVar14;
  piVar14[2] = (int)&LAB_00027a0c_1;
  std::thread::_M_start_thread(local_5a34,local_5894,local_5960);
  if ((int *)local_58e0[-2] != (int *)0x0) {
    (**(code **)(*(int *)local_58e0[-2] + 4))();
  }
  puVar33 = local_58dc;
  *(undefined4 *)(local_58dc + -0x68) = 0;
  iVar7 = *(int *)(local_58dc + -0x78);
  iVar39 = local_588c[-2];
  piVar14 = operator_new(0x10);
  local_5a38 = puVar33 + -0x68;
  puVar42 = local_58b8[0x357];
  piVar14[1] = iVar39;
  piVar14[2] = iVar7;
  *piVar14 = (int)(puVar42 + 8);
  local_58e0[-2] = (float)piVar14;
  piVar14[3] = (int)&LAB_00031448_1;
  std::thread::_M_start_thread(local_5a38,local_5894,local_5960);
  if ((int *)local_58e0[-2] != (int *)0x0) {
    (**(code **)(*(int *)local_58e0[-2] + 4))();
  }
  *(undefined4 *)(local_58dc + -100) = 0;
  iVar7 = local_588c[-2];
  iVar65 = *(int *)(local_58dc + -0x78);
  iVar39 = local_588c[-1];
  piVar14 = operator_new(0x14);
  local_5a3c = local_58dc + -100;
  puVar42 = local_58b8[0x54d];
  piVar14[1] = iVar39;
  piVar14[2] = iVar7;
  *piVar14 = (int)(puVar42 + 8);
  piVar14[3] = iVar65;
  local_58e0[-2] = (float)piVar14;
  piVar14[4] = 0x3e8f5;
  std::thread::_M_start_thread(local_5a3c,local_5894,local_5960);
  if ((int *)local_58e0[-2] != (int *)0x0) {
    (**(code **)(*(int *)local_58e0[-2] + 4))();
  }
  lVar15 = syscall(0xe0);
  puVar33 = local_58dc;
  *(undefined4 *)(local_58dc + -0x60) = 0;
  piVar14 = operator_new(0xc);
  puVar42 = local_58b8[0x267];
  piVar14[1] = lVar15;
  *piVar14 = (int)(puVar42 + 8);
  local_58e0[-2] = (float)piVar14;
  piVar14[2] = (int)&LAB_00027188_1;
  std::thread::_M_start_thread(puVar33 + -0x60,local_5894,local_5960);
  if ((int *)local_58e0[-2] != (int *)0x0) {
    (**(code **)(*(int *)local_58e0[-2] + 4))();
  }
  std::thread::detach();
  local_58a0 = CONCAT44(local_58a0._4_4_,(undefined1 *)local_58a0);
  if (*(int *)(local_58dc + -0x60) != 0) goto LAB_00046c96;
  iVar39 = FUN_0004be1c();
  puVar33 = local_599c;
  if (iVar39 != 0) {
    *(undefined4 *)(local_599c + -0x70) = 0;
    piVar14 = operator_new(8);
    puVar42 = local_58b8[0x4fa];
    piVar14[1] = 0x2ea4d;
    local_58e0[-2] = (float)piVar14;
    *piVar14 = (int)(puVar42 + 8);
    std::thread::_M_start_thread(puVar33 + -0x70,local_5894,local_5960);
    if ((int *)local_58e0[-2] != (int *)0x0) {
      (**(code **)(*(int *)local_58e0[-2] + 4))();
    }
    std::thread::detach();
    if (*(int *)(local_599c + -0x70) != 0) goto LAB_00046c96;
  }
  psVar40 = local_5894;
  piVar14 = (int *)local_588c[-2];
  if (piVar14 != (int *)0x0) {
    pcVar24 = *(code **)(*piVar14 + 0x94);
    local_58e0[-2] = (float)local_58b4;
    *(undefined1 **)(local_5894 + 0xc) = &LAB_0003db88_1;
    *(float *)(local_5894 + 8) = 2.20925e-40;
    (*pcVar24)(piVar14,local_5894);
    if (*(code **)(psVar40 + 8) != (code *)0x0) {
      (**(code **)(psVar40 + 8))(psVar40,psVar40,3);
    }
  }
  FUN_00027560(local_59c0,puVar10);
  memset(local_5898,0,0x1c28);
  local_5970 = local_58a4 + -0x1c;
  local_51a4 = (void *)0x0;
  local_51a0 = 0;
  local_58a4[-0x1c] = 0;
  local_519c = 0;
  local_5198 = 0;
  local_5194 = 0;
  local_5190 = 0;
  local_518c = 0;
  local_5188 = (void *)0x0;
  local_5184 = (void *)0x0;
  uStack_51a8 = 0;
  local_58a4[-0x1b] = 0;
  local_58a4[-0x1a] = 0;
  FUN_00035c4c(&uStack_51a8,0);
  pvStack_51d0 = (void *)0x0;
  local_51cc = 0;
  local_51c8 = 0;
  local_51c4 = 0;
  local_51c0 = 0;
  local_51bc = 0;
  local_51b8 = 0;
  local_51b4 = 0;
  local_51b0 = 0;
  local_51ac = 0;
  local_5988 = auStack_5168;
  local_5974 = &pvStack_51d0;
  FUN_00035c4c(&pvStack_51d0,0);
  puVar10 = local_5988;
  iVar39 = *(int *)(local_5988 + -0x40);
  if (iVar39 != 0) {
    puVar31 = (undefined4 *)(local_5988 + -0x28);
    puVar75 = (undefined4 *)(local_5988 + -0x34);
    uVar22 = *(undefined4 *)(local_5988 + -0x30);
    uVar34 = *(undefined4 *)(local_5988 + -0x2c);
    local_51a0 = local_51c8;
    puVar23 = (undefined4 *)(local_5988 + -0x50);
    local_519c = local_51c4;
    local_5198 = local_51c0;
    local_5194 = local_51bc;
    local_5974 = &pvStack_51d0;
    *(undefined4 *)(local_5988 + -0x60) = *(undefined4 *)(local_5988 + -0x38);
    *(undefined4 *)(puVar10 + -0x5c) = *puVar75;
    *(undefined4 *)(puVar10 + -0x58) = uVar22;
    *(undefined4 *)(puVar10 + -0x54) = uVar34;
    ppvVar3 = local_5974;
    local_5190 = local_51b8;
    local_58b0._0_4_ = (undefined4 **)local_51b4;
    uVar22 = *(undefined4 *)(puVar10 + -0x24);
    uVar34 = *(undefined4 *)(puVar10 + -0x20);
    uVar35 = *(undefined4 *)(puVar10 + -0x1c);
    local_58c0._0_4_ = local_5974[8];
    local_58c8._0_4_ = local_5974[9];
    *puVar23 = *puVar31;
    *(undefined4 *)(puVar10 + -0x4c) = uVar22;
    *(undefined4 *)(puVar10 + -0x48) = uVar34;
    *(undefined4 *)(puVar10 + -0x44) = uVar35;
    local_5188 = (_Rb_tree_node_base *)local_58c0;
    puVar10 = local_5988;
    uVar22 = *(undefined4 *)(local_5988 + -0x68);
    pvVar13 = ppvVar3[1];
    local_518c = (int)(undefined4 **)local_58b0;
    *(int *)(local_5988 + -0x68) = iVar39;
    local_5184 = (_Rb_tree_node_base *)local_58c8;
    *(undefined4 *)(puVar10 + -0x40) = uVar22;
    ppvVar3[1] = local_51a4;
    local_51a4 = pvVar13;
  }
  FUN_000338c0(&uStack_51a8);
  *(undefined4 *)(local_5920 + -0x50) = 0;
  local_5984[3] = 0;
  local_5984[4] = 0;
  local_5984[5] = 0;
  local_5984[1] = 0;
  local_5984[2] = 0;
  *(undefined4 *)(local_5920 + -0x34) = 0;
  *(undefined4 *)(local_595c + 0x14) = 0;
  *(undefined4 *)(local_5920 + -0x30) = 0;
  *(undefined1 **)(local_595c + 0xc) = local_5920 + -0x34;
  *(undefined1 **)(local_595c + 0x10) = local_5920 + -0x34;
  lVar15 = syscall(0xe0);
  puVar10 = local_58dc;
  *(undefined4 *)(local_58dc + -0x5c) = 0;
  piVar14 = operator_new(0xc);
  puVar42 = local_58b8[0x52d];
  piVar14[1] = lVar15;
  ppVar60 = (pthread_mutex_t *)(FUN_00026ce4 + 1);
  *piVar14 = (int)(puVar42 + 8);
  local_58e0[-2] = (float)piVar14;
  piVar14[2] = 0x26ce5;
  std::thread::_M_start_thread(puVar10 + -0x5c,local_5894,local_5960);
  if ((int *)local_58e0[-2] != (int *)0x0) {
    (**(code **)(*(int *)local_58e0[-2] + 4))();
  }
  std::thread::detach();
  local_5910._0_4_ = -NAN;
  fVar82 = 0.0;
  local_58e8 = 0;
  local_59b0 = 0;
  local_58e4 = (pthread_mutex_t *)0x0;
  local_597c = 0.0;
  local_59b8 = 1;
  local_59a8 = 0;
  *(undefined4 *)(local_58dc + -0x58) = 0;
  DAT_0048e5c4 = 1;
  fVar32 = 0.0;
LAB_00042692:
  do {
    poVar11 = local_59c4;
    if (DAT_0048ea08 != 0) goto LAB_00045f22;
    DAT_0048ea04 = DAT_0048ea04 + 1;
    iVar39 = FUN_00048e58();
    uVar22 = (undefined4)((ulonglong)in_d0 >> 0x20);
    if (iVar39 != 0) {
      puVar10 = (undefined1 *)local_58a0 + -0x6c;
      FUN_0024f8a8(puVar10,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                   0x162a);
      poVar11 = (ostream *)FUN_0024ffcc(puVar10);
      std::__ostream_insert<char,std::char_traits<char>>(poVar11,"reseting...",0xb);
      std::endl<char,std::char_traits<char>>(poVar11);
      FUN_0024ff84(puVar10);
      FUN_000294b0(&DAT_0048e77c);
      (**(code **)(*DAT_0048e634 + 0x14))(DAT_0048e634,*local_58b4);
      FUN_000294b0(&DAT_0048e838);
      FUN_000294b0(&DAT_0048eb38);
      piVar14 = DAT_0048e634;
      if (DAT_0048e634 != (int *)0x0) {
        if (*(code **)(*DAT_0048e634 + 4) == (code *)local_58b8[0x4c7]) {
          iVar39 = DAT_0048e634[0x75];
          iVar7 = DAT_0048e634[0x76];
          bVar74 = iVar39 != iVar7;
          if (bVar74) {
            ppVar60 = (pthread_mutex_t *)(iVar39 + 4);
          }
          *DAT_0048e634 = (int)(local_58b8[0x2a6] + 8);
          while (bVar74) {
            pvVar13 = *(void **)((int)ppVar60 + -4);
            pvVar61 = *(void **)(iVar39 + 4);
            if (pvVar13 != pvVar61) {
              pvVar43 = (void *)((int)pvVar13 + 8);
              do {
                if (pvVar43 != *(void **)((int)pvVar43 + -8)) {
                  operator_delete(*(void **)((int)pvVar43 + -8));
                }
                pvVar13 = (void *)((int)pvVar13 + 0x1c);
                pvVar43 = (void *)((int)pvVar43 + 0x1c);
              } while (pvVar61 != pvVar13);
              pvVar13 = *(void **)((int)ppVar60 + -4);
            }
            if (pvVar13 != (void *)0x0) {
              operator_delete(pvVar13);
            }
            iVar39 = iVar39 + 0x148;
            ppVar60 = (pthread_mutex_t *)((int)ppVar60 + 0x148);
            bVar74 = iVar7 != iVar39;
          }
          if ((void *)piVar14[0x75] != (void *)0x0) {
            operator_delete((void *)piVar14[0x75]);
          }
          piVar25 = (int *)piVar14[0x73];
          piVar70 = (int *)piVar14[0x72];
          while (piVar70 != piVar25) {
            piVar52 = piVar70 + 1;
            piVar16 = (int *)*piVar70;
            piVar70 = piVar52;
            if (piVar16 != (int *)0x0) {
              (**(code **)(*piVar16 + 4))();
            }
          }
          if ((void *)piVar14[0x72] != (void *)0x0) {
            operator_delete((void *)piVar14[0x72]);
          }
          if ((int *)piVar14[0x71] != (int *)0x0) {
            (**(code **)(*(int *)piVar14[0x71] + 4))();
          }
          if ((int *)piVar14[0x70] != (int *)0x0) {
            (**(code **)(*(int *)piVar14[0x70] + 4))();
          }
          FUN_00200c44(piVar14 + 0x46);
          operator_delete(piVar14,0x1e0);
        }
        else {
          (**(code **)(*DAT_0048e634 + 4))(DAT_0048e634);
        }
      }
      piVar14 = operator_new(0x1e0);
      FUN_00210748(piVar14,local_5930);
      puVar23 = local_58a4;
      local_58a4[2] = 0;
      DAT_0048e634 = piVar14;
      puVar31 = operator_new(8);
      *puVar23 = puVar31;
      puVar23[3] = local_5948;
      *puVar31 = 0x3681d;
      puVar23[2] = local_594c;
      local_58a4 = puVar23;
      uVar41 = FUN_0020fe60(piVar14,local_5924,&DAT_0048e858,puVar23);
      pcVar24 = (code *)local_58a4[2];
      *local_58b4 = uVar41;
      if (pcVar24 != (code *)0x0) {
        (*pcVar24)(local_58a4,local_58a4,3);
      }
      if (*(code **)(*DAT_0048e634 + 0x10) == local_5944) {
        if ((uint)(DAT_0048e634[0x73] - DAT_0048e634[0x72] >> 2) <= *local_58b4) {
                    /* WARNING: Subroutine does not return */
          std::__throw_out_of_range_fmt
                    ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)");
        }
        DAT_0048eb34 = *(int **)(DAT_0048e634[0x72] + *local_58b4 * 4);
      }
      else {
        DAT_0048eb34 = (int *)(**(code **)(*DAT_0048e634 + 0x10))();
      }
      psVar40 = local_5894;
      pcVar24 = *(code **)(*DAT_0048eb34 + 0x40);
      *(float *)(local_5894 + 0xc) = 2.85676e-40;
      *(uint **)local_5894 = local_58b4;
      *(float *)(local_5894 + 8) = 2.20975e-40;
      (*pcVar24)(DAT_0048eb34,local_5894);
      if (*(code **)(psVar40 + 8) != (code *)0x0) {
        (**(code **)(psVar40 + 8))(psVar40,psVar40,3);
      }
      if (local_5890 != (undefined *)0x0) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048eb38);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e838);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
      }
      piVar14 = local_591c;
      iVar39 = FUN_00049034(local_591c,local_4f38,local_4998);
      ppVar60 = local_592c;
      if (iVar39 == 0) {
        p_Var2 = (__pthread_mutex_s *)local_592c->__size;
        *(char *)((int)p_Var2 + 0) = '\0';
        *(char *)((int)p_Var2 + 1) = '\0';
        *(char *)((int)p_Var2 + 2) = '\0';
        *(char *)((int)p_Var2 + 3) = '\0';
        *(char *)((int)p_Var2 + 4) = '\0';
        *(char *)((int)p_Var2 + 5) = '\0';
        *(char *)((int)p_Var2 + 6) = '\0';
        *(char *)((int)p_Var2 + 7) = '\0';
        p_Var2->__owner = 0;
        iVar39 = local_5968;
        p_Var2->__kind = 0;
        p_Var2->__nusers = 0;
        (p_Var2->field5_0x14).__spins = 0;
        *(undefined8 *)((int)ppVar60 + 0x20) = 0;
        *(undefined8 *)((int)ppVar60 + 0x28) = 0;
        ppVar66 = ppVar60 + 2;
        ppVar66->__size[0] = '\0';
        ppVar66->__size[1] = '\0';
        ppVar66->__size[2] = '\0';
        ppVar66->__size[3] = '\0';
        ppVar66->__size[4] = '\0';
        ppVar66->__size[5] = '\0';
        ppVar66->__size[6] = '\0';
        ppVar66->__size[7] = '\0';
        *(undefined4 *)((int)ppVar60 + 0x38) = 0;
        *(undefined4 *)((int)ppVar60 + 0x3c) = 0x3ff00000;
        FUN_000ed5ec(iVar39,ppVar60,1);
        *(char *)((int)p_Var2 + 0) = '\0';
        *(char *)((int)p_Var2 + 1) = '\0';
        *(char *)((int)p_Var2 + 2) = '\0';
        *(char *)((int)p_Var2 + 3) = '\0';
        *(char *)((int)p_Var2 + 4) = '\0';
        *(char *)((int)p_Var2 + 5) = '\0';
        *(char *)((int)p_Var2 + 6) = '\0';
        *(char *)((int)p_Var2 + 7) = '\0';
        p_Var2->__owner = 0;
        iVar39 = local_596c;
        p_Var2->__kind = 0;
        p_Var2->__nusers = 0;
        (p_Var2->field5_0x14).__spins = 0;
        *(undefined8 *)((int)ppVar60 + 0x20) = 0;
        *(undefined8 *)((int)ppVar60 + 0x28) = 0;
        ppVar66 = ppVar60 + 2;
        ppVar66->__size[0] = '\0';
        ppVar66->__size[1] = '\0';
        ppVar66->__size[2] = '\0';
        ppVar66->__size[3] = '\0';
        ppVar66->__size[4] = '\0';
        ppVar66->__size[5] = '\0';
        ppVar66->__size[6] = '\0';
        ppVar66->__size[7] = '\0';
        *(undefined4 *)((int)ppVar60 + 0x38) = 0;
        *(undefined4 *)((int)ppVar60 + 0x3c) = 0x3ff00000;
        FUN_000ed5ec(iVar39,ppVar60,1);
      }
      else {
        FUN_00037220(*piVar14,uVar22,local_4998[0]);
        iVar39 = FUN_0004badc("HOSLAM_SPLIT_ADEBUG",1);
        if (iVar39 != 0) {
          FUN_000f2358(1);
        }
      }
      puVar10 = (undefined1 *)local_58a0;
      puVar33 = (undefined1 *)local_58a0 + -100;
      FUN_0024f8a8(puVar33,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                   0x164f);
      poVar11 = (ostream *)FUN_0024ffcc(puVar33);
      std::__ostream_insert<char,std::char_traits<char>>(poVar11,"Added trajectory with ID \'",0x1a)
      ;
      poVar11 = (ostream *)std::ostream::operator<<(poVar11,*local_58b4);
      std::__ostream_insert<char,std::char_traits<char>>(poVar11,"\'.",2);
      std::endl<char,std::char_traits<char>>(poVar11);
      FUN_0024ff84(puVar33);
      psVar40 = local_58a8;
      local_43f8[0] = local_58b4;
      FUN_00201e40(0xd2f1a9fc,local_58a8);
      *(undefined1 **)local_5894 = local_5938;
      *(string **)(local_5894 + 4) = psVar40;
      FUN_00027588(puVar10 + -0x5c,local_5918,local_43f8,local_5894);
      iVar39 = *local_588c;
      FUN_000294b0((pthread_mutex_t *)(iVar39 + 0x7c));
      piVar14 = (int *)(iVar39 + 0x70);
      if ((int *)*piVar14 != piVar14) {
        piVar70 = (int *)*piVar14;
        do {
          piVar25 = (int *)*piVar70;
          operator_delete(piVar70);
          piVar70 = piVar25;
        } while (piVar25 != piVar14);
      }
      *(int **)(iVar39 + 0x70) = piVar14;
      *(undefined4 *)(iVar39 + 0x78) = 0;
      *(int **)(iVar39 + 0x74) = piVar14;
      if (local_5890 != (undefined *)0x0) {
        pthread_mutex_unlock((pthread_mutex_t *)(iVar39 + 0x7c));
      }
      FUN_000294b0((pthread_mutex_t *)(iVar39 + 0xcb3c));
      *(undefined4 *)(iVar39 + 0xcb34) = *(undefined4 *)(iVar39 + 0xcb30);
      if (local_5890 != (undefined *)0x0) {
        pthread_mutex_unlock((pthread_mutex_t *)(iVar39 + 0xcb3c));
      }
      FUN_000294b0((pthread_mutex_t *)(iVar39 + 0xcaf4));
      FUN_0004d808(local_5330);
      FUN_0004bec4(local_5348);
      FUN_0002c208(local_5318,local_5330,local_5348);
      puVar23 = (undefined4 *)std::__cxx11::string::append((char *)local_5318);
      local_58b0._0_4_ = &local_5360;
      local_5360 = &local_5358;
      puVar31 = puVar23 + 2;
      if ((undefined4 *)*puVar23 == puVar31) {
        local_5358 = *puVar31;
        uStack_5354 = puVar23[3];
        uStack_5350 = puVar23[4];
        uStack_534c = puVar23[5];
      }
      else {
        local_5358 = puVar23[2];
        local_5360 = (undefined4 *)*puVar23;
      }
      local_535c = puVar23[1];
      *(undefined1 *)(puVar23 + 2) = 0;
      *puVar23 = puVar31;
      puVar23[1] = 0;
      if (local_5318[0] != auStack_5310) {
        operator_delete(local_5318[0]);
      }
      if (local_5348[0] != auStack_5340) {
        operator_delete(local_5348[0]);
      }
      if (local_5330[0] != auStack_5328) {
        operator_delete(local_5330[0]);
      }
      puVar10 = local_5914 + -0xc;
      FUN_0024f8a8(puVar10,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_adapter.h",0xf5)
      ;
      poVar11 = (ostream *)FUN_0024ffcc(puVar10);
      std::__ostream_insert<char,std::char_traits<char>>(poVar11,"laser file .good()=",0x13);
      poVar11 = std::ostream::_M_insert<bool>(SUB41(poVar11,0));
      std::__ostream_insert<char,std::char_traits<char>>(poVar11,", .is_open()=",0xd);
      std::__basic_file<char>::is_open();
      std::ostream::_M_insert<bool>(SUB41(poVar11,0));
      FUN_0024ff84(puVar10);
      if (*(int *)(iVar39 + 0xca80) == 0) {
        pcVar50 = (char *)(iVar39 + 0x94);
        FUN_00190648(pcVar50);
        puVar10 = local_5914 + -4;
        FUN_0024f8a8(puVar10,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_adapter.h",
                     0x178);
        poVar11 = (ostream *)FUN_0024ffcc(puVar10);
        std::__ostream_insert<char,std::char_traits<char>>(poVar11,"laser filename=",0xf);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar11,(char *)*(undefined4 **)local_58b0,(int)((undefined4 **)local_58b0)[1]);
        FUN_0024ff84(puVar10);
        FUN_001903a0(pcVar50,(undefined4 **)local_58b0,0x34);
        puVar10 = local_5988;
        if (*(int *)(iVar39 + 0xca80) == 0) {
          puVar33 = local_5988 + -0x18;
          memset(puVar33,0,0x28);
          *(undefined4 *)(puVar10 + -0x14) = 1;
          *(undefined4 *)(local_5988 + -0x18) = 0x736c6d61;
          std::ostream::write(pcVar50,(int)puVar33);
        }
      }
      if (*(undefined4 **)local_58b0 != &local_5358) {
        operator_delete(*(undefined4 **)local_58b0);
      }
      if (local_5890 != (undefined *)0x0) {
        pthread_mutex_unlock((pthread_mutex_t *)(iVar39 + 0xcaf4));
      }
      FUN_000294b0(local_58d8 + 0xcab8);
      *(undefined4 *)(local_58d8 + 0xcab0) = *(undefined4 *)(local_58d8 + 0xcaac);
      if (local_5890 != (undefined *)0x0) {
        pthread_mutex_unlock((pthread_mutex_t *)(local_58d8 + 0xcab8));
      }
      FUN_000294b0(local_58d8 + 0xca94);
      FUN_0004d808(local_52d0);
      FUN_0004bec4(apuStack_52e8);
      FUN_0002c208(local_52b8,local_52d0,apuStack_52e8);
      puVar23 = (undefined4 *)std::__cxx11::string::append((char *)local_52b8);
      puVar31 = puVar23 + 2;
      local_5300 = (undefined4 *)*puVar23;
      if (local_5300 == puVar31) {
        local_52f8 = *puVar31;
        uStack_52f4 = puVar23[3];
        uStack_52f0 = puVar23[4];
        uStack_52ec = puVar23[5];
        local_5300 = &local_52f8;
      }
      else {
        local_52f8 = puVar23[2];
      }
      local_52fc = puVar23[1];
      *(undefined1 *)(puVar23 + 2) = 0;
      *puVar23 = puVar31;
      puVar23[1] = 0;
      if (local_52b8[0] != auStack_52b0) {
        operator_delete(local_52b8[0]);
      }
      if (apuStack_52e8[0] != auStack_52e0) {
        operator_delete(apuStack_52e8[0]);
      }
      if (local_52d0[0] != auStack_52c8) {
        operator_delete(local_52d0[0]);
      }
      FUN_0024f8a8(auStack_5664,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/imu_adapter.h",99);
      poVar11 = (ostream *)FUN_0024ffcc(auStack_5664);
      std::__ostream_insert<char,std::char_traits<char>>(poVar11,"imu file .good()=",0x11);
      poVar11 = std::ostream::_M_insert<bool>(SUB41(poVar11,0));
      std::__ostream_insert<char,std::char_traits<char>>(poVar11,", .is_open()=",0xd);
      std::__basic_file<char>::is_open();
      std::ostream::_M_insert<bool>(SUB41(poVar11,0));
      FUN_0024ff84(auStack_5664);
      puVar42 = local_58d8;
      if (*(int *)(local_58d8 + 0xca18) == 0) {
        FUN_00190648(local_58d8 + 0x2c);
        FUN_001903a0(puVar42 + 0x2c,&local_5300,0x34);
      }
      if (local_5300 != &local_52f8) {
        operator_delete(local_5300);
      }
      if (local_5890 != (undefined *)0x0) {
        pthread_mutex_unlock((pthread_mutex_t *)(local_58d8 + 0xca94));
      }
      if ((int *)*local_58d4 != (int *)0x0) {
        (**(code **)(*(int *)*local_58d4 + 0xc))();
      }
      *(undefined4 *)(local_58dc + -0x7c) = 0;
      FUN_00027eb0();
      FUN_000298bc();
      FUN_0009b4ec();
      FUN_00030b88();
      FUN_000ae104();
      FUN_000294b0(&DAT_0048e9d0);
      pfVar45 = DAT_0048e7f4;
      DAT_0048e810 = 0.0;
      local_58b0._0_4_ = (undefined4 **)DAT_0048e7fc;
      DAT_0048e814 = 0;
      DAT_0048e80c = 0;
      *(undefined4 *)(local_58dc + -0x50) = 0;
      *(undefined4 *)(local_58dc + -0x4c) = 0;
      DAT_0048e804 = DAT_0048e800;
      DAT_0048e7f8 = DAT_0048e7f4;
      if (DAT_0048e7f4 == DAT_0048e7fc) {
        FUN_0002f370(&DAT_0048e7f4,local_58dc + -0x50);
      }
      else {
        if (DAT_0048e7f4 != (float *)0x0) {
          *DAT_0048e7f4 = 0.0;
          pfVar45[1] = 0.0;
        }
        DAT_0048e7f8 = pfVar45 + 2;
      }
      *(undefined1 *)((int)local_588c + -10) = 0;
      if (DAT_0048e804 == DAT_0048e808) {
        FUN_00033a94(&DAT_0048e800);
      }
      else {
        if (DAT_0048e804 != (undefined1 *)0x0) {
          *DAT_0048e804 = 0;
        }
        DAT_0048e804 = DAT_0048e804 + 1;
      }
      if (local_5890 != (undefined *)0x0) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e9d0);
      }
      FUN_0024f8a8(auStack_565c,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                   0xe2e);
      poVar11 = (ostream *)FUN_0024ffcc(auStack_565c);
      std::__ostream_insert<char,std::char_traits<char>>(poVar11,"enable_imu(",0xb);
      poVar11 = std::ostream::_M_insert<bool>(SUB41(poVar11,0));
      std::__ostream_insert<char,std::char_traits<char>>(poVar11,")",1);
      FUN_0024ff84(auStack_565c);
      DAT_0048e638 = 0;
      FUN_00028c68();
      FUN_00030b88();
      FUN_000b8bf4();
      pbVar59 = local_58b8[0x2e2];
      DataMemoryBarrier(0x1b);
      uVar41 = *pbVar59 & 1;
      if ((*pbVar59 & 1) == 0) {
        iVar39 = __cxa_guard_acquire(pbVar59);
        ppuVar5 = local_58b8;
        if (iVar39 == 0) {
          puVar44 = (uint *)local_58b8[0x50b];
        }
        else {
          puVar44 = (uint *)local_58b8[0x50b];
          puVar44[9] = uVar41;
          puVar44[0x16] = uVar41;
          *puVar44 = uVar41;
          puVar44[1] = uVar41;
          puVar44[2] = uVar41;
          puVar44[3] = uVar41;
          puVar44[4] = uVar41;
          puVar44[5] = uVar41;
          puVar44[6] = uVar41;
          puVar44[7] = uVar41;
          puVar44[8] = uVar41;
          puVar44[0xc] = uVar41;
          puVar44[0xd] = uVar41;
          puVar44[0xe] = uVar41;
          puVar44[0x11] = uVar41;
          puVar44[10] = uVar41;
          puVar44[0xb] = uVar41;
          puVar44[0x17] = uVar41;
          puVar44[0x18] = uVar41;
          puVar44[0x19] = uVar41;
          puVar44[0x1a] = uVar41;
          puVar44[0x1b] = uVar41;
          puVar44[0x14] = 0;
          puVar44[0x15] = 0;
          __cxa_guard_release(pbVar59);
          __aeabi_atexit(puVar44,ppuVar5[0x41f],&DAT_004687e8);
        }
      }
      else {
        puVar44 = (uint *)local_58b8[0x50b];
      }
      FUN_00143520(puVar44);
      FUN_00149c1c();
      FUN_00149d3c();
      iVar39 = FUN_00048e58(1);
      if (iVar39 != 0) {
        FUN_00048dfc(0x2a);
        puVar10 = (undefined1 *)local_58a0 + -0x54;
        FUN_0024f8a8(puVar10,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                     0x1670);
        poVar11 = (ostream *)FUN_0024ffcc(puVar10);
        std::operator<<(poVar11,"relocation: srin disable");
        FUN_0024ff84(puVar10);
      }
      iVar39 = FUN_0004bc04();
      if (0x1d < iVar39) {
        puVar33 = (undefined1 *)local_58a0 + -0x4c;
        FUN_0024f8a8(puVar33,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                     0x1674);
        poVar11 = (ostream *)FUN_0024ffcc(puVar33);
        std::operator<<(poVar11,"dump heap");
        puVar10 = local_5920;
        FUN_0024ff84(puVar33);
        puVar23 = (undefined4 *)(puVar10 + -0x20);
        FUN_00027560(puVar23,"vm:");
        FUN_0004ad6c(puVar23);
        if ((undefined1 *)*puVar23 != puVar10 + -0x18) {
          operator_delete((undefined1 *)*puVar23);
        }
      }
      FUN_0003b278(DAT_0048e8b4,*local_58d4);
      local_5910._0_4_ = -NAN;
    }
    iVar39 = FUN_000298bc();
    ppVar60 = local_58e4;
    ppVar66 = *(pthread_mutex_t **)(iVar39 + 4);
    if (local_58e4 == ppVar66) {
      if (local_58e4 == (pthread_mutex_t *)0x2) {
        local_58e8 = 1;
      }
      goto LAB_00042fdc;
    }
    puVar10 = (undefined1 *)local_58a0 + -0x44;
    FUN_0024f8a8(puVar10,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0x1682);
    poVar11 = (ostream *)FUN_0024ffcc(puVar10);
    std::__ostream_insert<char,std::char_traits<char>>(poVar11,"state prev=",0xb);
    poVar11 = (ostream *)std::ostream::operator<<(poVar11,(int)ppVar60);
    std::__ostream_insert<char,std::char_traits<char>>(poVar11,", curr=",7);
    std::ostream::operator<<(poVar11,(int)ppVar66);
    FUN_0024ff84(puVar10);
    if (ppVar66 != (pthread_mutex_t *)&DAT_00000005) {
      if (ppVar66 == (pthread_mutex_t *)0x2) {
        puVar10 = (undefined1 *)local_58a0 + -0x34;
        FUN_0024f8a8(puVar10,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                     0x1694);
        poVar11 = (ostream *)FUN_0024ffcc(puVar10);
        std::operator<<(poVar11,"hoslam x->paused");
        FUN_0024ff84(puVar10);
        puVar10 = auStack_55e8;
        DAT_0048e68c = DAT_0048e688;
        DAT_0048e734 = DAT_0048e730;
        DAT_0048e640 = DAT_0048e63c;
        DAT_0048e7c9 = '\0';
        DAT_0048e818 = '\0';
        DAT_0048e7e4 = '\0';
        DAT_0048e764 = 0;
        iVar39 = FUN_000298bc();
        *(undefined1 *)(iVar39 + 0xd) = 0;
        FUN_0024f8a8(auStack_5654,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                     0xe2e);
        poVar11 = (ostream *)FUN_0024ffcc(auStack_5654);
        std::__ostream_insert<char,std::char_traits<char>>(poVar11,"enable_imu(",0xb);
        poVar11 = std::ostream::_M_insert<bool>(SUB41(poVar11,0));
        std::__ostream_insert<char,std::char_traits<char>>(poVar11,")",1);
        FUN_0024ff84(auStack_5654);
        DAT_0048e638 = 0;
        if (local_5890 == (undefined *)0x0) {
          DAT_0048e7c8 = 0;
          DAT_0048e7f0 = 0;
        }
        else {
          iVar39 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e714);
          if (iVar39 != 0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_system_error(iVar39);
          }
          DAT_0048e7c8 = 0;
          DAT_0048e7f0 = 0;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e714);
        }
        FUN_0024f8a8(auStack_564c,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                     0xe2a);
        poVar11 = (ostream *)FUN_0024ffcc(auStack_564c);
        std::__ostream_insert<char,std::char_traits<char>>(poVar11,"imu_time_sync_reset",0x13);
        FUN_0024ff84(auStack_564c);
        lVar83 = FUN_0004be44();
        local_58b0 = lVar83;
        FUN_000294b0(&DAT_0048e77c);
        if (DAT_0048e634 != (int *)0x0) {
          local_5964 = (code *)local_58b8[0x317];
          if (*(code **)(*DAT_0048e634 + 0x28) == local_5964) {
            piVar14 = (int *)DAT_0048e634[0x70];
          }
          else {
            piVar14 = (int *)(**(code **)(*DAT_0048e634 + 0x28))();
          }
          pp_Var58 = &local_5268;
          (**(code **)(*piVar14 + 0xc))(auStack_5288);
          if (local_527c == a_Stack_5284) {
            FUN_0003c440(auStack_5288,local_5280);
          }
          else {
            iVar39 = 0;
            p_Var47 = local_527c;
            do {
              iVar39 = iVar39 + *(int *)(p_Var47 + 0x2c);
              p_Var47 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var47);
            } while (p_Var47 != a_Stack_5284);
            FUN_0003c440(auStack_5288,local_5280);
            if (iVar39 != 0) {
              pcVar24 = *(code **)(*DAT_0048e634 + 0x28);
              if (pcVar24 != local_5964) goto LAB_00046e3e;
              piVar14 = (int *)DAT_0048e634[0x70];
              pp_Var56 = pp_Var58;
              while( true ) {
                pp_Var58 = pp_Var56 + -0xe;
                (**(code **)(*piVar14 + 0xc))(pp_Var58);
                psVar40 = local_5894;
                FUN_00034668(local_5894,pp_Var58,0);
                fVar18 = *(float *)psVar40;
                if (fVar18 != *(float *)(psVar40 + 4)) break;
                puVar10 = puVar10 + -0x5c;
                FUN_002524a8(puVar10,
                             "E:/Xusongzhou/release_4.5/hoslam/cartographer/cross_build/am580/buildroot/include/cartographer/mapping/id.h"
                             ,0xab);
                poVar11 = (ostream *)FUN_0024ffcc(puVar10);
                std::__ostream_insert<char,std::char_traits<char>>
                          (poVar11,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
                FUN_002524ee(puVar10);
                pcVar24 = extraout_r3;
LAB_00046e3e:
                piVar14 = (int *)(*pcVar24)();
                pp_Var56 = pp_Var58;
              }
              uVar35 = *(undefined4 *)((int)fVar18 + 0x10);
              fVar18 = *(float *)(local_5894 + 8);
              uVar34 = *(undefined4 *)((int)fVar18 + 0x10);
              puVar23 = operator_new(0xc);
              iVar39 = *(int *)((int)fVar18 + 0x24);
              puVar23[2] = (int)fVar18 + 0x20;
              *puVar23 = uVar35;
              puVar23[1] = uVar34;
              piVar14 = *(int **)((int)fVar18 + 0x20);
              if (iVar39 == 0) {
                operator_delete(puVar23,0xc);
                FUN_0003c440(pp_Var58,pp_Var56[-0xc]);
              }
              else {
                piVar70 = (int *)(iVar39 + 4);
                if (local_5890 == (undefined *)0x0) {
                  *(int *)(iVar39 + 4) = *(int *)(iVar39 + 4) + 1;
                  operator_delete(puVar23,0xc);
                  FUN_0003c440(pp_Var58,pp_Var56[-0xc]);
                  *(int *)(iVar39 + 4) = *(int *)(iVar39 + 4) + 1;
                }
                else {
                  DataMemoryBarrier(0x1b);
                  do {
                    ExclusiveAccess(piVar70);
                    bVar74 = (bool)hasExclusiveAccess(piVar70);
                  } while (!bVar74);
                  *piVar70 = *piVar70 + 1;
                  DataMemoryBarrier(0x1b);
                  operator_delete(puVar23,0xc);
                  FUN_0003c440(pp_Var58,pp_Var56[-0xc]);
                  DataMemoryBarrier(0x1b);
                  do {
                    ExclusiveAccess(piVar70);
                    bVar74 = (bool)hasExclusiveAccess(piVar70);
                  } while (!bVar74);
                  *piVar70 = *piVar70 + 1;
                  DataMemoryBarrier(0x1b);
                }
              }
              (**(code **)(*piVar14 + 0x2c))(piVar14);
              if (iVar39 != 0) {
                FUN_0002eee8(iVar39);
                FUN_0002eee8(iVar39);
              }
            }
          }
        }
        if (local_5890 != (undefined *)0x0) {
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
        }
        lVar83 = FUN_0004be44();
        puVar10 = (undefined1 *)local_58a0 + -0x2c;
        FUN_0024f8a8(puVar10,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                     0x169b);
        poVar11 = (ostream *)FUN_0024ffcc(puVar10);
        std::__ostream_insert<char,std::char_traits<char>>(poVar11,"hoslam sharpBitmap t=",0x15);
        __aeabi_uldivmod((int)(lVar83 - local_58b0),(int)((ulonglong)(lVar83 - local_58b0) >> 0x20),
                         1000,0);
        std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_02,poVar11));
        FUN_0024ff84(puVar10);
        local_58e4 = (pthread_mutex_t *)0x2;
        local_58e8 = 1;
      }
      else if (ppVar66 == (pthread_mutex_t *)0x3) {
        puVar10 = (undefined1 *)local_58a0 + -0x24;
        FUN_0024f8a8(puVar10,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                     0x169d);
        poVar11 = (ostream *)FUN_0024ffcc(puVar10);
        std::operator<<(poVar11,"hoslam x->readying");
        FUN_0024ff84(puVar10);
        DAT_0048e7c9 = '\0';
        DAT_0048e818 = '\0';
        DAT_0048e7e4 = '\0';
        DAT_0048e764 = 0;
        iVar39 = FUN_000298bc();
        *(undefined1 *)(iVar39 + 0xd) = 0;
        uVar85 = FUN_0004be44();
        local_58e4 = (pthread_mutex_t *)0x3;
        local_59b0 = uVar85;
      }
      else if (ppVar66 == (pthread_mutex_t *)0x4) {
        uVar34 = FUN_000298bc();
        FUN_0009bd90(uVar34,7);
        FUN_00028c68();
        local_58e4 = (pthread_mutex_t *)0x4;
      }
      else {
        local_58e4 = ppVar66;
      }
      goto LAB_00042fdc;
    }
    FUN_000298bc();
    iVar39 = FUN_0009b4f4();
  } while (iVar39 != 0);
  puVar10 = (undefined1 *)local_58a0 + -0x3c;
  FUN_0024f8a8(puVar10,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x1687
              );
  poVar11 = (ostream *)FUN_0024ffcc(puVar10);
  std::operator<<(poVar11,"hoslam x->resuming");
  FUN_0024ff84(puVar10);
  piVar14 = local_588c;
  *(undefined4 *)(*local_588c + 4) = 3;
  uVar85 = FUN_0004be44();
  local_59a8 = uVar85;
  FUN_00028fc8(1);
  (**(code **)(*(int *)*piVar14 + 8))();
  (**(code **)(*DAT_0048eb34 + 0x38))();
  piVar14 = DAT_0048eb34;
  pcVar24 = *(code **)(*DAT_0048eb34 + 0x24);
  uVar34 = FUN_0002a810();
  poVar11 = local_5994;
  FUN_000ed67c(local_5994,uVar34);
  uVar34 = FUN_000acbdc();
  ppVar60 = local_592c;
  FUN_00036d10(local_592c,poVar11,uVar34);
  (*pcVar24)(0,piVar14,ppVar60,0);
  FUN_0002a810();
  FUN_000ed70c();
  FUN_0002a878();
  FUN_000ed70c();
  DAT_0048e7c9 = '\0';
  local_5970[1] = *local_5970;
  DAT_0048e818 = '\0';
  DAT_0048e7e4 = '\0';
  DAT_0048e764 = 0;
  local_58e4 = (pthread_mutex_t *)&DAT_00000005;
  iVar39 = FUN_000298bc();
  *(undefined1 *)(iVar39 + 0xd) = 0;
  local_58e8 = 1;
LAB_00042fdc:
  local_58b0._0_4_ = (undefined4 **)*local_58d4;
  iVar39 = FUN_00048e58(8);
  if (iVar39 != 0) {
    FUN_00030b88();
    iVar39 = FUN_000aec7c();
    FUN_0024f8a8(auStack_561c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0xfcc);
    poVar11 = (ostream *)FUN_0024ffcc(auStack_561c);
    std::__ostream_insert<char,std::char_traits<char>>(poVar11,"relocation: clear_info:",0x17);
    std::ostream::operator<<(poVar11,iVar39);
    FUN_0024ff84(auStack_561c);
    if (iVar39 << 0x1e < 0) {
      FUN_000294b0(&DAT_0048e77c);
      local_5964 = (code *)local_58b8[0x317];
      if (*(code **)(*DAT_0048e634 + 0x28) == local_5964) {
        piVar14 = (int *)DAT_0048e634[0x70];
      }
      else {
        piVar14 = (int *)(**(code **)(*DAT_0048e634 + 0x28))();
      }
      (**(code **)(*piVar14 + 0x50))(auStack_5270);
      p_Var47 = a_Stack_526c;
      iVar7 = local_525c + -1;
      p_Var26 = local_5268;
      p_Var36 = p_Var47;
      if (local_5268 == (_Rb_tree_node_base *)0x0) {
LAB_00043938:
        p_Var47 = operator_new(0x2c);
        *(int *)(p_Var47 + 0x10) = iVar7;
        *(undefined4 *)(p_Var47 + 0x14) = 0;
        local_58c0._0_4_ = p_Var47;
        p_Var26 = p_Var47 + 0x10;
        *(undefined4 *)(p_Var47 + 0x18) = 0;
        *(undefined4 *)(p_Var47 + 0x1c) = 0;
        *(undefined4 *)(p_Var47 + 0x20) = 0;
        *(undefined4 *)(p_Var47 + 0x24) = 0;
        *(undefined4 *)(p_Var47 + 0x28) = 0;
        if (p_Var36 == a_Stack_526c) {
          if ((local_525c == 0) || (iVar7 <= *(int *)(local_5260 + 0x10))) {
LAB_00045efc:
            FUN_00035a70(&local_5614,auStack_5270,p_Var26);
            p_Var36 = p_Stack_5610;
            p_Var47 = local_5614;
            lVar83 = local_58c8;
            if (p_Stack_5610 == (_Rb_tree_node_base *)0x0) {
LAB_00045f16:
              local_58c8 = lVar83;
              operator_delete((_Rb_tree_node_base *)local_58c0);
              goto LAB_000439ce;
            }
          }
          else {
            p_Var47 = (_Rb_tree_node_base *)0x0;
            p_Var36 = local_5260;
            lVar83 = local_58c8;
          }
LAB_00043996:
          bVar74 = p_Var36 == a_Stack_526c || p_Var47 != (_Rb_tree_node_base *)0x0;
          if (p_Var36 != a_Stack_526c && p_Var47 == (_Rb_tree_node_base *)0x0) goto LAB_000439aa;
        }
        else {
          local_58c8._0_4_ = p_Var26;
          lVar83 = CONCAT44(local_58c8._4_4_,p_Var26);
          if (iVar7 < *(int *)(p_Var36 + 0x10)) {
            p_Var47 = p_Var36;
            lVar83 = CONCAT44(local_58c8._4_4_,p_Var26);
            if (local_5264 != p_Var36) {
              p_Var17 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var36);
              p_Var26 = (_Rb_tree_node_base *)local_58c8;
              if (iVar7 <= *(int *)(p_Var17 + 0x10)) goto LAB_00045efc;
              lVar83 = local_58c8;
              if (*(int *)(p_Var17 + 0xc) == 0) {
                p_Var36 = p_Var17;
                p_Var47 = (_Rb_tree_node_base *)0x0;
              }
              else {
              }
            }
            goto LAB_00043996;
          }
          p_Var47 = p_Var36;
          if (iVar7 <= *(int *)(p_Var36 + 0x10)) goto LAB_00045f16;
          lVar83 = CONCAT44(local_58c8._4_4_,p_Var26);
          if (local_5260 != p_Var36) {
            p_Var47 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var36);
            p_Var26 = (_Rb_tree_node_base *)local_58c8;
            if (*(int *)(p_Var47 + 0x10) <= iVar7) goto LAB_00045efc;
            lVar83 = local_58c8;
            if (*(int *)(p_Var36 + 0xc) != 0) {
              p_Var36 = p_Var47;
              goto LAB_00043996;
            }
          }
LAB_000439aa:
          if (iVar7 < *(int *)(p_Var36 + 0x10)) {
            bVar74 = true;
          }
          else {
            bVar74 = false;
          }
        }
        p_Var47 = (_Rb_tree_node_base *)local_58c0;
        local_58c8 = lVar83;
        std::_Rb_tree_insert_and_rebalance
                  (bVar74,(_Rb_tree_node_base *)local_58c0,p_Var36,a_Stack_526c);
        local_525c = local_525c + 1;
      }
      else {
        do {
          if (*(int *)(p_Var26 + 0x10) < iVar7) {
            p_Var36 = *(_Rb_tree_node_base **)(p_Var26 + 0xc);
          }
          else {
            p_Var36 = *(_Rb_tree_node_base **)(p_Var26 + 8);
            p_Var47 = p_Var26;
          }
          p_Var26 = p_Var36;
        } while (p_Var36 != (_Rb_tree_node_base *)0x0);
        p_Var36 = p_Var47;
        if ((p_Var47 == a_Stack_526c) || (iVar7 < *(int *)(p_Var47 + 0x10))) goto LAB_00043938;
      }
LAB_000439ce:
      puVar23 = local_5950;
      pfVar45 = (float *)(local_5950 + -0x1c);
      uVar34 = *(undefined4 *)(p_Var47 + 0x18);
      uVar35 = *(undefined4 *)(p_Var47 + 0x1c);
      uVar78 = *(undefined4 *)(p_Var47 + 0x20);
      *pfVar45 = *(float *)(p_Var47 + 0x14);
      local_5950[-0x1b] = uVar34;
      local_5950[-0x1a] = uVar35;
      local_5950[-0x19] = uVar78;
      local_58c0._0_4_ = (_Rb_tree_node_base *)(local_5950 + -0x18);
      uVar34 = *(undefined4 *)(p_Var47 + 0x28);
      *(float *)(_Rb_tree_node_base *)local_58c0 = *(float *)(p_Var47 + 0x24);
      local_5950[-0x17] = uVar34;
      FUN_000307f4(auStack_5270,local_5268);
      local_5264 = a_Stack_526c;
      fVar18 = (float)puVar23[-0x1b];
      fVar27 = (float)puVar23[-0x1a];
      fVar71 = (float)puVar23[-0x19];
      local_5268 = (_Rb_tree_node_base *)0x0;
      local_58e0[-1] = *pfVar45;
      *local_58e0 = fVar18;
      local_58e0[1] = fVar27;
      local_58e0[2] = fVar71;
      local_525c = 0;
      fVar18 = *(float *)(_Rb_tree_node_base *)local_58c0;
      fVar27 = *(float *)((int)(_Rb_tree_node_base *)local_58c0 + 4);
      *(float *)local_5894 = 0.0;
      local_58e0[3] = fVar18;
      local_58e0[4] = fVar27;
      local_5260 = local_5264;
      FUN_00033078(auStack_5624,auStack_5270,local_5894);
      if (*(code **)(*DAT_0048e634 + 0x28) == local_5964) {
        piVar14 = (int *)DAT_0048e634[0x70];
      }
      else {
        piVar14 = (int *)(**(code **)(*DAT_0048e634 + 0x28))();
      }
      (**(code **)(*piVar14 + 0x54))(piVar14,auStack_5270,0);
      uVar34 = FUN_00030b88();
      FUN_000ae048(uVar34,1,0);
      FUN_000307f4(auStack_5270,local_5268);
      if (local_5890 != (undefined *)0x0) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
      }
    }
    if (iVar39 << 0x1f < 0) {
      FUN_000294b0(&DAT_0048e77c);
      uVar34 = FUN_00030b88();
      FUN_000c3128(uVar34,DAT_0048e634);
      (**(code **)(*DAT_0048e634 + 0x38))();
      if (local_5890 != (undefined *)0x0) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
      }
      FUN_0003b278(DAT_0048e8b4,(undefined4 **)local_58b0);
    }
    if (iVar39 << 0x1d < 0) {
      uVar34 = FUN_00030b88();
      FUN_000ae048(uVar34,0,1);
    }
    iVar39 = FUN_0004badc("HOSLAM_SPLIT_ADEBUG",1);
    if (iVar39 != 0) {
      FUN_000f2358(1);
      tStack_560c.tv_nsec = 50000000;
      tStack_560c.tv_sec = 0;
      do {
        iVar39 = nanosleep(&tStack_560c,&tStack_560c);
        if (iVar39 != -1) break;
        piVar14 = __errno_location();
      } while (*piVar14 == 4);
      FUN_0002a2a8();
      FUN_000a314c();
    }
    FUN_00048dfc(9);
  }
  iVar39 = FUN_00048e58(0x11);
  if (iVar39 != 0) {
    DAT_0048e710 = FUN_0003c520(DAT_0048e6fc,uVar22,DAT_0048e704,DAT_0048e708,&DAT_0048e6b0,
                                &DAT_0048e6b8,&DAT_0048e6c0,&DAT_0048e6cc);
    FUN_00048dfc(0x12);
  }
  iVar7 = FUN_00048e58(0x13);
  if (iVar7 != 0) {
    uVar34 = FUN_00029f14();
    DAT_0048e82c = FUN_0011a414(uVar34,DAT_0048e81c,DAT_0048e820,&DAT_0048e824);
    FUN_00048dfc(0x14);
    iVar39 = iVar7;
  }
  iVar7 = FUN_00048e58(0x16);
  if (iVar7 != 0) {
    FUN_001cf58c(0x41,0);
    uVar34 = FUN_0002a36c();
    FUN_0006a214(uVar34,1);
    uVar34 = FUN_00029eac();
    puVar23 = local_58a4;
    FUN_0010a494(local_58a4 + -0x10,uVar34);
    pvVar13 = (void *)puVar23[-0x10];
    pvVar61 = (void *)puVar23[-0xf];
    if (pvVar13 != (void *)0x0) {
      operator_delete(pvVar13);
    }
    FUN_00029eac();
    DAT_0048e7e8 = FUN_00119de8();
    uVar34 = FUN_00029eac();
    puVar23 = local_58a4;
    FUN_0010a494(local_58a4 + -0x13,uVar34);
    pvVar53 = (void *)puVar23[-0x12];
    pvVar43 = (void *)local_58a4[-0x13];
    if (pvVar43 != (void *)0x0) {
      operator_delete(pvVar43);
    }
    FUN_0002a36c();
    FUN_00069a7c();
    FUN_00048dfc(0x17);
    FUN_001cf58c(0x42,DAT_0048e7e8);
    if (pvVar61 == pvVar13 && pvVar53 != pvVar43) {
      FUN_00061968();
    }
    uVar34 = FUN_0002a36c();
    FUN_0006a214(uVar34,0);
    FUN_001f60bc(0);
    FUN_0024f8a8(auStack_562c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0x100f);
    poVar11 = (ostream *)FUN_0024ffcc(auStack_562c);
    std::operator<<(poVar11,"roomseg full done");
    FUN_0024ff84(auStack_562c);
    FUN_001cf58c(0x42,DAT_0048e7e8);
    iVar39 = iVar7;
  }
  iVar7 = FUN_00048e58(0x18);
  if (iVar7 != 0) {
    FUN_001cf58c(0x41,0);
    uVar34 = FUN_0002a36c();
    FUN_0006a214(uVar34,1);
    FUN_00029eac();
    DAT_0048e7e8 = FUN_00119f28();
    FUN_0002a36c();
    FUN_00069a7c();
    FUN_00048dfc(0x19);
    FUN_001cf58c(0x42,DAT_0048e7e8);
    if (DAT_0048e7e8 != '\0') {
      FUN_00061968();
    }
    uVar34 = FUN_0002a36c();
    FUN_0006a214(uVar34,0);
    FUN_001f60bc(0);
    FUN_0024f8a8(auStack_5634,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0x1023);
    poVar11 = (ostream *)FUN_0024ffcc(auStack_5634);
    std::operator<<(poVar11,"roomseg extended done");
    FUN_0024ff84(auStack_5634);
    FUN_001cf58c(0x42,DAT_0048e7e8);
    iVar39 = iVar7;
  }
  iVar7 = FUN_00048e58(0x1f);
  if (iVar7 != 0) {
    uVar34 = FUN_0002a36c();
    DAT_0048e7a8 = FUN_00094eb4(uVar34,DAT_0048e794,DAT_0048e798,DAT_0048e79c);
    FUN_00048dfc(0x20);
    iVar39 = iVar7;
  }
  iVar7 = FUN_00048e58(7);
  if (iVar7 != 0) {
    FUN_0024f8a8(auStack_563c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0x1030);
    poVar11 = (ostream *)FUN_0024ffcc(auStack_563c);
    std::operator<<(poVar11,"relocation: recovery end");
    FUN_0024ff84(auStack_563c);
    uVar34 = FUN_00030b88();
    FUN_000ade58(uVar34,0);
    FUN_00030b88();
    FUN_000b8c0c();
    uVar34 = FUN_000298bc();
    FUN_0009bd90(uVar34,5);
    local_5910._0_4_ = -NAN;
  }
  iVar7 = FUN_00048e58(0x25);
  if (iVar7 != 0) {
    iVar39 = FUN_001eb27a();
    if (iVar39 == 3) {
      FUN_00030b88();
      DAT_0048ea00 = FUN_000bec10();
    }
    else if (iVar39 == 0) {
      FUN_00030b88();
      DAT_0048ea00 = FUN_000bea28();
    }
    FUN_00048dfc(0x26);
LAB_0004348a:
    iVar39 = *local_588c;
    ppVar60 = (pthread_mutex_t *)(iVar39 + 0x7c);
    FUN_000294b0(ppVar60);
    FUN_0024f8a8(auStack_5604,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_adapter.h",0xe6);
    poVar11 = (ostream *)FUN_0024ffcc(auStack_5604);
    std::__ostream_insert<char,std::char_traits<char>>(poVar11,"clear ranges ",0xd);
    std::ostream::_M_insert<unsigned_long>((ulong)poVar11);
    FUN_0024ff84(auStack_5604);
    puVar23 = (undefined4 *)(iVar39 + 0x70);
    puVar31 = (void *)*puVar23;
    while (puVar23 != puVar31) {
      puVar75 = (undefined4 *)*puVar31;
      operator_delete(puVar31);
      puVar31 = puVar75;
    }
    *(undefined4 **)(iVar39 + 0x70) = puVar23;
    *(undefined4 *)(iVar39 + 0x78) = 0;
    *(undefined4 **)(iVar39 + 0x74) = puVar23;
    if (local_5890 != (undefined *)0x0) {
      pthread_mutex_unlock(ppVar60);
    }
    goto LAB_00042692;
  }
  if (iVar39 != 0) goto LAB_0004348a;
  lVar83 = FUN_0004be44();
  iVar39 = 10;
  local_5940 = lVar83;
  if (local_5890 == (undefined *)0x0) {
    ppVar60 = (pthread_mutex_t *)&SUB_0000000a;
    do {
      iVar7 = *local_588c;
      ppVar54 = (pthread_mutex_t *)(iVar7 + 0x7c);
      if (iVar7 + 0x70 != *(int *)(iVar7 + 0x70)) {
        if (local_5890 != (undefined *)0x0) goto LAB_000432d8;
LAB_0004365e:
        pvVar13 = *(void **)(iVar7 + 0x70);
        memcpy(local_5898,(void *)((int)pvVar13 + 8),0x1c28);
        *(int *)(iVar7 + 0x78) = *(int *)(iVar7 + 0x78) + -1;
        std::__detail::_List_node_base::_M_unhook();
        operator_delete(pvVar13);
        goto LAB_0004330e;
      }
      FUN_0004be64(0x32);
      if (iVar7 + 0x70 != *(int *)(iVar7 + 0x70)) goto LAB_0004365e;
      iVar39 = FUN_00048f14();
      if (iVar39 != 0) goto LAB_00042692;
      ppVar60 = (pthread_mutex_t *)((int)ppVar60 + -1);
    } while (ppVar60 != (pthread_mutex_t *)0x0);
  }
  else {
    do {
      iVar7 = *local_588c;
      ppVar54 = (pthread_mutex_t *)(iVar7 + 0x7c);
      iVar65 = pthread_mutex_lock(ppVar54);
      if (iVar65 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar65);
      }
      ppVar60 = (pthread_mutex_t *)(iVar7 + 0x70);
      ppVar63 = (pthread_mutex_t *)(ppVar60->__data).__lock;
      pthread_mutex_unlock(ppVar54);
      if (ppVar63 == ppVar60) {
        FUN_0004be64(0x32);
        iVar65 = pthread_mutex_lock(ppVar54);
      }
      else {
        iVar65 = pthread_mutex_lock(ppVar54);
      }
      if (iVar65 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar65);
      }
      ppVar63 = *(pthread_mutex_t **)(iVar7 + 0x70);
      pthread_mutex_unlock(ppVar54);
      if (ppVar60 != ppVar63) goto LAB_000432d8;
      iVar7 = FUN_00048f14();
      if (iVar7 != 0) goto LAB_00042692;
      iVar39 = iVar39 + -1;
    } while (iVar39 != 0);
  }
  FUN_000298bc();
  iVar39 = FUN_0009bd08();
  if (iVar39 == 0) {
    puVar10 = (undefined1 *)local_58a0 + -0x1c;
    FUN_0024f8a8(puVar10,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0x16ee);
    poVar11 = (ostream *)FUN_0024ffcc(puVar10);
    std::operator<<(poVar11,"get ranges failed.\n");
    FUN_0024ff84(puVar10);
  }
  uVar85 = FUN_0004be44();
  puVar42 = (undefined *)((uint)uVar85 - (uint)local_59a8);
  uVar41 = (int)((ulonglong)uVar85 >> 0x20) - local_59a8._4_4_;
  uVar1 = (uint)((uint)uVar85 < (uint)local_59a8);
  uVar85 = FUN_0004be44();
  puVar51 = (undefined *)((uint)uVar85 - (uint)local_59b0);
  uVar67 = (int)((ulonglong)uVar85 >> 0x20) - local_59b0._4_4_;
  uVar19 = (uint)((uint)uVar85 < (uint)local_59b0);
  bVar74 = uVar41 == uVar1;
  if (uVar41 == uVar1) {
    bVar74 = puVar42 < &DAT_004c4b40;
  }
  if (ppVar66 == (pthread_mutex_t *)&DAT_00000005 && !bVar74) {
    if (DAT_0048e7c9 == '\0') {
      DAT_0048e7c9 = '\x01';
      uVar85 = FUN_0004be44();
      DAT_0048e854 = (int)((ulonglong)uVar85 >> 0x20);
      DAT_0048e850 = (uint)uVar85;
      FUN_0024f8a8(auStack_55f4,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                   0xf82);
      poVar11 = (ostream *)FUN_0024ffcc(auStack_55f4);
      std::operator<<(poVar11,"laser_resume_stuck start!");
      FUN_0024ff84(auStack_55f4);
    }
    else {
      iVar39 = *local_58d4;
      iVar7 = *local_588c;
      uVar85 = FUN_0004be44();
      ppVar60 = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__data;
      uVar41 = (int)((ulonglong)uVar85 >> 0x20) - DAT_0048e854;
      uVar1 = (uint)((uint)uVar85 < DAT_0048e850);
      bVar74 = uVar41 == uVar1;
      if (uVar41 == uVar1) {
        bVar74 = (uint)uVar85 - DAT_0048e850 < 0x989681;
      }
      if (!bVar74) {
        if (*(int *)(iVar7 + 4) != 4) {
          FUN_00029938(1,iVar39);
          FUN_0024f8a8(auStack_55fc,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"
                       ,0xf89);
          poVar11 = (ostream *)FUN_0024ffcc(auStack_55fc);
          std::operator<<(poVar11,"laser_resume_stuck end");
          FUN_0024ff84(auStack_55fc);
        }
        DAT_0048e7c9 = '\0';
      }
    }
  }
  bVar74 = uVar67 == uVar19;
  if (uVar67 == uVar19) {
    bVar74 = puVar51 < &DAT_004c4b40;
  }
  if (ppVar66 == (pthread_mutex_t *)0x3 && !bVar74) {
    if (DAT_0048e818 == '\0') {
      DAT_0048e818 = '\x01';
      uVar85 = FUN_0004be44();
      DAT_0048e834 = (int)((ulonglong)uVar85 >> 0x20);
      DAT_0048e830 = (uint)uVar85;
      FUN_0024f8a8(auStack_55e4,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                   0xf94);
      poVar11 = (ostream *)FUN_0024ffcc(auStack_55e4);
      std::operator<<(poVar11,"laser_ready_stuck start!");
      FUN_0024ff84(auStack_55e4);
    }
    else {
      iVar39 = *local_58d4;
      iVar7 = *local_588c;
      uVar85 = FUN_0004be44();
      uVar41 = (int)((ulonglong)uVar85 >> 0x20) - DAT_0048e834;
      uVar67 = (uint)((uint)uVar85 < DAT_0048e830);
      bVar74 = uVar41 == uVar67;
      if (uVar41 == uVar67) {
        bVar74 = (uint)uVar85 - DAT_0048e830 < 0x989681;
      }
      if (!bVar74) {
        if (*(int *)(iVar7 + 4) != 4) {
          FUN_00029938(1,iVar39);
          FUN_0024f8a8(auStack_55ec,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"
                       ,0xf9b);
          poVar11 = (ostream *)FUN_0024ffcc(auStack_55ec);
          std::operator<<(poVar11,"laser_ready_stuck end");
          FUN_0024ff84(auStack_55ec);
        }
        DAT_0048e818 = '\0';
      }
    }
  }
  else if (ppVar66 != (pthread_mutex_t *)0x3) goto LAB_00042692;
  puVar10 = (undefined1 *)local_58a0 + -0x14;
  FUN_0024f8a8(puVar10,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x1706
              );
  poVar11 = (ostream *)FUN_0024ffcc(puVar10);
  std::operator<<(poVar11,"clear ranges to follow step");
  FUN_0024ff84(puVar10);
  memset(local_5978 + 0x14,0,0x5a0);
  ppiVar6 = local_5898;
  local_5898[0x171] = (int *)0x0;
  lVar83 = FUN_0004be44();
  uVar85 = CONCAT44(DAT_0048e854,DAT_0048e850);
  bVar74 = false;
  *(longlong *)ppiVar6 = lVar83 + -300000;
LAB_0004336c:
  DAT_0048e854 = (int)((ulonglong)uVar85 >> 0x20);
  DAT_0048e850 = (uint)uVar85;
  if (local_58e8 == 1) {
    puVar10 = (undefined1 *)local_58a0 + -4;
    FUN_0024f8a8(puVar10,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0x1718);
    poVar11 = (ostream *)FUN_0024ffcc(puVar10);
    std::__ostream_insert<char,std::char_traits<char>>(poVar11,"drop frame=",0xb);
    std::ostream::operator<<(poVar11,1);
    FUN_0024ff84(puVar10);
    local_58e8 = 0;
    goto LAB_00042692;
  }
  if ((int *)*local_58d4 != (int *)0x0) {
    (**(code **)(*(int *)*local_58d4 + 0x98))();
    uVar85 = CONCAT44(DAT_0048e854,DAT_0048e850);
  }
  DAT_0048e854 = (int)((ulonglong)uVar85 >> 0x20);
  DAT_0048e850 = (uint)uVar85;
  local_59a0 = (uint)DAT_0048e638;
  if (local_59a0 == 0) {
    FUN_0024f8a8(auStack_5764,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0x1723);
    poVar11 = (ostream *)FUN_0024ffcc(auStack_5764);
    std::operator<<(poVar11,"get ranges, but imu disable");
    FUN_0024ff84(auStack_5764);
    FUN_00028fc8(1);
    goto LAB_00042692;
  }
  local_58b0 = FUN_0004be44();
  if (bVar74) {
    local_58c0._0_4_ = (_Rb_tree_node_base *)*local_58b4;
    local_58c8._0_4_ = (_Rb_tree_node_base *)*local_58d4;
    iVar39 = FUN_00048e58(0xb);
    if (iVar39 != 0) {
      FUN_0024f8a8(auStack_557c,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                   0x104f);
      poVar11 = (ostream *)FUN_0024ffcc(auStack_557c);
      std::operator<<(poVar11,"relocation: calc end");
      FUN_0024ff84(auStack_557c);
      uVar34 = FUN_00030b88();
      FUN_000ade58(uVar34,0);
      FUN_000298bc();
      iVar39 = FUN_0009b514();
      if (iVar39 == 0) {
        uVar34 = FUN_00030b88();
        FUN_000b0ab4(uVar34,0);
        FUN_000298bc();
        FUN_0009b4fc();
      }
      else {
        uVar34 = FUN_00030b88();
        FUN_000b0ab4(uVar34,1);
        uVar34 = FUN_00030b88();
        FUN_000b4964(uVar34,0);
      }
      FUN_00048dfc(0x2b);
    }
    iVar39 = FUN_00048e58(2);
    if (iVar39 == 0) {
      iVar7 = local_58e8;
    }
    else {
      FUN_0024f8a8(auStack_5584,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                   0x105d);
      poVar11 = (ostream *)FUN_0024ffcc(auStack_5584);
      std::operator<<(poVar11,"relocation: laser ready");
      FUN_0024ff84(auStack_5584);
      lVar83 = FUN_0004be44();
      local_58d0 = lVar83;
      FUN_00048dfc(10);
      FUN_0024f8a8(auStack_558c,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                   0x1060);
      poVar11 = (ostream *)FUN_0024ffcc(auStack_558c);
      std::operator<<(poVar11,"relocation: calc");
      FUN_0024ff84(auStack_558c);
      uVar34 = FUN_00030b88();
      psVar40 = local_5894;
      FUN_000b0d58(local_5894,uVar34,local_5898,local_5970);
      uVar34 = FUN_00030b88();
      FUN_000af7e4(uVar34,psVar40);
      FUN_0002a36c();
      uVar41 = FUN_0006945c();
      FUN_0024f8a8(auStack_5594,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                   0x1065);
      poVar11 = (ostream *)FUN_0024ffcc(auStack_5594);
      std::operator<<(poVar11,"relocation: relo method");
      FUN_0024ff84(auStack_5594);
      bVar74 = 4 < uVar41;
      if (uVar41 != 5) {
        bVar74 = 1 < uVar41;
      }
      if (!bVar74 || (uVar41 == 5 || uVar41 == 2)) {
        FUN_00030b88();
        FUN_000ae22c();
        uVar34 = FUN_00030b88();
        iVar65 = FUN_000c79e4(uVar34,local_5894);
        iVar7 = 2;
        if (iVar65 == 0) {
          FUN_00030b88();
          iVar7 = FUN_000add5c();
          if (iVar7 != 0) {
            uVar34 = FUN_00030b88();
            iVar65 = FUN_000c78e0(uVar34,local_5894);
            iVar7 = 4;
            if (iVar65 != 0) goto LAB_00046d3e;
          }
          iVar7 = 3;
        }
LAB_00046d3e:
        FUN_00030b88();
        FUN_000aec6c();
        puVar10 = auStack_559c;
        FUN_0024f8a8(puVar10,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                     0x107a);
        poVar11 = (ostream *)FUN_0024ffcc(puVar10);
        std::__ostream_insert<char,std::char_traits<char>>(poVar11,"on Relocated result = ",0x16);
        poVar11 = (ostream *)std::ostream::operator<<(poVar11,iVar7);
        std::__ostream_insert<char,std::char_traits<char>>(poVar11,", try=",6);
        poVar11 = std::ostream::_M_insert<bool>(SUB41(poVar11,0));
        std::operator<<(poVar11,"\n");
LAB_00046d90:
        FUN_0024ff84(puVar10);
        uVar34 = FUN_000298bc();
        FUN_0009b510(uVar34,iVar7);
      }
      else if (uVar41 == 3) {
        FUN_00030b88();
        FUN_000ae22c();
        FUN_00030b88();
        iVar7 = FUN_000add54();
        if (iVar7 == 0) {
LAB_000484c8:
          FUN_00030b88();
          iVar7 = FUN_000b0b48();
          if (iVar7 != 0) {
            uVar34 = FUN_00030b88();
            FUN_000b0b40(uVar34,0);
          }
          puVar10 = local_599c + -0x30;
          *(undefined4 *)(local_599c + -0x2c) = 0;
          *(undefined4 *)(local_599c + -0x30) = 0;
          *(undefined4 *)(local_599c + -0x28) = 0;
          *(undefined4 *)(local_599c + -0x24) = 0;
          *(undefined4 *)(local_599c + -0x20) = 0;
          *(undefined4 *)(local_599c + -0x1c) = 0;
          *(undefined4 *)(local_599c + -0x18) = 0;
          *(undefined4 *)(local_599c + -0x14) = 0;
          *(undefined4 *)(local_599c + -0x10) = 0;
          FUN_0003b190(puVar10);
          piVar14 = (int *)FUN_0002a36c();
          puVar23 = local_58a4 + -0xd;
          (**(code **)(*piVar14 + 0xc4))(piVar14,puVar23);
          uVar34 = FUN_00030b88();
          iVar65 = FUN_000c8ee8(uVar34,puVar10,puVar23,local_5894);
          iVar7 = 3;
          if (iVar65 != 0) {
            iVar7 = 2;
          }
          FUN_0002aa44(puVar10);
        }
        else {
          FUN_00030b88();
          iVar7 = FUN_000b0b48();
          if (iVar7 != 0) goto LAB_000484c8;
          uVar34 = FUN_00030b88();
          iVar65 = FUN_000c79e4(uVar34,local_5894);
          iVar7 = 3;
          if (iVar65 != 0) {
            iVar7 = 2;
          }
        }
        FUN_00030b88();
        iVar65 = FUN_000b0b50();
        if (iVar65 == 0) {
          puVar10 = auStack_55ac;
          FUN_0024f8a8(puVar10,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"
                       ,0x1093);
          poVar11 = (ostream *)FUN_0024ffcc(puVar10);
          std::__ostream_insert<char,std::char_traits<char>>(poVar11,"on Relocated result = ",0x16);
          std::ostream::operator<<(poVar11,iVar7);
          goto LAB_00046d90;
        }
        uVar34 = FUN_00030b88();
        FUN_000b0b58(uVar34,0);
        FUN_0024f8a8(auStack_55a4,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                     0x108f);
        poVar11 = (ostream *)FUN_0024ffcc(auStack_55a4);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar11,"Check Origin Pose Result = ",0x1b);
        std::ostream::operator<<(poVar11,iVar7);
        FUN_0024ff84(auStack_55a4);
        uVar34 = FUN_000298bc();
        FUN_0009b510(uVar34,2);
      }
      else if (uVar41 == 4) {
        FUN_00030b88();
        FUN_000ae22c();
        piVar70 = local_59b4 + -0x1b;
        local_59b4[-0x1a] = 0;
        local_59b4[-0x1b] = 0;
        local_59b4[-0x19] = 0;
        local_59b4[-0x18] = 0;
        local_59b4[-0x17] = 0;
        local_59b4[-0x16] = 0;
        local_59b4[-0x15] = 0;
        local_59b4[-0x14] = 0;
        local_59b4[-0x13] = 0;
        FUN_0003b190(piVar70);
        piVar14 = (int *)FUN_0002a36c();
        puVar23 = local_58a4 + -10;
        (**(code **)(*piVar14 + 0xc4))(piVar14,puVar23);
        uVar34 = FUN_00030b88();
        iVar7 = FUN_000c85c0(uVar34,piVar70,puVar23,local_5894);
        FUN_0024f8a8(auStack_55b4,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                     0x109f);
        poVar11 = (ostream *)FUN_0024ffcc(auStack_55b4);
        std::__ostream_insert<char,std::char_traits<char>>(poVar11,"on Relocated result = ",0x16);
        poVar11 = (ostream *)std::ostream::operator<<(poVar11,iVar7);
        std::endl<char,std::char_traits<char>>(poVar11);
        FUN_0024ff84(auStack_55b4);
        uVar34 = FUN_000298bc();
        FUN_0009b510(uVar34,iVar7);
        FUN_0002aa44(piVar70);
      }
      uVar85 = FUN_0004be44();
      uVar41 = (int)((ulonglong)uVar85 >> 0x20) - (int)local_58d0._4_4_;
      uVar67 = (uint)((uint)uVar85 < (uint)(float)local_58d0);
      bVar74 = uVar41 == uVar67;
      if (uVar41 == uVar67) {
        bVar74 = (uint)uVar85 - (int)(float)local_58d0 < 0x30d41;
      }
      if (bVar74) {
        iVar39 = 0;
        iVar7 = local_58e8;
      }
      else {
        iVar7 = 2;
      }
    }
    iVar65 = FUN_00048e58(3);
    if (iVar65 != 0) {
      FUN_0024f8a8(auStack_55bc,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                   0x10a9);
      poVar11 = (ostream *)FUN_0024ffcc(auStack_55bc);
      std::operator<<(poVar11,"relocation: recovery current pose");
      FUN_0024ff84(auStack_55bc);
      uVar34 = FUN_00030b88();
      pfVar45 = (float *)(local_58dc + -0x34);
      pfVar64 = (float *)(local_58dc + -0x3c);
      pfVar12 = (float *)(local_58dc + -0x38);
      iVar65 = FUN_000ae2dc(uVar34,pfVar64,pfVar12,pfVar45);
      local_58d0._0_4_ = (float)iVar65;
      if (iVar65 != 0) {
        FUN_000294b0(&DAT_0048e77c);
        FUN_000294b0(&DAT_0048e838);
        uVar34 = FUN_00030b88();
        FUN_000c2df8(uVar34,DAT_0048e634,(_Rb_tree_node_base *)local_58c0,&DAT_0048eb38);
        if (local_5890 != (undefined *)0x0) {
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e838);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
        }
        FUN_0003b278(DAT_0048e8b4,(_Rb_tree_node_base *)local_58c8);
        FUN_000294b0(&DAT_0048eb38);
        puVar23 = local_5950;
        fVar71 = *pfVar64;
        fVar27 = *pfVar12;
        puVar31 = local_5950 + -0x16;
        fVar18 = *pfVar45;
        local_5950[-0x11] = 0;
        *(float *)(local_5894 + 4) = fVar71;
        *(float *)(local_5894 + 0x10) = fVar71;
        *(float *)(local_5894 + 8) = fVar27;
        *(float *)(local_5894 + 0x14) = fVar27;
        *(float *)(local_5894 + 0xc) = fVar18;
        *(float *)(local_5894 + 0x18) = fVar18;
        local_5950[-0x15] = 0;
        local_5950[-0x14] = 0;
        local_5950[-0x13] = local_5950 + -0x15;
        local_5950[-0x12] = local_5950 + -0x15;
        *(float *)local_5894 = 0.0;
        FUN_00033078(auStack_55c4,puVar31);
        if (*(code **)(*DAT_0048e634 + 0x28) == (code *)local_58b8[0x317]) {
          piVar14 = (int *)DAT_0048e634[0x70];
        }
        else {
          piVar14 = (int *)(**(code **)(*DAT_0048e634 + 0x28))();
        }
        (**(code **)(*piVar14 + 0x54))(piVar14,puVar31,1);
        fVar18 = (float)*(undefined8 *)pfVar64;
        FUN_00037220(fVar18,uVar22,*pfVar45);
        FUN_00030b88();
        FUN_000b0504();
        uVar41 = in_fpscr & 0xfffffff | (uint)(fVar18 < 0.0) << 0x1f | (uint)(fVar18 == 0.0) << 0x1e
        ;
        in_fpscr = uVar41 | (uint)NAN(fVar18) << 0x1c;
        bVar29 = (byte)(uVar41 >> 0x18);
        if (!(bool)(bVar29 >> 6 & 1) && bVar29 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          FUN_0024f8a8(auStack_55cc,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"
                       ,0x10be);
          poVar11 = (ostream *)FUN_0024ffcc(auStack_55cc);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar11,"relocation_compensation=",0x18);
          std::ostream::_M_insert<double>((double)fVar18);
          FUN_0024ff84(auStack_55cc);
          fVar18 = SUB84((double)fVar18,0);
          (**(code **)(*DAT_0048eb34 + 0x2c))(fVar18);
        }
        in_d0 = (double)CONCAT44(uVar22,fVar18);
        FUN_000307f4(puVar31,puVar23[-0x14]);
        if (local_5890 != (undefined *)0x0) {
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048eb38);
        }
        FUN_00048dfc(0x29);
        iVar7 = 1;
        iVar39 = (int)(float)local_58d0;
      }
      FUN_00048dfc(4);
      uVar22 = FUN_000298bc();
      FUN_0009bd90(uVar22,5);
    }
    iVar65 = FUN_00048e58(5);
    if (iVar65 != 0) {
      FUN_0024f8a8(auStack_55d4,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                   0x10cc);
      poVar11 = (ostream *)FUN_0024ffcc(auStack_55d4);
      std::operator<<(poVar11,"relocation: recovery breakpoint");
      FUN_0024ff84(auStack_55d4);
      uVar22 = FUN_00030b88();
      iVar65 = FUN_000ae318(uVar22,local_58dc + -0x30,local_58dc + -0x2c,local_58dc + -0x28);
      if (iVar65 != 0) {
        FUN_000294b0(&DAT_0048e77c);
        FUN_000294b0(&DAT_0048e838);
        uVar22 = FUN_00030b88();
        FUN_000c2df8(uVar22,DAT_0048e634,(_Rb_tree_node_base *)local_58c0,&DAT_0048eb38);
        if (local_5890 != (undefined *)0x0) {
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e838);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
        }
      }
      FUN_00030b88();
      FUN_000b8c0c();
      FUN_00048dfc(6);
      uVar22 = FUN_000298bc();
      FUN_0009bd90(uVar22,5);
      local_5910._0_4_ = -NAN;
    }
    iVar65 = FUN_00048e58(0xd);
    if (iVar65 != 0) {
      FUN_0024f8a8(auStack_55dc,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                   0x10dc);
      poVar11 = (ostream *)FUN_0024ffcc(auStack_55dc);
      std::operator<<(poVar11,"relocation: calc theta");
      FUN_0024ff84(auStack_55dc);
      uVar22 = FUN_00030b88();
      FUN_000af7f4(uVar22,local_5898);
      uVar22 = FUN_00030b88();
      FUN_000b0f18(uVar22,0);
      FUN_00048dfc(0xe);
    }
    uVar22 = FUN_00030b88();
    ppVar60 = (pthread_mutex_t *)(local_58dc + -0x1c);
    puVar46 = (undefined8 *)(local_58dc + -0x24);
    iVar65 = FUN_000ae498(uVar22,puVar46,local_58dc + -0x20,ppVar60);
    if (iVar65 == 0) {
      if (iVar7 != 2) goto LAB_0004440a;
LAB_00046a98:
      FUN_00036e90(0);
    }
    else {
      uVar34 = (undefined4)((ulonglong)in_d0 >> 0x20);
      uVar22 = (undefined4)*puVar46;
      in_d0 = (double)CONCAT44(uVar34,uVar22);
      FUN_00037220(uVar22,uVar34,(ppVar60->__data).__lock);
      if (iVar7 == 2) goto LAB_00046a98;
LAB_0004440a:
      if (iVar7 == 1) {
        FUN_00028e1c();
      }
    }
    if (iVar39 != 0) {
      FUN_000299cc(*local_588c);
      FUN_0024f8a8(auStack_575c,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                   0x173e);
      poVar11 = (ostream *)FUN_0024ffcc(auStack_575c);
      std::operator<<(poVar11,"range cleared, to wait new data");
      FUN_0024ff84(auStack_575c);
      local_58e8 = 1;
      goto LAB_00042692;
    }
  }
  FUN_00030b88();
  iVar39 = FUN_000b0330();
  if ((iVar39 != 0) && (*local_58d4 != 0)) {
    uVar22 = FUN_00030b88();
    ppiVar6 = local_5898;
    FUN_000b0d58(local_5894,uVar22,local_5898,local_5970);
    uVar22 = FUN_00030b88();
    FUN_000b5700(uVar22,ppiVar6);
    psVar40 = local_58a8;
    *(float *)local_58a8 = SUB84(in_d0,0);
    *(float *)(local_58a8 + 4) = (float)((ulonglong)in_d0 >> 0x20);
    FUN_00030b88();
    FUN_000b02c8((int)*(undefined8 *)psVar40);
    FUN_0024f8a8(auStack_5754,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0x1751);
    poVar11 = (ostream *)FUN_0024ffcc(auStack_5754);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar11,"Current PointCloud Centroid: ( ",0x1f);
    poVar11 = std::ostream::_M_insert<double>((double)*(float *)psVar40);
    std::__ostream_insert<char,std::char_traits<char>>(poVar11," , ",3);
    in_d0 = (double)*(float *)(psVar40 + 4);
    poVar11 = std::ostream::_M_insert<double>(in_d0);
    std::__ostream_insert<char,std::char_traits<char>>(poVar11,")",1);
    std::endl<char,std::char_traits<char>>(poVar11);
    FUN_0024ff84(auStack_5754);
  }
  lVar83 = FUN_0004be44();
  local_58c0 = lVar83;
  FUN_00030b88();
  iVar39 = FUN_000af7cc();
  lVar83 = FUN_0004be44();
  puVar10 = local_5920;
  if (iVar39 == 0) {
    DAT_0048e7e9 = 1;
    FUN_00027560(local_53d8,"RRT end vm:");
    FUN_0004ad6c(local_53d8);
    if (local_53d8[0] != auStack_53d0) {
      operator_delete(local_53d8[0]);
    }
    local_59b8 = local_59a0;
  }
  else {
    if (local_59b8 != 0) {
      puVar23 = (undefined4 *)(local_5920 + -8);
      FUN_00027560(puVar23,"RRT start vm:");
      FUN_0004ad6c(puVar23);
      if ((undefined1 *)*puVar23 != puVar10) {
        operator_delete((undefined1 *)*puVar23);
      }
      *(undefined4 *)(local_58dc + -0x54) = 0;
      puVar23 = (undefined4 *)(local_58dc + -0x54);
      DAT_0048e7e9 = 0;
      piVar14 = operator_new(8);
      psVar40 = local_5894;
      puVar42 = local_58b8[0x4fa];
      piVar14[1] = (int)&LAB_0003b540_1;
      *(int **)local_5894 = piVar14;
      *piVar14 = (int)(puVar42 + 8);
      std::thread::_M_start_thread(puVar23,local_5894,local_5960);
      if (*(int **)psVar40 != (int *)0x0) {
        (**(code **)(**(int **)psVar40 + 4))();
      }
      local_58a0 = CONCAT44(local_58a0._4_4_,(undefined1 *)local_58a0);
      if (*(int *)(local_58dc + -0x58) != 0) goto LAB_00046c96;
      *(undefined4 *)(local_58dc + -0x58) = *puVar23;
      std::thread::detach();
    }
    local_59b8 = 0;
  }
  uVar85 = FUN_0004be44();
  local_5958 = auStack_56e8;
  local_58c8 = uVar85;
  FUN_0024f8a8(auStack_574c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x1773
              );
  poVar11 = (ostream *)FUN_0024ffcc(auStack_574c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"RRT debug time=",0xf);
  lVar84 = local_5940;
  __aeabi_uldivmod(-(int)local_5940,-local_5940._4_4_ - (uint)((int)local_5940 != 0),1000,0);
  poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_03,poVar11));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11," (",2);
  __aeabi_uldivmod((int)(local_58b0 - lVar84),(int)((ulonglong)(local_58b0 - lVar84) >> 0x20),1000,0
                  );
  poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_04,poVar11));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11," / ",3);
  __aeabi_uldivmod((int)(local_58c0 - local_58b0),
                   (int)((ulonglong)(local_58c0 - local_58b0) >> 0x20),1000,0);
  poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_05,poVar11));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11," / ",3);
  __aeabi_uldivmod((int)(lVar83 - local_58c0),(int)((ulonglong)(lVar83 - local_58c0) >> 0x20),1000,0
                  );
  poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_06,poVar11));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11," / ",3);
  __aeabi_uldivmod(-(int)lVar83,-(int)((ulonglong)lVar83 >> 0x20) - (uint)((int)lVar83 != 0),1000,0)
  ;
  poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_07,poVar11));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11," / ",3);
  __aeabi_uldivmod((_Rb_tree_node_base *)local_58c8,local_58c8._4_4_,1000,0);
  poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_08,poVar11));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,")",1);
  std::endl<char,std::char_traits<char>>(poVar11);
  FUN_0024ff84(auStack_574c);
  FUN_000294b0(&DAT_0048e5d4);
  uVar41 = (DAT_0048e5cc - DAT_0048e5c8 >> 3) * -0x49249249;
  if (uVar41 < 2) {
LAB_0004494c:
    if (local_5890 != (undefined *)0x0) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e5d4);
    }
LAB_0004495a:
    local_5970[1] = *local_5970;
  }
  else {
    fVar18 = ABS(*(float *)(DAT_0048e5c8 + 8));
    iVar39 = local_58e8;
    if ((int)uVar41 < 2) {
      uVar41 = in_fpscr & 0xfffffff | (uint)(fVar18 < 0.05) << 0x1f | (uint)(fVar18 == 0.05) << 0x1e
      ;
      in_fpscr = uVar41 | (uint)NAN(fVar18) << 0x1c;
      bVar29 = (byte)(uVar41 >> 0x18);
      if (!(bool)(bVar29 >> 6 & 1) && bVar29 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
      goto LAB_0004494c;
    }
    else {
      if ((int)uVar41 < 4) {
        iVar7 = 1;
      }
      else {
        iVar62 = *(int *)(DAT_0048e5c8 + 0x28);
        iVar7 = 1;
        iVar65 = *(int *)(DAT_0048e5c8 + 0x2c);
        iVar8 = DAT_0048e5c8;
        do {
          iVar7 = iVar7 + 2;
          piVar14 = (int *)(iVar8 + 0x9c);
          uVar72 = *(int *)(iVar8 + 0x60) - iVar62;
          pfVar45 = (float *)(iVar8 + 0x40);
          uVar67 = (int)uVar72 >> 0x1f;
          uVar28 = *(int *)(iVar8 + 100) - iVar65;
          iVar62 = *(int *)(iVar8 + 0x98);
          uVar37 = *piVar14 - *(int *)(iVar8 + 100);
          uVar1 = (int)uVar28 >> 0x1f;
          pfVar12 = (float *)(iVar8 + 0x78);
          uVar19 = (int)uVar37 >> 0x1f;
          uVar68 = iVar62 - *(int *)(iVar8 + 0x60);
          uVar55 = (int)uVar68 >> 0x1f;
          HintPreloadData(iVar8 + 0x2e0);
          iVar8 = iVar8 + 0x70;
          fVar18 = ABS(*pfVar12) + ABS(*pfVar45) + fVar18;
          iVar39 = iVar39 + ((uVar28 ^ uVar1) - uVar1) + ((uVar72 ^ uVar67) - uVar67) +
                   ((uVar68 ^ uVar55) - uVar55) + ((uVar37 ^ uVar19) - uVar19);
          iVar65 = *piVar14;
        } while (iVar7 != (uVar41 - 4 & 0xfffffffe) + 3);
      }
      iVar65 = DAT_0048e5c8 + iVar7 * 0x38;
      do {
        iVar7 = iVar7 + 1;
        uVar55 = *(int *)(iVar65 + 0x2c) - *(int *)(iVar65 + -0xc);
        uVar19 = *(int *)(iVar65 + 0x28) - *(int *)(iVar65 + -0x10);
        uVar67 = (int)uVar55 >> 0x1f;
        uVar1 = (int)uVar19 >> 0x1f;
        fVar18 = fVar18 + ABS(*(float *)(iVar65 + 8));
        iVar39 = iVar39 + ((uVar55 ^ uVar67) - uVar67) + ((uVar19 ^ uVar1) - uVar1);
        iVar65 = iVar65 + 0x38;
      } while (iVar7 < (int)uVar41);
      uVar41 = in_fpscr & 0xfffffff | (uint)(fVar18 < 0.05) << 0x1f | (uint)(fVar18 == 0.05) << 0x1e
      ;
      in_fpscr = uVar41 | (uint)NAN(fVar18) << 0x1c;
      bVar29 = (byte)(uVar41 >> 0x18);
      if (!(bool)(bVar29 >> 6 & 1) && bVar29 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
      goto LAB_0004494c;
    }
    if (local_5890 != (undefined *)0x0) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e5d4);
    }
    if (5 < iVar39) goto LAB_0004495a;
    pvVar13 = (void *)local_5970[1];
    if (pvVar13 == (void *)local_5970[2]) {
      FUN_0002f218(local_5970,local_5898);
    }
    else {
      pvVar61 = (void *)0x0;
      if (pvVar13 != (void *)0x0) {
        pvVar61 = memcpy(pvVar13,local_5898,0x1c28);
      }
      local_5970[1] = (int)pvVar61 + 0x1c28;
    }
    pvVar13 = (void *)*local_5970;
    if ((0x5477 < local_5970[1] - (int)pvVar13) &&
       (pvVar61 = (void *)(local_5970[1] + -0x3850), pvVar13 != pvVar61)) {
      pvVar13 = memmove(pvVar13,pvVar61,0x3850);
      local_5970[1] = (int)pvVar13 + (local_5970[1] - (int)pvVar61);
    }
  }
  iVar39 = *local_588c;
  FUN_000294b0((pthread_mutex_t *)(iVar39 + 0x7c));
  if (local_5890 != (undefined *)0x0) {
    pthread_mutex_unlock((pthread_mutex_t *)(iVar39 + 0x7c));
  }
  lVar83 = FUN_0004be44();
  puVar10 = local_5978 + 0x88;
  iVar39 = local_58e8;
  iVar7 = local_58e8;
  do {
    iVar39 = iVar39 + 8;
    fVar18 = *(float *)(puVar10 + -0x58);
    uVar41 = in_fpscr & 0xfffffff | (uint)(fVar18 < 0.0) << 0x1f | (uint)(fVar18 == 0.0) << 0x1e;
    in_fpscr = uVar41 | (uint)NAN(fVar18) << 0x1c;
    bVar29 = (byte)(uVar41 >> 0x18);
    HintPreloadData(puVar10);
    iVar7 = (uint)(!(bool)(bVar29 >> 6 & 1) && bVar29 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) +
            (uint)(0.0 < *(float *)(puVar10 + -0x5c)) +
            (uint)(0.0 < *(float *)(puVar10 + -100)) +
            (uint)(0.0 < *(float *)(puVar10 + -0x68)) +
            (uint)(0.0 < *(float *)(puVar10 + -0x70)) +
            (uint)(0.0 < *(float *)(puVar10 + -0x74)) + iVar7 +
            (uint)(0.0 < *(float *)(puVar10 + -0x6c)) + (uint)(0.0 < *(float *)(puVar10 + -0x60));
    puVar10 = puVar10 + 0x20;
  } while (iVar39 != 0x160);
  pfVar45 = (float *)(local_5978 + 0x594);
  do {
    fVar18 = *pfVar45;
    pfVar45 = pfVar45 + 1;
    uVar41 = in_fpscr & 0xfffffff | (uint)(fVar18 < 0.0) << 0x1f | (uint)(fVar18 == 0.0) << 0x1e;
    in_fpscr = uVar41 | (uint)NAN(fVar18) << 0x1c;
    bVar29 = (byte)(uVar41 >> 0x18);
    iVar7 = iVar7 + (uint)(!(bool)(bVar29 >> 6 & 1) && bVar29 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)
                          );
  } while (pfVar45 != (float *)(local_5978 + 0x5b4));
  local_59d0 = lVar83;
  uVar22 = FUN_00030b88();
  FUN_000aeae8(uVar22,local_5898);
  extraout_s0 = SUB84(in_d0,0);
  if ((iVar7 < 10) ||
     (in_fpscr = in_fpscr & 0xfffffff | (uint)(extraout_s0 < 0.04) << 0x1f |
                 (uint)(extraout_s0 == 0.04) << 0x1e | (uint)(0.04 <= extraout_s0) << 0x1d,
     (int)in_fpscr < 0)) {
    FUN_0018ec7c(3,"laser obs_count=%d, area=%f/%f",iVar7);
    puVar10 = local_5958 + -0x5c;
    FUN_0024f8a8(puVar10,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0x1790);
    poVar11 = (ostream *)FUN_0024ffcc(puVar10);
    std::__ostream_insert<char,std::char_traits<char>>(poVar11,"laser data error, count=",0x18);
    poVar11 = (ostream *)std::ostream::operator<<(poVar11,iVar7);
    std::__ostream_insert<char,std::char_traits<char>>(poVar11,",area=",6);
    poVar11 = std::ostream::_M_insert<double>((double)extraout_s0);
    std::__ostream_insert<char,std::char_traits<char>>(poVar11,"/",1);
    std::ostream::_M_insert<double>(0.03999999910593033);
    FUN_0024ff84(puVar10);
    if (DAT_0048e7e4 == '\0') {
      uVar85 = FUN_0004be44();
      DAT_0048e9cc = (int)((ulonglong)uVar85 >> 0x20);
      DAT_0048e9c8 = (uint)uVar85;
      puVar10 = local_5958 + -0x54;
      DAT_0048e7e4 = '\x01';
      FUN_0024f8a8(puVar10,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                   0x1794);
      poVar11 = (ostream *)FUN_0024ffcc(puVar10);
      std::operator<<(poVar11,"laser_covering_timer start!");
    }
    else {
      uVar87 = FUN_0004be44();
      uVar85 = CONCAT44(DAT_0048e9cc,DAT_0048e9c8);
      uVar41 = (int)((ulonglong)uVar87 >> 0x20) - DAT_0048e9cc;
      uVar67 = (uint)((uint)uVar87 < DAT_0048e9c8);
      bVar74 = uVar41 == uVar67;
      if (uVar41 == uVar67) {
        bVar74 = (uint)uVar87 - DAT_0048e9c8 < 0x3938701;
      }
      if (bVar74) goto LAB_00044b54;
      FUN_00029938(3,*local_58d4);
      puVar10 = local_5958 + -0x4c;
      DAT_0048e7e4 = '\0';
      FUN_0024f8a8(puVar10,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                   0x179a);
      poVar11 = (ostream *)FUN_0024ffcc(puVar10);
      std::operator<<(poVar11,"Laser_data error end");
    }
    FUN_0024ff84(puVar10);
    uVar85 = CONCAT44(DAT_0048e9cc,DAT_0048e9c8);
  }
  else {
    DAT_0048e7e4 = '\0';
    uVar85 = FUN_0004be44();
  }
LAB_00044b54:
  piVar14 = local_5984;
  DAT_0048e9cc = (int)((ulonglong)uVar85 >> 0x20);
  DAT_0048e9c8 = (uint)uVar85;
  FUN_00034828(local_5984,local_5898,local_5934);
  local_5a40 = auStack_4ee8;
  pfVar45 = (float *)(local_5978 + 0x18);
  local_5928 = local_4f38;
  memset(local_4f38,0,0x5a0);
  iVar39 = *piVar14;
  iVar65 = piVar14[1] - iVar39 >> 4;
  local_58c0._0_4_ = (_Rb_tree_node_base *)local_58e8;
  piVar70 = local_4f38;
  local_58c8._0_4_ = (_Rb_tree_node_base *)iVar7;
  lVar83 = local_58b0;
  if (local_58e8 < iVar65) {
    do {
      iVar8 = (int)(_Rb_tree_node_base *)local_58c0 * 0x10;
      iVar7 = (int)(_Rb_tree_node_base *)local_58c0 + 1;
      local_58b0._0_4_ = (undefined4 **)(iVar39 + iVar8);
      pfVar12 = pfVar45;
      local_58c0._0_4_ = (_Rb_tree_node_base *)iVar7;
      if (iVar7 < iVar65) {
        do {
          local_58b0._4_4_ = (float)((ulonglong)lVar83 >> 0x20);
          iVar8 = iVar8 + 0x10;
          fVar18 = pfVar45[-1];
          uVar41 = in_fpscr & 0xfffffff;
          uVar67 = uVar41 | (uint)(fVar18 < 0.0) << 0x1f | (uint)(fVar18 == 0.0) << 0x1e;
          in_fpscr = uVar67 | (uint)NAN(fVar18) << 0x1c;
          bVar29 = (byte)(uVar67 >> 0x18);
          if (!(bool)(bVar29 >> 6 & 1) && bVar29 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            fVar18 = *pfVar12;
            uVar41 = uVar41 | (uint)(fVar18 < 0.0) << 0x1f | (uint)(fVar18 == 0.0) << 0x1e;
            in_fpscr = uVar41 | (uint)NAN(fVar18) << 0x1c;
            bVar29 = (byte)(uVar41 >> 0x18);
            if (!(bool)(bVar29 >> 6 & 1) && bVar29 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
              fVar18 = (float)*(undefined8 *)(undefined4 **)local_58b0;
              in_d0 = (double)CONCAT44((int)((ulonglong)in_d0 >> 0x20),fVar18);
              fVar18 = hypotf(fVar18 - *(float *)(iVar39 + iVar8),
                              (float)((ulonglong)*(undefined8 *)(undefined4 **)local_58b0 >> 0x20) -
                              ((float *)(iVar39 + iVar8))[1]);
              in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar18 < 1.0) << 0x1f |
                         (uint)(fVar18 == 1.0) << 0x1e | (uint)(1.0 <= fVar18) << 0x1d;
              lVar83 = CONCAT44(local_58b0._4_4_,(undefined4 **)local_58b0);
              if ((int)in_fpscr < 0) {
                *piVar70 = *piVar70 + 1;
                local_4f38[iVar7] = local_4f38[iVar7] + 1;
                lVar83 = CONCAT44(local_58b0._4_4_,(undefined4 **)local_58b0);
              }
            }
          }
          iVar39 = *piVar14;
          iVar7 = iVar7 + 1;
          pfVar12 = pfVar12 + 1;
        } while (iVar7 < piVar14[1] - iVar39 >> 4);
      }
      local_58b0 = lVar83;
      iVar39 = *piVar14;
      piVar70 = piVar70 + 1;
      pfVar45 = pfVar45 + 1;
      iVar65 = piVar14[1] - iVar39 >> 4;
      lVar83 = local_58b0;
    } while ((int)(_Rb_tree_node_base *)local_58c0 < iVar65);
  }
  iVar7 = (int)(_Rb_tree_node_base *)local_58c8;
  if (0 < iVar65) {
    puVar23 = (undefined4 *)(iVar39 + 4);
    pfVar45 = (float *)(local_5978 + 0x14);
    iVar39 = local_58e8;
    iVar8 = local_58e8;
    do {
      fVar18 = *pfVar45;
      pfVar45 = pfVar45 + 1;
      uVar41 = in_fpscr & 0xfffffff | (uint)(fVar18 < 0.0) << 0x1f | (uint)(fVar18 == 0.0) << 0x1e;
      in_fpscr = uVar41 | (uint)NAN(fVar18) << 0x1c;
      bVar29 = (byte)(uVar41 >> 0x18);
      if ((!(bool)(bVar29 >> 6 & 1) && bVar29 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
         (local_5928[iVar39] < 2)) {
        iVar8 = iVar8 + 1;
        *puVar23 = 0;
        puVar23[-1] = 0;
      }
      iVar39 = iVar39 + 1;
      puVar23 = puVar23 + 4;
    } while (iVar65 != iVar39);
    if (iVar8 != 0) {
      FUN_0024f8a8(auStack_5574,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                   0x6b9);
      poVar11 = (ostream *)FUN_0024ffcc(auStack_5574);
      std::__ostream_insert<char,std::char_traits<char>>(poVar11,"remove noise c=",0xf);
      std::ostream::operator<<(poVar11,iVar8);
      FUN_0024ff84(auStack_5574);
    }
  }
  piVar14 = (int *)*local_58d4;
  if (piVar14 != (int *)0x0) {
    (**(code **)(*piVar14 + 0x60))(piVar14,local_5984);
  }
  puVar33 = local_5958 + -0x44;
  FUN_0024f8a8(puVar33,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x17c2
              );
  poVar11 = (ostream *)FUN_0024ffcc(puVar33);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"index ",6);
  puVar10 = local_58dc;
  local_5a2c = (int *)(local_58dc + -0x7c);
  std::ostream::operator<<(poVar11,*(int *)(local_58dc + -0x7c));
  FUN_0024ff84(puVar33);
  if (*(int *)(puVar10 + -0x7c) == (*(int *)(puVar10 + -0x7c) / 10) * 10) {
    FUN_000279c0(local_53c0,local_58b8[0x568],0x10,"%d");
    psVar20 = (string *)std::__cxx11::string::replace((uint)local_53c0,0,(char *)0x0,0x3ccaf8);
    psVar40 = local_5894;
    std::__cxx11::string::string(local_5894,psVar20);
    psVar20 = (string *)std::__cxx11::string::append((char *)psVar40);
    std::__cxx11::string::string(local_58a8,psVar20);
    pfVar45 = *(float **)psVar40;
    if (pfVar45 != local_58e0) {
      operator_delete(pfVar45);
    }
    if (local_53c0[0] != auStack_53b8) {
      operator_delete(local_53c0[0]);
    }
    local_53a8[0] = auStack_53a0;
    FUN_000274ec(local_53a8,*(float *)local_58a8,
                 (int)*(float *)(local_58a8 + 4) + (int)*(float *)local_58a8);
    FUN_0004ad6c(local_53a8);
    if (local_53a8[0] != auStack_53a0) {
      operator_delete(local_53a8[0]);
    }
    if (*(undefined1 **)local_58a8 != local_5990 + -0x28) {
      operator_delete(*(undefined1 **)local_58a8);
    }
  }
  piVar14 = local_58d4;
  if (*local_58d4 != 0) {
    uVar22 = FUN_00030b88();
    psVar40 = local_5894;
    FUN_000b0d58(local_5894,uVar22,local_5898,local_5970);
    uVar22 = FUN_00030b88();
    FUN_000b6ef4(uVar22,psVar40);
    (**(code **)(*(int *)*piVar14 + 0x58))((int *)*piVar14,iVar7);
    puVar10 = local_5958 + -0x3c;
    FUN_0024f8a8(puVar10,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0x17ce);
    poVar11 = (ostream *)FUN_0024ffcc(puVar10);
    std::__ostream_insert<char,std::char_traits<char>>(poVar11,"range_area=",0xb);
    in_d0 = (double)SUB84(in_d0,0);
    std::ostream::_M_insert<double>(in_d0);
    FUN_0024ff84(puVar10);
  }
  piVar14 = local_588c;
  pfVar45 = (float *)((int)local_5898[2] + (int)*local_5898);
  fVar18 = (float)((int)local_5898[3] +
                  (int)local_5898[1] + (uint)CARRY4((uint)local_5898[2],(uint)*local_5898));
  local_58b0._0_4_ = (undefined4 **)pfVar45;
  local_58b0._4_4_ = fVar18;
  FUN_00201e88(local_588c + -6,(int)fVar18 * 4,(int)pfVar45 * 10,
               ((int)fVar18 +
               ((int)fVar18 * 4 | (uint)pfVar45 >> 0x1e) +
               (uint)CARRY4((uint)pfVar45,(int)pfVar45 * 4)) * 2 +
               (uint)CARRY4((int)pfVar45 * 5,(int)pfVar45 * 5));
  iVar7 = piVar14[-6];
  iVar65 = piVar14[-5];
  lVar83 = FUN_0004be44();
  local_59d8 = lVar83;
  FUN_0002e638();
  iVar39 = FUN_0003efd0(pfVar45,fVar18,local_591c);
  if (iVar39 != 0) {
    puVar10 = local_5958 + -0x34;
    FUN_0024f8a8(puVar10,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0x17ff);
    poVar11 = (ostream *)FUN_0024ffcc(puVar10);
    std::operator<<(poVar11,"may be kidnapped.");
    FUN_0024ff84(puVar10);
  }
  lVar83 = FUN_0004be44();
  local_59e0 = lVar83;
  FUN_000294b0(&DAT_0048eb38);
  puVar23 = local_5950;
  uVar22 = *(undefined4 *)local_59ec;
  uVar34 = *(undefined4 *)(local_59ec + 4);
  uVar35 = *(undefined4 *)(local_59ec + 8);
  puVar75 = local_5950 + -2;
  local_58c0._0_4_ = (_Rb_tree_node_base *)DAT_0048eb34;
  iVar39 = *DAT_0048eb34;
  local_5950[-2] = iVar7;
  local_5950[-1] = iVar65;
  local_58c8._0_4_ = *(_Rb_tree_node_base **)(iVar39 + 8);
  *local_5950 = uVar22;
  local_5950[1] = uVar34;
  local_5950[2] = uVar35;
  FUN_000298bc();
  iVar39 = FUN_0009bd88();
  puVar31 = local_58a4;
  if (iVar39 == 0) {
    iVar7 = local_5984[1];
    iVar39 = *local_5984;
    puVar69 = local_58a4 + -0x19;
    local_58a4[-0x19] = 0;
    local_58a4[-0x18] = 0;
    uVar41 = iVar7 - iVar39;
    local_58a4[-0x17] = 0;
    puVar21 = (undefined4 *)0x0;
    if ((int)uVar41 >> 4 != 0) {
      if (0xfffffff < (uint)((int)uVar41 >> 4)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar21 = operator_new(uVar41);
    }
    puVar31[-0x17] = uVar41 + (int)puVar21;
    *puVar69 = puVar21;
    puVar69 = (undefined4 *)*local_5984;
    puVar73 = (undefined4 *)local_5984[1];
    puVar31[-0x18] = puVar21;
    if (puVar69 != puVar73) {
      puVar48 = puVar69;
      puVar57 = puVar21;
      do {
        if (puVar57 != (undefined4 *)0x0) {
          uVar22 = puVar48[1];
          uVar34 = puVar48[2];
          uVar35 = puVar48[3];
          *puVar57 = *puVar48;
          puVar57[1] = uVar22;
          puVar57[2] = uVar34;
          puVar57[3] = uVar35;
        }
        puVar48 = puVar48 + 4;
        puVar57 = puVar57 + 4;
      } while (puVar73 != puVar48);
      puVar21 = (undefined4 *)
                ((int)puVar21 + ((int)puVar73 - (int)(puVar69 + 4) & 0xfffffff0U) + 0x10);
    }
    puVar31[-0x18] = puVar21;
  }
  else {
    local_58a4[-0x18] = 0;
    local_58a4[-0x19] = 0;
    local_58a4[-0x17] = 0;
  }
  ppVar60 = local_592c;
  uVar41 = *(uint *)(local_59ec + 4);
  iVar39 = *(int *)(local_59ec + 8);
  poVar11 = (ostream *)((int)local_592c + 0x110);
  puVar44 = &(local_592c->__data).__nusers;
  (local_592c->__data).__lock = *(int *)local_59ec;
  (ppVar60->__data).__count = uVar41;
  (ppVar60->__data).__owner = iVar39;
  iVar39 = *(int *)((int)ppVar60 + 0x114);
  iVar7 = *(int *)((int)ppVar60 + 0x118);
  uVar22 = *(undefined4 *)((int)ppVar60 + 0x11c);
  *puVar44 = *(uint *)poVar11;
  (ppVar60->__data).field5_0x14.__spins = iVar39;
  ppVar60[1].__data.__lock = iVar7;
  *(undefined4 *)((int)ppVar60 + 0x1c) = uVar22;
  FUN_0021988c(local_5950 + 3,puVar31 + -0x19,ppVar60);
  (*(code *)(_Rb_tree_node_base *)local_58c8)((_Rb_tree_node_base *)local_58c0,local_59c0,puVar75);
  if ((void *)puVar23[3] != (void *)0x0) {
    operator_delete((void *)puVar23[3]);
  }
  pvVar13 = (void *)puVar31[-0x19];
  if (pvVar13 != (void *)0x0) {
    operator_delete(pvVar13);
  }
  if (local_5890 != (undefined *)0x0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048eb38);
  }
  if (DAT_0048eab8 == 0) goto LAB_00042692;
  local_5a00 = (**(code **)(*DAT_0048eb34 + 0x28))();
  puVar10 = local_5958 + -0x2c;
  FUN_0024f8a8(puVar10,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x1815
              );
  poVar11 = (ostream *)FUN_0024ffcc(puVar10);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"kick_occurred=",0xe);
  std::ostream::_M_insert<bool>(SUB41(poVar11,0));
  FUN_0024ff84(puVar10);
  piVar14 = (int *)FUN_000367b0(&DAT_0048eaac,local_58b4);
  piVar70 = (int *)*local_58d4;
  if (piVar70 != (int *)0x0) {
    (**(code **)(*piVar70 + 0x84))(piVar70,*piVar14 + 0x50,*piVar14 + 0x10);
    piVar70 = (int *)*local_58d4;
    if (piVar70 != (int *)0x0) {
      (**(code **)(*piVar70 + 0x24))(piVar70,*piVar14 + 0x10);
    }
  }
  ppVar60 = local_592c;
  iVar39 = *piVar14;
  ppVar54 = local_592c + 8;
  local_59bc = (ostream *)((int)local_592c + 0x80);
  uVar22 = *(undefined4 *)(iVar39 + 0x14);
  uVar34 = *(undefined4 *)(iVar39 + 0x18);
  uVar35 = *(undefined4 *)(iVar39 + 0x1c);
  poVar11 = (ostream *)((int)local_592c + 0xe0);
  poVar30 = (ostream *)((int)local_592c + 0xa0);
  uVar78 = *(undefined4 *)(iVar39 + 0x98);
  (ppVar54->__data).__lock = *(int *)(iVar39 + 0x10);
  *(undefined4 *)((int)ppVar60 + 0xc4) = uVar22;
  *(undefined4 *)((int)ppVar60 + 200) = uVar34;
  *(undefined4 *)((int)ppVar60 + 0xcc) = uVar35;
  uVar22 = *(undefined4 *)(iVar39 + 0x24);
  local_5a04 = uVar78;
  *(undefined4 *)((int)ppVar60 + 0xd0) = *(undefined4 *)(iVar39 + 0x20);
  *(undefined4 *)((int)ppVar60 + 0xd4) = uVar22;
  uVar22 = *(undefined4 *)(iVar39 + 0x34);
  uVar34 = *(undefined4 *)(iVar39 + 0x38);
  uVar35 = *(undefined4 *)(iVar39 + 0x3c);
  *(undefined4 *)poVar11 = *(undefined4 *)(iVar39 + 0x30);
  *(undefined4 *)((int)ppVar60 + 0xe4) = uVar22;
  *(undefined4 *)((int)ppVar60 + 0xe8) = uVar34;
  *(undefined4 *)((int)ppVar60 + 0xec) = uVar35;
  uVar22 = *(undefined4 *)(iVar39 + 0x44);
  uVar34 = *(undefined4 *)(iVar39 + 0x48);
  uVar35 = *(undefined4 *)(iVar39 + 0x4c);
  ppVar60[10].__data.__lock = *(int *)(iVar39 + 0x40);
  *(undefined4 *)((int)ppVar60 + 0xf4) = uVar22;
  *(undefined4 *)((int)ppVar60 + 0xf8) = uVar34;
  *(undefined4 *)((int)ppVar60 + 0xfc) = uVar35;
  FUN_00027eb0();
  ppVar66 = local_592c;
  poVar11 = local_59bc;
  uVar22 = *(undefined4 *)((int)ppVar60 + 0xc4);
  uVar34 = *(undefined4 *)((int)ppVar60 + 200);
  uVar35 = *(undefined4 *)((int)ppVar60 + 0xcc);
  *(int *)local_59bc = (ppVar54->__data).__lock;
  *(undefined4 *)(poVar11 + 4) = uVar22;
  *(undefined4 *)(poVar11 + 8) = uVar34;
  *(undefined4 *)(poVar11 + 0xc) = uVar35;
  uVar22 = *(undefined4 *)((int)ppVar60 + 0xd4);
  *(undefined4 *)(poVar11 + 0x10) = *(undefined4 *)((int)ppVar60 + 0xd0);
  *(undefined4 *)(poVar11 + 0x14) = uVar22;
  uVar22 = *(undefined4 *)((int)ppVar66 + 0xe4);
  iVar39 = *(int *)((int)ppVar66 + 0xe8);
  uVar34 = *(undefined4 *)((int)ppVar66 + 0xec);
  *(undefined4 *)poVar30 = *(undefined4 *)((int)ppVar66 + 0xe0);
  *(undefined4 *)((int)ppVar60 + 0xa4) = uVar22;
  ppVar60[7].__data.__lock = iVar39;
  *(undefined4 *)((int)ppVar60 + 0xac) = uVar34;
  *(int *)((int)ppVar60 + 0xb0) = ppVar60[10].__data.__lock;
  *(undefined4 *)((int)ppVar60 + 0xb4) = *(undefined4 *)((int)ppVar60 + 0xf4);
  *(undefined4 *)((int)ppVar60 + 0xb8) = *(undefined4 *)((int)ppVar60 + 0xf8);
  *(undefined4 *)((int)ppVar60 + 0xbc) = *(undefined4 *)((int)ppVar60 + 0xfc);
  uVar22 = FUN_000acbdc();
  ppVar60 = local_592c;
  FUN_00036c74(local_592c,uVar22);
  poVar11 = local_5994;
  FUN_00036d10(local_5994,ppVar54,ppVar60);
  FUN_000ed5ec(local_5968,poVar11,1);
  FUN_000ed5ec(local_596c,local_5994,1);
  psVar20 = local_5894;
  FUN_0002e338(local_5894,poVar30);
  psVar40 = local_58a8;
  FUN_000278d0(local_58a8,psVar20);
  dVar76 = *(double *)((int)local_592c + 0x80);
  dVar77 = *(double *)((int)local_592c + 0x88);
  fVar18 = (float)*(double *)(psVar40 + 0x10);
  puVar10 = local_5958 + -0x24;
  local_5a0c = (float)dVar77;
  local_5a08 = (float)dVar76;
  local_59c8 = fVar18;
  FUN_0024f8a8(puVar10,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x1857
              );
  poVar11 = (ostream *)FUN_0024ffcc(puVar10);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"curpos-",7);
  poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_09,poVar11));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"=(",2);
  poVar11 = std::ostream::_M_insert<double>((double)(float)dVar76);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
  poVar11 = std::ostream::_M_insert<double>((double)(float)dVar77);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
  in_d0 = (double)fVar18;
  poVar11 = std::ostream::_M_insert<double>(in_d0);
  std::operator<<(poVar11,")");
  FUN_0024ff84(puVar10);
  FUN_0002e338(psVar20,&DAT_0048e610);
  FUN_000278d0(psVar40,psVar20);
  local_5964 = (code *)local_58b8[0x317];
  if (*(code **)(*DAT_0048e634 + 0x28) == local_5964) {
    piVar14 = (int *)DAT_0048e634[0x70];
  }
  else {
    piVar14 = (int *)(**(code **)(*DAT_0048e634 + 0x28))();
  }
  fVar18 = (float)(**(code **)(*piVar14 + 0x48))(piVar14,*local_58b4);
  puVar10 = local_5958 + -0x1c;
  local_5954 = fVar18;
  FUN_0024f8a8(puVar10,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x1865
              );
  poVar11 = (ostream *)FUN_0024ffcc(puVar10);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"node_id=",8);
  std::ostream::operator<<(poVar11,(int)fVar18);
  FUN_0024ff84(puVar10);
  lVar83 = FUN_0004be44();
  puVar23 = local_58a4;
  local_59f0 = local_4998;
  piVar14 = local_58a4 + -7;
  local_58a4[-7] = 0;
  local_58c0._0_4_ = (_Rb_tree_node_base *)*local_5898;
  local_58c0._4_4_ = local_5898[1];
  local_58a4[-6] = 0;
  local_5a18 = local_5898[2];
  piStack_5a14 = local_5898[3];
  local_58a4[-5] = 0;
  local_5998 = local_43f8;
  local_59e8 = lVar83;
  memset(local_59f0,0,0x5a0);
  memset(local_43f8,0,0x5a0);
  psVar20 = local_5894;
  FUN_0002e338(local_5894,poVar30);
  psVar40 = local_58a8;
  FUN_000278d0(local_58a8,psVar20);
  dVar76 = *(double *)(psVar40 + 0x10);
  local_5a20 = *(double *)((int)local_592c + 0x88);
  dVar77 = *(double *)((int)local_592c + 0x80);
  lVar83 = FUN_0004be44();
  iVar39 = DAT_0048e740;
  uVar41 = DAT_0048e744 - DAT_0048e740 >> 4;
  local_5a28 = lVar83;
  if (uVar41 < 10) {
    if ((void *)*piVar14 != (void *)0x0) {
      operator_delete((void *)*piVar14);
    }
    iVar39 = 0;
    pvVar13 = (void *)0x0;
  }
  else {
    if (uVar41 < 0x1e) {
      __aeabi_idivmod(0x168,uVar41 + 1);
      local_5a10 = extraout_r1_24;
      local_598c = __aeabi_idiv(0x168,uVar41 + 1);
      psVar40 = local_5894;
      iVar7 = 0;
      if (uVar41 != 0) {
        local_59fc = &DAT_0048e740;
        local_58f0._0_4_ = -0x10;
        local_58b0._0_4_ = (undefined4 **)local_58e8;
        fVar18 = (float)VectorSignedToFloat(local_598c,(byte)(in_fpscr >> 0x16) & 3);
        local_5908._0_4_ = &DAT_0048e740;
        local_58c8._4_4_ = (int *)(local_598c >> 0x1f);
        local_58c8._0_4_ = (_Rb_tree_node_base *)local_598c;
        do {
          iVar39 = local_598c;
          uVar41 = 0;
          iVar7 = 0;
          local_58f8._0_4_ = (int)(undefined4 **)local_58b0 << 4;
          local_5900._0_4_ = (undefined1 **)local_59fc;
          do {
            if ((undefined4 **)local_58b0 == (undefined4 **)0x0) {
              pfVar45 = (float *)*(int *)local_5908;
              uVar88 = __aeabi_uldivmod((int)pfVar45[2] - (int)(_Rb_tree_node_base *)local_58c0,
                                        ((int)pfVar45[3] - (int)local_58c0._4_4_) -
                                        (uint)((float *)pfVar45[2] <
                                              (_Rb_tree_node_base *)local_58c0),
                                        (_Rb_tree_node_base *)local_58c8,local_58c8._4_4_);
              fVar27 = *pfVar45;
              pfVar12 = (float *)puVar23[-6];
              fVar71 = (float)VectorSignedToFloat(uVar41,(byte)(in_fpscr >> 0x16) & 3);
              lVar83 = (uVar88 & 0xffffffff) * (ulonglong)uVar41 +
                       CONCAT44((int)(uVar88 >> 0x20) * uVar41 + (int)uVar88 * iVar7,
                                (_Rb_tree_node_base *)local_58c0);
              *(float *)(psVar40 + 8) = (float)lVar83;
              *(int *)(psVar40 + 0xc) = (int)local_58c0._4_4_ + (int)((ulonglong)lVar83 >> 0x20);
              pfVar45 = (float *)puVar23[-5];
              *(float *)psVar40 = fVar32 + ((fVar27 - fVar32) / fVar18) * fVar71;
              if (pfVar12 != pfVar45) goto LAB_00046ffa;
              FUN_00035acc(piVar14,psVar40);
            }
            else {
              pfVar45 = (float *)((int)local_58f8 + (int)*(undefined1 **)local_5900);
              pfVar12 = (float *)((int)*(undefined1 **)local_5900 + (int)local_58f0);
              local_58d0._0_4_ = pfVar12[2];
              local_58d0._4_4_ = pfVar12[3];
              fVar38 = *pfVar12;
              uVar88 = __aeabi_uldivmod((int)pfVar45[2] - (int)(float)local_58d0,
                                        ((int)pfVar45[3] - (int)local_58d0._4_4_) -
                                        (uint)((uint)pfVar45[2] < (uint)(float)local_58d0),
                                        (_Rb_tree_node_base *)local_58c8,local_58c8._4_4_);
              fVar27 = *pfVar45;
              pfVar12 = (float *)puVar23[-6];
              fVar71 = (float)VectorSignedToFloat(uVar41,(byte)(in_fpscr >> 0x16) & 3);
              lVar83 = (uVar88 & 0xffffffff) * (ulonglong)uVar41 +
                       CONCAT44((int)(uVar88 >> 0x20) * uVar41 + (int)uVar88 * iVar7,
                                (float)local_58d0);
              *(float *)(psVar40 + 8) = (float)lVar83;
              *(int *)(psVar40 + 0xc) = (int)local_58d0._4_4_ + (int)((ulonglong)lVar83 >> 0x20);
              pfVar45 = (float *)puVar23[-5];
              *(float *)psVar40 = fVar38 + ((fVar27 - fVar38) / fVar18) * fVar71;
              if (pfVar12 == pfVar45) {
                FUN_00035acc(piVar14,psVar40);
              }
              else {
LAB_00046ffa:
                if (pfVar12 != (float *)0x0) {
                  fVar27 = *(float *)(psVar40 + 4);
                  fVar71 = *(float *)(psVar40 + 8);
                  fVar38 = *(float *)(psVar40 + 0xc);
                  *pfVar12 = *(float *)psVar40;
                  pfVar12[1] = fVar27;
                  pfVar12[2] = fVar71;
                  pfVar12[3] = fVar38;
                }
                puVar23[-6] = pfVar12 + 4;
              }
            }
            bVar74 = 0xfffffffe < uVar41;
            uVar41 = uVar41 + 1;
            iVar7 = iVar7 + (uint)bVar74;
          } while ((int)uVar41 < iVar39);
          local_58b0._0_4_ = (undefined4 **)((int)(undefined4 **)local_58b0 + 1);
          local_58f0._0_4_ = (int)local_58f0 + 0x10;
          iVar7 = DAT_0048e744 - DAT_0048e740 >> 4;
        } while ((int)(undefined4 **)local_58b0 < iVar7);
        iVar39 = DAT_0048e740;
      }
      psVar40 = local_5894;
      pfVar45 = (float *)(iVar39 + (iVar7 + -1) * 0x10);
      fVar27 = (float)dVar76;
      pcVar24 = (code *)(local_598c + local_5a10);
      fVar18 = *pfVar45;
      local_58b0._0_4_ = (undefined4 **)((int)(_Rb_tree_node_base *)local_58c0 + (int)local_5a18);
      local_58b0._4_4_ =
           (float)((int)local_58c0._4_4_ + (int)piStack_5a14 +
                  (uint)CARRY4((uint)(_Rb_tree_node_base *)local_58c0,(uint)local_5a18));
      local_58d0._0_4_ = pfVar45[2];
      local_58d0._4_4_ = pfVar45[3];
      local_58c8._4_4_ = (int *)((int)pcVar24 >> 0x1f);
      fVar32 = (float)VectorSignedToFloat(pcVar24,(byte)(in_fpscr >> 0x16) & 3);
      local_58f0._0_4_ = (int)(undefined4 **)local_58b0 - (int)(float)local_58d0;
      local_58f0._4_4_ =
           ((int)local_58b0._4_4_ - (int)local_58d0._4_4_) -
           (uint)((undefined4 **)local_58b0 < (uint)(float)local_58d0);
      local_58c8._0_4_ = (_Rb_tree_node_base *)pcVar24;
      local_58c0._0_4_ = (_Rb_tree_node_base *)pcVar24;
      local_58c0._4_4_ = local_58c8._4_4_;
      do {
        bVar74 = (uint)local_58b0._4_4_ <= (uint)local_58d0._4_4_;
        if (local_58d0._4_4_ == local_58b0._4_4_) {
          bVar74 = (undefined4 **)local_58b0 <= (uint)(float)local_58d0;
        }
        if (bVar74) {
          pfVar45 = (float *)(DAT_0048e740 + ((DAT_0048e744 - DAT_0048e740 & 0xfffffff0U) - 0x20));
          lVar83 = __aeabi_uldivmod((int)(undefined4 **)local_58b0 - (int)pfVar45[2],
                                    ((int)local_58b0._4_4_ - (int)pfVar45[3]) -
                                    (uint)((undefined4 **)local_58b0 < (uint)pfVar45[2]),
                                    (_Rb_tree_node_base *)local_58c8,local_58c8._4_4_);
          fVar71 = *pfVar45;
        }
        else {
          lVar83 = __aeabi_uldivmod((int)local_58f0,local_58f0._4_4_,
                                    (_Rb_tree_node_base *)local_58c8,local_58c8._4_4_);
          fVar71 = fVar18;
        }
        fVar79 = (float)VectorSignedToFloat(pcVar24,(byte)(in_fpscr >> 0x16) & 3);
        pfVar12 = (float *)puVar23[-6];
        lVar83 = lVar83 * CONCAT44(local_58c0._4_4_,(_Rb_tree_node_base *)local_58c0);
        fVar38 = (float)lVar83;
        pfVar45 = (float *)puVar23[-5];
        *(float *)psVar40 = fVar27 - fVar79 * ((fVar27 - fVar71) / fVar32);
        *(int *)(psVar40 + 8) = (int)(undefined4 **)local_58b0 - (int)fVar38;
        *(uint *)(psVar40 + 0xc) =
             ((int)local_58b0._4_4_ - (int)((ulonglong)lVar83 >> 0x20)) -
             (uint)((undefined4 **)local_58b0 < (uint)fVar38);
        if (pfVar12 == pfVar45) {
          FUN_00035acc(piVar14,psVar40);
        }
        else {
          if (pfVar12 != (float *)0x0) {
            fVar71 = *(float *)(psVar40 + 4);
            fVar38 = *(float *)(psVar40 + 8);
            fVar79 = *(float *)(psVar40 + 0xc);
            *pfVar12 = *(float *)psVar40;
            pfVar12[1] = fVar71;
            pfVar12[2] = fVar38;
            pfVar12[3] = fVar79;
          }
          puVar23[-6] = pfVar12 + 4;
        }
        bVar74 = (_Rb_tree_node_base *)local_58c0 != (_Rb_tree_node_base *)0x0;
        local_58c0._0_4_ = (_Rb_tree_node_base *)local_58c0 + -1;
        local_58c0._4_4_ = (int *)((int)local_58c0._4_4_ + (bVar74 - 1));
        pcVar24 = pcVar24 + -1;
      } while (pcVar24 != (code *)0x0);
      local_58b0._0_4_ = (undefined4 **)(local_5978 + 0x14);
      *local_5928 = 0;
      local_5928[1] = 0;
      local_5928[2] = 0;
      fVar32 = (float)local_5a20;
      *(float *)local_5894 = 0.0;
      *(float *)(local_5894 + 4) = 0.0;
      *(float *)(local_5894 + 8) = 0.0;
      local_58c0._0_4_ = (_Rb_tree_node_base *)local_59f0;
      iVar39 = local_58e8;
      do {
        while( true ) {
          fVar18 = (float)VectorSignedToFloat(iVar39,(byte)(in_fpscr >> 0x16) & 3);
          fVar38 = fmodf((*(float *)(*piVar14 + iVar39 * 0x10) - (fVar18 * 3.1415927) / 180.0) +
                         6.2831855,6.2831855);
          sincosf(fVar38,local_5884,&local_5888);
          fVar71 = local_5884[0];
          fVar18 = local_5888;
          fVar38 = roundf((fVar38 * 180.0) / 3.1415927);
          fVar79 = (float)*(undefined4 **)local_58b0;
          local_58b0._0_4_ = (undefined4 **)local_58b0 + 1;
          fVar81 = fVar82 + fVar18 * fVar79;
          fVar71 = local_597c + fVar71 * fVar79;
          fVar18 = hypotf((float)dVar77 - fVar81,fVar32 - fVar71);
          *(float *)(_Rb_tree_node_base *)local_58c0 = fVar18;
          local_58c0._0_4_ = (_Rb_tree_node_base *)((int)(_Rb_tree_node_base *)local_58c0 + 4);
          pfVar45 = *(float **)(local_5894 + 8);
          *(float *)(local_58a8 + 4) = fVar18;
          pfVar12 = *(float **)(local_5894 + 4);
          *(int *)local_58a8 = (int)fVar38 % 0x168;
          if (pfVar12 == pfVar45) {
            FUN_00035b50(local_5894);
          }
          else {
            if (pfVar12 != (float *)0x0) {
              fVar38 = *(float *)(local_58a8 + 4);
              *pfVar12 = *(float *)local_58a8;
              pfVar12[1] = fVar38;
            }
            *(float **)(local_5894 + 4) = pfVar12 + 2;
          }
          fVar71 = atan2f(fVar71 - fVar32,fVar81 - (float)dVar77);
          fVar71 = fmodf((fVar27 - fVar71) + 6.2831855,6.2831855);
          fVar71 = roundf((fVar71 * 180.0) / 3.1415927);
          *(float *)(local_58a8 + 4) = fVar18;
          pfVar12 = (float *)local_5928[1];
          pfVar45 = (float *)local_5928[2];
          *(int *)local_58a8 = (int)fVar71 % 0x168;
          if (pfVar12 == pfVar45) break;
          if (pfVar12 != (float *)0x0) {
            fVar18 = *(float *)(local_58a8 + 4);
            *pfVar12 = *(float *)local_58a8;
            pfVar12[1] = fVar18;
          }
          iVar39 = iVar39 + 1;
          local_5928[1] = (int)(pfVar12 + 2);
          if (iVar39 == 0x168) goto LAB_000474c8;
        }
        FUN_00035b50(local_5928,local_58a8);
        iVar39 = iVar39 + 1;
      } while (iVar39 != 0x168);
LAB_000474c8:
      memset(local_58a8,0,0x5a0);
      piVar25 = (int *)local_5928[1];
      piVar70 = (int *)*local_5928;
      if (7 < (int)piVar25 - *local_5928) {
        do {
          piVar16 = piVar70 + 2;
          *(int *)(local_58a8 + *piVar70 * 4) = piVar70[1];
          piVar70 = piVar16;
        } while (piVar25 != piVar16);
      }
      pvVar13 = operator_new(0x5a0);
      memcpy(pvVar13,local_58a8,0x5a0);
      iVar39 = (int)pvVar13 + 0x5a0;
      if (*(void **)local_5894 != (void *)0x0) {
        operator_delete(*(void **)local_5894);
      }
      lVar83 = local_5a28;
      if ((void *)*local_5928 != (void *)0x0) {
        operator_delete((void *)*local_5928);
        lVar83 = local_5a28;
      }
    }
    else {
      iVar39 = 0;
      pvVar13 = (void *)0x0;
    }
    local_5a28 = lVar83;
    lVar83 = FUN_0004be44();
    FUN_0024f8a8(auStack_556c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0x1265);
    poVar11 = (ostream *)FUN_0024ffcc(auStack_556c);
    std::__ostream_insert<char,std::char_traits<char>>(poVar11,"interpolation_ts=",0x11);
    __aeabi_uldivmod((int)(lVar83 - local_5a28),(int)((ulonglong)(lVar83 - local_5a28) >> 0x20),1000
                     ,0);
    poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_25,poVar11));
    std::__ostream_insert<char,std::char_traits<char>>(poVar11," ,size=",7);
    std::ostream::_M_insert<unsigned_long>((ulong)poVar11);
    FUN_0024ff84(auStack_556c);
    if ((void *)*piVar14 != (void *)0x0) {
      operator_delete((void *)*piVar14);
    }
  }
  DAT_0048e744 = DAT_0048e740;
  if (local_5954 == (float)local_5910) {
    local_59a0 = 0;
  }
  else {
    if (*(code **)(*DAT_0048e634 + 0x28) == local_5964) {
      piVar14 = (int *)DAT_0048e634[0x70];
    }
    else {
      piVar14 = (int *)(**(code **)(*DAT_0048e634 + 0x28))();
    }
    (**(code **)(*piVar14 + 0x4c))(auStack_5390,piVar14,1);
    puVar10 = local_595c;
    FUN_00032354(local_595c,*(undefined4 *)(local_595c + 8));
    iVar7 = local_5388;
    *(undefined4 *)(puVar10 + 8) = 0;
    puVar33 = local_5920 + -0x34;
    *(undefined4 *)(puVar10 + 0x14) = 0;
    *(undefined1 **)(puVar10 + 0xc) = puVar33;
    *(undefined1 **)(puVar10 + 0x10) = puVar33;
    if (iVar7 != 0) {
      *(int *)(puVar10 + 8) = iVar7;
      *(undefined1 **)(puVar10 + 0xc) = local_5384;
      *(undefined1 **)(puVar10 + 0x10) = local_5380;
      *(undefined1 **)(iVar7 + 4) = puVar33;
      local_5388 = 0;
      local_5384 = auStack_538c;
      local_5380 = auStack_538c;
      *(undefined4 *)(puVar10 + 0x14) = local_537c;
      local_537c = 0;
      local_595c = puVar10;
    }
    FUN_00032354(auStack_5390,local_5388);
  }
  local_58c0 = FUN_0004be44();
  puVar23 = local_58a4;
  uVar67 = iVar39 - (int)pvVar13;
  uVar22 = FUN_0002a9a8();
  uVar41 = (int)uVar67 >> 2;
  puVar31 = puVar23 + -0x16;
  puVar23[-0x15] = 0;
  puVar23[-0x16] = 0;
  puVar23[-0x14] = 0;
  if (uVar41 == 0) {
    pvVar61 = (void *)0x0;
  }
  else {
    if (0x3fffffff < uVar41) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar61 = operator_new(uVar67);
  }
  *puVar31 = pvVar61;
  puVar23[-0x15] = pvVar61;
  puVar23[-0x14] = (int)pvVar61 + uVar67;
  if (uVar41 != 0) {
    memcpy(pvVar61,pvVar13,uVar67);
  }
  puVar23[-0x15] = (int)pvVar61 + uVar67;
  FUN_00144888(uVar22,puVar31,local_5898,local_59bc);
  if ((void *)*puVar31 != (void *)0x0) {
    operator_delete((void *)*puVar31);
  }
  local_58c8 = FUN_0004be44();
  psVar40 = local_5894;
  ppVar60 = local_592c;
  uVar22 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (*local_58d4 != 0) {
    FUN_0002e338(local_5894,local_592c + 4);
    psVar20 = local_58a8;
    FUN_000278d0(local_58a8,psVar40);
    piVar14 = local_58d4;
    (**(code **)(*(int *)*local_58d4 + 0x14))
              ((float)*(double *)((int)ppVar60 + 0x40),uVar22,(float)*(double *)(psVar20 + 0x10),
               local_5a04,(int *)*local_58d4,local_5a00,*local_591c,local_591c[1]);
    piVar70 = (int *)*piVar14;
    (**(code **)(*piVar70 + 0x18))(piVar70,local_5954);
    piVar14 = (int *)*piVar14;
    if (piVar14 != (int *)0x0) {
      (**(code **)(*piVar14 + 0xb4))(piVar14,1);
      if (local_59a0 != 0) {
        (**(code **)(*(int *)*local_58d4 + 0x1c))((int *)*local_58d4,local_595c);
      }
    }
  }
  lVar83 = FUN_0004be44();
  local_58d0 = lVar83;
  if (*local_59f4 != 0) {
    FUN_000ee558(local_5a08,uVar22,local_59c8);
  }
  local_597c = (float)*(double *)((int)local_592c + 0x88);
  fVar82 = (float)*(double *)((int)local_592c + 0x80);
  lVar83 = FUN_0004be44();
  local_58f0 = lVar83;
  FUN_0002acc0(local_5898,0,DAT_0048eb34,local_59bc);
  lVar83 = FUN_0004be44();
  pfVar45 = local_59f0;
  piVar14 = (int *)*local_58d4;
  local_58f8 = lVar83;
  if (piVar14 == (int *)0x0) goto LAB_00045762;
  iVar39 = *piVar14;
  *local_5998 = (uint *)0x0;
  local_5998[1] = (uint *)0x0;
  (**(code **)(iVar39 + 0x4c))(piVar14,local_59f0,local_5998);
  fVar32 = (float)local_5910;
  fVar18 = *pfVar45;
  local_58b0._0_4_ = (undefined4 **)(((uint)fVar18 & 0x1f) >> 4);
  if (DAT_0048e9c0 == 0) {
    if (((uint)fVar18 & 0x10) == 0) {
      DAT_0048e9c0 = 2;
    }
    else {
      DAT_0048e9c0 = 1;
    }
LAB_00045548:
    if (local_5954 == (float)local_5910) goto LAB_00046ccc;
LAB_00045556:
    if ((int)local_5954 < 1) {
      bVar29 = 0;
    }
    else {
      bVar29 = DAT_0048e9bd & 1;
    }
    if (bVar29 != 0) {
      if (DAT_0048e9a8 == 0) {
LAB_00045582:
        local_5894[0xd] = (string)0x1;
        *(float *)local_5894 = (float)local_5910;
        *(uint **)(local_5894 + 4) = DAT_0048e9ac;
        *(uint **)(local_5894 + 8) = DAT_0048e9b0;
        local_5894[0xc] = DAT_0048e9bc;
        local_5894[0xe] = DAT_0048e9be;
        FUN_00033960(local_5958 + -0x14,&DAT_0048e994,local_5894);
      }
      else {
        iVar39 = std::_Rb_tree_decrement((_Rb_tree_node_base *)&DAT_0048e998);
        puVar80 = DAT_0048e9b0;
        puVar44 = DAT_0048e9ac;
        if (*(float *)(iVar39 + 0x10) != fVar32) goto LAB_00045582;
        if (*(char *)(iVar39 + 0x1d) != '\0') goto LAB_0004567a;
        *(string *)(iVar39 + 0x1e) = DAT_0048e9be;
        *(uint **)(iVar39 + 0x18) = puVar80;
        *(uint **)(iVar39 + 0x14) = puVar44;
        *(undefined1 *)(iVar39 + 0x1c) = *(undefined1 *)(iVar39 + 0x1c);
        *(undefined1 *)(iVar39 + 0x1d) = 1;
      }
      puVar10 = local_5958 + -0xc;
      FUN_0024f8a8(puVar10,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                   0x18ba);
      poVar11 = (ostream *)FUN_0024ffcc(puVar10);
      std::__ostream_insert<char,std::char_traits<char>>(poVar11,"beautify_trajectory_in1=",0x18);
      poVar11 = (ostream *)std::ostream::operator<<(poVar11,(int)(float)local_5910);
      std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
      poVar11 = std::ostream::_M_insert<bool>(SUB41(poVar11,0));
      std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
      poVar11 = std::ostream::_M_insert<bool>(SUB41(poVar11,0));
      std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
      poVar11 = std::ostream::_M_insert<double>((double)(float)DAT_0048e9ac);
      std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
      std::ostream::_M_insert<double>((double)(float)DAT_0048e9b0);
      FUN_0024ff84(puVar10);
    }
LAB_0004567a:
    puVar10 = local_5914;
    fVar32 = local_5954;
    if (DAT_0048e9bd == 0) {
      if (((uint)fVar18 & 3) != 0) {
        puVar80 = *local_5998;
        puVar44 = local_5998[1];
        *(float *)(local_58a8 + 8) = 0.0;
        *(uint **)local_58a8 = puVar80;
        local_58a8[8] = (string)(DAT_0048e9c0 == 1);
        *(uint **)(local_58a8 + 4) = puVar44;
        local_58a8[9] = (string)0x1;
        fVar18 = *(float *)(local_58a8 + 4);
        fVar27 = *(float *)(local_58a8 + 8);
        local_58e0[-1] = *(float *)local_58a8;
        *local_58e0 = fVar18;
        local_58e0[1] = fVar27;
        *(float *)local_5894 = local_5954;
        FUN_00033960(local_5914 + -0x74,&DAT_0048e994,local_5894);
        puVar10 = puVar10 + -0x6c;
        FUN_0024f8a8(puVar10,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                     0x18c9);
        poVar11 = (ostream *)FUN_0024ffcc(puVar10);
        std::__ostream_insert<char,std::char_traits<char>>(poVar11,"beautify_trajectory_in3=",0x18);
        poVar11 = (ostream *)std::ostream::operator<<(poVar11,(int)fVar32);
        std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
        poVar11 = std::ostream::_M_insert<bool>(SUB41(poVar11,0));
        std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
        poVar11 = std::ostream::_M_insert<bool>(SUB41(poVar11,0));
        std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
        poVar11 = std::ostream::_M_insert<double>((double)(float)puVar80);
        std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
        std::ostream::_M_insert<double>((double)(float)puVar44);
        goto LAB_00047c70;
      }
      if (((uint)fVar18 & 0x60) != 0) {
        puVar80 = *local_5998;
        puVar44 = local_5998[1];
        *(float *)(local_58a8 + 8) = 0.0;
        *(uint **)local_58a8 = puVar80;
        local_58a8[8] = (string)(DAT_0048e9c0 == 1);
        *(uint **)(local_58a8 + 4) = puVar44;
        local_58a8[10] = (string)0x1;
        fVar18 = *(float *)(local_58a8 + 4);
        fVar27 = *(float *)(local_58a8 + 8);
        local_58e0[-1] = *(float *)local_58a8;
        *local_58e0 = fVar18;
        local_58e0[1] = fVar27;
        *(float *)local_5894 = local_5954;
        FUN_00033960(local_5914 + -100,&DAT_0048e994,local_5894);
        puVar10 = puVar10 + -0x5c;
        FUN_0024f8a8(puVar10,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                     0x18d0);
        poVar11 = (ostream *)FUN_0024ffcc(puVar10);
        std::__ostream_insert<char,std::char_traits<char>>(poVar11,"beautify_trajectory_in31=",0x19)
        ;
        poVar11 = (ostream *)std::ostream::operator<<(poVar11,(int)fVar32);
        std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
        poVar11 = std::ostream::_M_insert<bool>(SUB41(poVar11,0));
        std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
        poVar11 = std::ostream::_M_insert<bool>(SUB41(poVar11,0));
        std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
        poVar11 = std::ostream::_M_insert<double>((double)(float)puVar80);
        std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
        std::ostream::_M_insert<double>((double)(float)puVar44);
        goto LAB_00047c70;
      }
      if ((DAT_0048e9c0 & 0xfffffffd) == 1) {
        *(float *)local_5894 = local_5954;
        *(float *)(local_5894 + 4) = 0.0;
        *(float *)(local_5894 + 8) = 0.0;
        local_5894[0xc] = (string)0x1;
        local_5894[0xd] = (string)0x0;
        local_5894[0xe] = (string)0x0;
        FUN_00033960(local_5914 + -0x54,&DAT_0048e994,local_5894);
        puVar10 = local_5914 + -0x4c;
        FUN_0024f8a8(puVar10,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                     0x18d5);
        poVar11 = (ostream *)FUN_0024ffcc(puVar10);
        std::__ostream_insert<char,std::char_traits<char>>(poVar11,"beautify_trajectory_in4=",0x18);
        poVar11 = (ostream *)std::ostream::operator<<(poVar11,(int)fVar32);
        std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
        poVar11 = std::ostream::_M_insert<bool>(SUB41(poVar11,0));
        std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
        poVar11 = std::ostream::_M_insert<bool>(SUB41(poVar11,0));
        std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
        poVar11 = std::ostream::_M_insert<double>(0.0);
        std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
        std::ostream::_M_insert<double>(0.0);
        goto LAB_00047c70;
      }
    }
    else {
      local_5894[0xc] = (string)(DAT_0048e9c0 == 1);
      *(uint **)(local_5894 + 4) = DAT_0048e9b4;
      *(uint **)(local_5894 + 8) = DAT_0048e9b8;
      local_5894[0xe] = DAT_0048e9be;
      local_5894[0xd] = (string)0x1;
      *(float *)local_5894 = local_5954;
      FUN_00033960(local_5958 + -4,&DAT_0048e994);
      puVar10 = local_5914 + -0x7c;
      FUN_0024f8a8(puVar10,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                   0x18c2);
      poVar11 = (ostream *)FUN_0024ffcc(puVar10);
      std::__ostream_insert<char,std::char_traits<char>>(poVar11,"beautify_trajectory_in2=",0x18);
      poVar11 = (ostream *)std::ostream::operator<<(poVar11,(int)fVar32);
      std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
      poVar11 = std::ostream::_M_insert<bool>(SUB41(poVar11,0));
      std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
      poVar11 = std::ostream::_M_insert<bool>(SUB41(poVar11,0));
      std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
      poVar11 = std::ostream::_M_insert<double>((double)(float)DAT_0048e9b4);
      std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
      std::ostream::_M_insert<double>((double)(float)DAT_0048e9b8);
LAB_00047c70:
      FUN_0024ff84(puVar10);
    }
    DAT_0048e9c0 = 0;
    DAT_0048e9bd = 0;
  }
  else {
    if (DAT_0048e9c0 == 1) {
      if (((uint)fVar18 & 0x10) == 0) {
        DAT_0048e9c0 = 3;
      }
      goto LAB_00045548;
    }
    pfVar45 = (float *)(undefined4 **)local_58b0;
    if (DAT_0048e9c0 != 2) {
      pfVar45 = (float *)0x0;
    }
    if (pfVar45 == (float *)0x0) goto LAB_00045548;
    DAT_0048e9c0 = 4;
    if (local_5954 != (float)local_5910) goto LAB_00045556;
LAB_00046ccc:
    if (((uint)fVar18 & 3) != 0) {
      if (DAT_0048e9bd == 0) {
        DAT_0048e9bd = 1;
        DAT_0048e9ac = *local_5998;
        DAT_0048e9b0 = local_5998[1];
        DAT_0048e9b4 = DAT_0048e9ac;
        DAT_0048e9b8 = DAT_0048e9b0;
      }
      else {
        DAT_0048e9b4 = *local_5998;
        DAT_0048e9b8 = local_5998[1];
      }
    }
  }
  puVar10 = local_5914 + -0x44;
  FUN_0024f8a8(puVar10,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x18ec
              );
  poVar11 = (ostream *)FUN_0024ffcc(puVar10);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"beautify_trajectory=",0x14);
  poVar11 = (ostream *)std::ostream::operator<<(poVar11,(int)local_5954);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
  poVar11 = std::ostream::_M_insert<bool>(SUB41(poVar11,0));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
  poVar11 = std::ostream::_M_insert<bool>(SUB41(poVar11,0));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
  poVar11 = std::ostream::_M_insert<double>((double)(float)DAT_0048e9b4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,",",1);
  in_d0 = (double)(float)DAT_0048e9b8;
  std::ostream::_M_insert<double>(in_d0);
  FUN_0024ff84(puVar10);
LAB_00045762:
  local_58b0 = FUN_0004be44();
  if (local_5954 == (float)local_5910) {
    iVar39 = FUN_0002a36c();
    fVar32 = *(float *)(iVar39 + 0x1148);
    FUN_00029504(*(undefined4 *)(iVar39 + 0x1150));
    DAT_0048e80c = *(undefined4 *)(iVar39 + 0x114c);
    DAT_0048e810 = -fVar32;
    DAT_0048e814 = SUB84(in_d0,0);
  }
  else {
    FUN_000294b0(&DAT_0048e9d0);
    p_Var47 = *(_Rb_tree_node_base **)(local_595c + 0xc);
    DAT_0048e80c = 0;
    local_58e0[-1] = 0.0;
    DAT_0048e7f8 = DAT_0048e7f4;
    *local_58e0 = 0.0;
    *(float **)(local_5894 + 0xc) = local_58e0 + -1;
    *(float **)(local_5894 + 0x10) = local_58e0 + -1;
    *(float *)(local_5894 + 0x14) = 0.0;
    DAT_0048e810 = 0.0;
    DAT_0048e814 = 0;
    DAT_0048e804 = DAT_0048e800;
    if (p_Var47 != (_Rb_tree_node_base *)(local_5920 + -0x34)) {
      fVar32 = 0.0;
      fVar18 = 0.0;
      local_5900._0_4_ = &DAT_0048e800;
      do {
        *(float *)local_58a8 = *(float *)(p_Var47 + 0x14);
        *(float *)(local_58a8 + 4) = *(float *)(p_Var47 + 0x18);
        uVar49 = 0;
        if (DAT_0048e99c == (undefined4 *)0x0) {
LAB_0004581e:
          if (DAT_0048e7f4 == DAT_0048e7f8) {
LAB_0004582a:
            if (DAT_0048e7f8 != DAT_0048e7fc) goto LAB_00045838;
LAB_000467e6:
            FUN_0002f2d0(&DAT_0048e7f4,local_58a8);
            goto LAB_0004584e;
          }
LAB_00046814:
          fVar27 = (float)*(undefined8 *)local_58a8;
          in_d0 = (double)CONCAT44((int)((ulonglong)in_d0 >> 0x20),fVar27);
          fVar27 = hypotf(fVar27 - fVar32,
                          (float)((ulonglong)*(undefined8 *)local_58a8 >> 0x20) - fVar18);
          uVar41 = in_fpscr & 0xfffffff | (uint)(fVar27 < 0.05) << 0x1f |
                   (uint)(fVar27 == 0.05) << 0x1e;
          in_fpscr = uVar41 | (uint)NAN(fVar27) << 0x1c;
          bVar29 = (byte)(uVar41 >> 0x18);
          if (!(bool)(bVar29 >> 6 & 1) && bVar29 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
          goto LAB_0004582a;
        }
        else {
          puVar23 = &DAT_0048e998;
          puVar31 = DAT_0048e99c;
          do {
            if ((int)puVar31[4] < *(int *)(p_Var47 + 0x10)) {
              puVar75 = (undefined4 *)puVar31[3];
            }
            else {
              puVar75 = (undefined4 *)puVar31[2];
              puVar23 = puVar31;
            }
            puVar31 = puVar75;
          } while (puVar75 != (undefined4 *)0x0);
          uVar49 = 0;
          if ((puVar23 == &DAT_0048e998) || (*(int *)(p_Var47 + 0x10) < (int)puVar23[4]))
          goto LAB_0004581e;
          uVar49 = *(undefined1 *)(puVar23 + 7);
          if (*(char *)((int)puVar23 + 0x1d) == '\0') {
            if (*(char *)((int)puVar23 + 0x1e) != '\0') {
              fVar27 = (float)puVar23[6];
              *(undefined4 *)local_58a8 = puVar23[5];
              *(float *)(local_58a8 + 4) = fVar27;
              goto LAB_0004581e;
            }
            if (DAT_0048e7f4 != DAT_0048e7f8) goto LAB_00046814;
            goto LAB_0004582a;
          }
          fVar32 = (float)puVar23[6];
          *(undefined4 *)local_58a8 = puVar23[5];
          *(float *)(local_58a8 + 4) = fVar32;
          if (DAT_0048e7f8 == DAT_0048e7fc) goto LAB_000467e6;
LAB_00045838:
          if (DAT_0048e7f8 != (float *)0x0) {
            fVar32 = *(float *)(local_58a8 + 4);
            *DAT_0048e7f8 = *(float *)local_58a8;
            DAT_0048e7f8[1] = fVar32;
          }
          DAT_0048e7f8 = DAT_0048e7f8 + 2;
LAB_0004584e:
          *(undefined1 *)((int)local_588c + -9) = uVar49;
          if (DAT_0048e804 == DAT_0048e808) {
            FUN_00033a94((undefined1 **)local_5900,(int)local_588c + -9);
          }
          else {
            if (DAT_0048e804 != (undefined1 *)0x0) {
              *DAT_0048e804 = uVar49;
            }
            DAT_0048e804 = DAT_0048e804 + 1;
          }
          fVar32 = *(float *)local_58a8;
          fVar18 = *(float *)(local_58a8 + 4);
        }
        p_Var47 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var47);
      } while (p_Var47 != (_Rb_tree_node_base *)(local_5920 + -0x34));
    }
    iVar39 = FUN_0002a36c();
    fVar32 = *(float *)(iVar39 + 0x1148);
    puVar10 = local_5914 + -0x3c;
    FUN_00029504(*(undefined4 *)(iVar39 + 0x1150));
    DAT_0048e80c = *(undefined4 *)(iVar39 + 0x114c);
    DAT_0048e810 = -fVar32;
    DAT_0048e814 = SUB84(in_d0,0);
    FUN_0024f8a8(puVar10,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0x1924);
    poVar11 = (ostream *)FUN_0024ffcc(puVar10);
    std::__ostream_insert<char,std::char_traits<char>>(poVar11,"traj=",5);
    poVar11 = std::ostream::_M_insert<unsigned_long>((ulong)poVar11);
    std::__ostream_insert<char,std::char_traits<char>>(poVar11,"/",1);
    std::ostream::_M_insert<unsigned_long>((ulong)poVar11);
    FUN_0024ff84(puVar10);
    FUN_00032354(local_5894,*(float *)(local_5894 + 8));
    if (local_5890 != (undefined *)0x0) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e9d0);
    }
  }
  lVar84 = FUN_0004be44();
  FUN_000298bc();
  FUN_0009b4d8();
  lVar83 = FUN_0004be44();
  local_5900 = lVar83;
  lVar86 = FUN_0004be44();
  puVar10 = local_5914 + -0x34;
  *local_5a2c = *local_5a2c + 1;
  FUN_0024f8a8(puVar10,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x194c
              );
  poVar11 = (ostream *)FUN_0024ffcc(puVar10);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"handle ranges time=",0x13);
  lVar83 = local_5940;
  local_5910 = lVar86 - local_5940;
  local_5908 = lVar86;
  __aeabi_uldivmod((int)local_5910,(int)((ulonglong)local_5910 >> 0x20),1000,0);
  poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_10,poVar11));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11," (",2);
  __aeabi_uldivmod((int)(local_59d0 - lVar83),(int)((ulonglong)(local_59d0 - lVar83) >> 0x20),1000,0
                  );
  poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_11,poVar11));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11," / ",3);
  __aeabi_uldivmod((int)(local_59d8 - local_59d0),
                   (int)((ulonglong)(local_59d8 - local_59d0) >> 0x20),1000,0);
  poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_12,poVar11));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11," / ",3);
  __aeabi_uldivmod((int)(local_59e0 - local_59d8),
                   (int)((ulonglong)(local_59e0 - local_59d8) >> 0x20),1000,0);
  poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_13,poVar11));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11," / ",3);
  __aeabi_uldivmod((int)(local_59e8 - local_59e0),
                   (int)((ulonglong)(local_59e8 - local_59e0) >> 0x20),1000,0);
  poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_14,poVar11));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11," / ",3);
  __aeabi_uldivmod((int)(local_58c0 - local_59e8),
                   (int)((ulonglong)(local_58c0 - local_59e8) >> 0x20),1000,0);
  poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_15,poVar11));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11," / ",3);
  __aeabi_uldivmod((int)(local_58c8 - local_58c0),
                   (int)((ulonglong)(local_58c8 - local_58c0) >> 0x20),1000,0);
  poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_16,poVar11));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11," / ",3);
  __aeabi_uldivmod((int)(local_58d0 - local_58c8),
                   (int)((ulonglong)(local_58d0 - local_58c8) >> 0x20),1000,0);
  poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_17,poVar11));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11," / ",3);
  __aeabi_uldivmod((int)(local_58f0 - local_58d0),
                   (int)((ulonglong)(local_58f0 - local_58d0) >> 0x20),1000,0);
  poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_18,poVar11));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11," / ",3);
  __aeabi_uldivmod((int)(local_58f8 - local_58f0),
                   (int)((ulonglong)(local_58f8 - local_58f0) >> 0x20),1000,0);
  poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_19,poVar11));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11," / ",3);
  __aeabi_uldivmod((int)(local_58b0 - local_58f8),
                   (int)((ulonglong)(local_58b0 - local_58f8) >> 0x20),1000,0);
  poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_20,poVar11));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11," / ",3);
  __aeabi_uldivmod((int)(lVar84 - local_58b0),(int)((ulonglong)(lVar84 - local_58b0) >> 0x20),1000,0
                  );
  poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_21,poVar11));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11," / ",3);
  lVar83 = local_5900;
  ppVar60 = local_5900._4_4_;
  __aeabi_uldivmod((int)(local_5900 - lVar84),(int)((ulonglong)(local_5900 - lVar84) >> 0x20),1000,0
                  );
  poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_22,poVar11));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11," / ",3);
  __aeabi_uldivmod((int)(local_5908 - lVar83),(int)((ulonglong)(local_5908 - lVar83) >> 0x20),1000,0
                  );
  poVar11 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_23,poVar11));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,")",1);
  std::endl<char,std::char_traits<char>>(poVar11);
  FUN_0024ff84(puVar10);
  bVar74 = local_5910._4_4_ == 0;
  if (local_5910._4_4_ == 0) {
    bVar74 = (uint)(float)local_5910 < 0x497c8;
  }
  if (!bVar74) {
    puts("stuck");
    puVar10 = local_5914 + -0x2c;
    FUN_0024f8a8(puVar10,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0x195e);
    poVar11 = (ostream *)FUN_0024ffcc(puVar10);
    std::operator<<(poVar11,"stuck");
    FUN_0024ff84(puVar10);
  }
  lVar83 = local_5910;
  if ((local_5954 != (float)DAT_00468ad4) && (local_5954 == (float)(((int)local_5954 / 10) * 10))) {
    iVar39 = (**(code **)(*DAT_0048e634 + 0x30))();
    iVar7 = (**(code **)(*DAT_0048eb34 + 0x30))();
    iVar39 = iVar39 + iVar7;
    piVar14 = (int *)*local_58d4;
    if (piVar14 != (int *)0x0) {
      iVar7 = (**(code **)(*piVar14 + 0xa4))(piVar14);
      iVar39 = iVar39 + iVar7;
    }
    puVar10 = local_5914 + -0x24;
    FUN_0024f8a8(puVar10,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",
                 0x1968);
    ppVar60 = (pthread_mutex_t *)FUN_0024ffcc(puVar10);
    std::__ostream_insert<char,std::char_traits<char>>((ostream *)&ppVar60->__data,"total=",6);
    std::ostream::operator<<((ostream *)&ppVar60->__data,iVar39);
    FUN_0024ff84(puVar10);
    DAT_00468ad4 = (int)local_5954;
    lVar83 = local_5910;
  }
  local_5910._4_4_ = (int)((ulonglong)lVar83 >> 0x20);
  if (pvVar13 != (void *)0x0) {
    local_5910 = lVar83;
    operator_delete(pvVar13);
  }
  local_5910._0_4_ = local_5954;
  fVar32 = local_59c8;
  goto LAB_00042692;
LAB_000432d8:
  iVar39 = pthread_mutex_lock(ppVar54);
  if (iVar39 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar39);
  }
  ppVar60 = *(pthread_mutex_t **)(iVar7 + 0x70);
  memcpy(local_5898,&(ppVar60->__data).__owner,0x1c28);
  *(int *)(iVar7 + 0x78) = *(int *)(iVar7 + 0x78) + -1;
  std::__detail::_List_node_base::_M_unhook();
  operator_delete(ppVar60);
  pthread_mutex_unlock(ppVar54);
LAB_0004330e:
  puVar10 = (undefined1 *)local_58a0 + -0xc;
  FUN_0024f8a8(puVar10,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x170f
              );
  poVar11 = (ostream *)FUN_0024ffcc(puVar10);
  std::operator<<(poVar11,"get ranges ok");
  FUN_0024ff84(puVar10);
  uVar85 = FUN_0004be44();
  DAT_0048e834 = (int)((ulonglong)uVar85 >> 0x20);
  DAT_0048e830 = (uint)uVar85;
  DAT_0048e818 = '\0';
  DAT_0048e7c9 = '\0';
  uVar85 = FUN_0004be44();
  bVar74 = true;
  goto LAB_0004336c;
LAB_00045f22:
  DAT_0048ea08 = 1;
  std::__ostream_insert<char,std::char_traits<char>>(local_59c4,"total = ",8);
  puVar10 = local_58dc;
  iVar39 = *(int *)(local_58dc + -0x7c);
  *(int *)(local_58dc + -0x7c) = iVar39 + 1;
  poVar30 = (ostream *)std::ostream::operator<<(poVar11,iVar39);
  std::endl<char,std::char_traits<char>>(poVar30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"Finishing trajectory with ID \'",0x1e)
  ;
  poVar11 = (ostream *)std::ostream::operator<<(poVar11,*(int *)(puVar10 + -0x78));
  std::__ostream_insert<char,std::char_traits<char>>(poVar11,"\'...",4);
  std::endl<char,std::char_traits<char>>(poVar11);
  if (*(int *)(puVar10 + -0x74) == 0) {
    if (*(int *)(local_58dc + -0x70) == 0) goto LAB_00045f94;
LAB_00046ab8:
    std::thread::join();
    if (*(int *)(local_58dc + -0x6c) != 0) goto LAB_00046acc;
LAB_00045fa2:
    if (*(int *)(local_58dc + -0x68) == 0) goto LAB_00045fb0;
LAB_00046ae0:
    std::thread::join();
    iVar39 = *(int *)(local_58dc + -100);
  }
  else {
    std::thread::join();
    if (*(int *)(local_58dc + -0x70) != 0) goto LAB_00046ab8;
LAB_00045f94:
    if (*(int *)(local_58dc + -0x6c) == 0) goto LAB_00045fa2;
LAB_00046acc:
    std::thread::join();
    if (*(int *)(local_58dc + -0x68) != 0) goto LAB_00046ae0;
LAB_00045fb0:
    iVar39 = *(int *)(local_58dc + -100);
  }
  if (iVar39 != 0) {
    std::thread::join();
  }
  if ((int *)*local_588c != (int *)0x0) {
    (**(code **)(*(int *)*local_588c + 4))();
  }
  piVar14 = local_5934;
  *local_5934 = (int)(local_58b8[0x451] + 8);
  FUN_00029a7c(local_5934);
  operator_delete(piVar14,0x188);
  piVar70 = (int *)local_5980[1];
  piVar14 = (int *)local_58a4[-0x1f];
  while (piVar25 = piVar14, piVar70 != piVar14) {
    while( true ) {
      piVar14 = piVar25 + 1;
      if ((int *)*piVar25 == (int *)0x0) break;
      (**(code **)(*(int *)*piVar25 + 4))();
      piVar25 = piVar14;
      if (piVar70 == piVar14) goto LAB_00046012;
    }
  }
LAB_00046012:
  if ((int *)local_588c[-2] != (int *)0x0) {
    (**(code **)(*(int *)local_588c[-2] + 4))();
  }
  FUN_00028664(local_58d8);
  FUN_000ee444();
  FUN_000ee534();
  (**(code **)(*DAT_0048e634 + 0x14))(DAT_0048e634,*(undefined4 *)(local_58dc + -0x78));
  FUN_00027560(apuStack_5378,&DAT_003ccc64);
  FUN_0004ad6c(apuStack_5378);
  if (apuStack_5378[0] != auStack_5370) {
    operator_delete(apuStack_5378[0]);
  }
  piVar14 = DAT_0048e634;
  if (DAT_0048e634 != (int *)0x0) {
    if (*(code **)(*DAT_0048e634 + 4) == (code *)local_58b8[0x4c7]) {
      FUN_000403a4();
      operator_delete(piVar14,0x1e0);
    }
    else {
      (**(code **)(*DAT_0048e634 + 4))(DAT_0048e634);
    }
  }
  local_58a0 = CONCAT44(local_58a0._4_4_,(undefined1 *)local_58a0);
  if ((*(int *)(local_58dc + -0x58) == 0) &&
     (local_58a0 = CONCAT44(local_58a0._4_4_,(undefined1 *)local_58a0),
     *(int *)(local_58dc + -0x5c) == 0)) {
    FUN_00032354(local_595c,*(undefined4 *)(local_595c + 8));
    if ((void *)local_5984[3] != (void *)0x0) {
      operator_delete((void *)local_5984[3]);
    }
    if (*(void **)(local_5920 + -0x50) != (void *)0x0) {
      operator_delete(*(void **)(local_5920 + -0x50));
    }
    FUN_000338c0(local_5974);
    if ((void *)local_58a4[-0x1c] != (void *)0x0) {
      operator_delete((void *)local_58a4[-0x1c]);
    }
    if (*(undefined1 **)(local_5920 + -0x68) != local_5920 + -0x60) {
      operator_delete(*(undefined1 **)(local_5920 + -0x68));
    }
    local_58a0 = CONCAT44(local_58a0._4_4_,(undefined1 *)local_58a0);
    if ((((*(int *)(local_58dc + -100) == 0) &&
         (local_58a0 = CONCAT44(local_58a0._4_4_,(undefined1 *)local_58a0),
         *(int *)(local_58dc + -0x68) == 0)) &&
        (local_58a0 = CONCAT44(local_58a0._4_4_,(undefined1 *)local_58a0),
        *(int *)(local_58dc + -0x6c) == 0)) &&
       ((local_58a0 = CONCAT44(local_58a0._4_4_,(undefined1 *)local_58a0),
        *(int *)(local_58dc + -0x70) == 0 &&
        (local_58a0 = CONCAT44(local_58a0._4_4_,(undefined1 *)local_58a0),
        *(int *)(local_58dc + -0x74) == 0)))) {
      FUN_000336a4(local_5918,*(undefined4 *)(local_5918 + 8));
      FUN_00033390(local_5924,*(undefined4 *)(local_5924 + 8));
      if (*(undefined1 **)(local_5918 + -0x30) != local_5918 + -0x28) {
        operator_delete(*(undefined1 **)(local_5918 + -0x30));
      }
      if ((void *)local_58a4[-0x1f] != (void *)0x0) {
        operator_delete((void *)local_58a4[-0x1f]);
      }
      if (*(undefined1 **)(local_5918 + -0x48) != local_5918 + -0x40) {
        operator_delete(*(undefined1 **)(local_5918 + -0x48));
      }
      return 0;
    }
  }
LAB_00046c96:
                    /* WARNING: Subroutine does not return */
  std::terminate();
}

