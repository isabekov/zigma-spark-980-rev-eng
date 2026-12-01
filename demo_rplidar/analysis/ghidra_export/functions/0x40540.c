/* REVIEW(float-cast): pcode has 70 int->float and 82 float->int reinterpret casts; rewrote 81 and 68 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00045462 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00040540(int param_1,undefined4 *param_2)

{
  uint uVar1;
  __pthread_mutex_s *p_Var2;
  void **ppvVar3;
  undefined1 **ppuVar4;
  int **ppiVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  key_t kVar12;
  undefined1 *puVar13;
  char *__s1;
  uint uVar14;
  ostream *poVar15;
  float *pfVar16;
  undefined4 *puVar17;
  undefined1 *puVar18;
  double *pdVar19;
  long lVar20;
  int *piVar21;
  _Rb_tree_node_base *p_Var22;
  float fVar23;
  int extraout_r0;
  uint uVar24;
  _Rb_tree_node_base *p_Var25;
  string *psVar26;
  undefined4 *puVar27;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar28;
  undefined4 extraout_r1_02;
  undefined4 *puVar29;
  code *pcVar30;
  int *piVar31;
  float fVar32;
  uint uVar33;
  undefined8 *puVar34;
  float fVar35;
  ostream *poVar36;
  undefined4 *puVar37;
  float fVar38;
  uint *puVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  _Rb_tree_node_base *p_Var42;
  uint uVar43;
  double *pdVar44;
  undefined4 uVar45;
  code *extraout_r3;
  int iVar46;
  string *psVar47;
  int *piVar48;
  void *pvVar49;
  float *pfVar50;
  undefined4 *puVar51;
  size_t __n;
  undefined1 uVar52;
  char *pcVar53;
  undefined1 *puVar54;
  void *pvVar55;
  int *piVar56;
  void *pvVar57;
  pthread_mutex_t *ppVar58;
  undefined1 *__s;
  uint uVar59;
  _Rb_tree_node_base **pp_Var60;
  undefined4 *puVar61;
  _Rb_tree_node_base **pp_Var62;
  byte *pbVar63;
  float fVar64;
  pthread_mutex_t *ppVar65;
  void *pvVar66;
  int iVar67;
  _Rb_tree_node_base *p_Var68;
  pthread_mutex_t *ppVar69;
  float *pfVar70;
  int iVar71;
  pthread_mutex_t *ppVar72;
  uint uVar73;
  uint uVar74;
  undefined4 *puVar75;
  int *piVar76;
  float fVar77;
  uint uVar78;
  undefined4 *puVar79;
  uint in_fpscr;
  undefined8 uVar80;
  double dVar81;
  double dVar82;
  float fVar83;
  uint *puVar84;
  float fVar85;
  double dVar86;
  longlong lVar87;
  longlong lVar88;
  ulonglong uVar89;
  pthread_mutex_t local_5b70 [12];
  undefined1 *local_5a40;
  undefined1 *local_5a3c;
  undefined1 *local_5a38;
  undefined1 *local_5a34;
  undefined1 *local_5a30;
  int *local_5a2c;
  longlong local_5a28;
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
  uint *local_59c0;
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
  int *local_5980;
  float local_597c;
  undefined1 *local_5978;
  void **local_5974;
  int *local_5970;
  undefined1 *local_596c;
  undefined1 *local_5968;
  code *local_5964;
  undefined1 *local_5960;
  undefined4 *local_595c;
  undefined1 *local_5958;
  float local_5954;
  undefined4 *local_5950;
  undefined1 *local_594c;
  undefined1 *local_5948;
  code *local_5944;
  undefined8 local_5940;
  undefined1 *local_5938;
  int *local_5934;
  char *local_5930;
  pthread_mutex_t *local_592c;
  float *local_5928;
  _Rb_tree_node_base *local_5924;
  undefined1 *local_5920;
  float *local_591c;
  undefined4 *local_5918;
  _Rb_tree_node_base *local_5914;
  undefined8 local_5910;
  undefined8 local_5908;
  undefined8 local_5900;
  undefined8 local_58f8;
  undefined8 local_58f0;
  int local_58e8;
  pthread_mutex_t *local_58e4;
  float *local_58e0;
  undefined1 *local_58dc;
  undefined4 *local_58d8;
  int *local_58d4;
  undefined8 local_58d0;
  undefined8 local_58c8;
  undefined8 local_58c0;
  undefined1 **local_58b8;
  uint *local_58b4;
  undefined8 local_58b0;
  string *local_58a8;
  undefined4 *local_58a4;
  undefined8 local_58a0;
  int **local_5898;
  string *local_5894;
  undefined1 *local_5890;
  int *local_588c;
  float local_5888;
  float local_5884 [5];
  undefined4 local_5870;
  undefined1 *local_586c;
  int local_5868;
  undefined4 local_5864;
  undefined4 uStack_57ec;
  undefined1 local_57e8 [4];
  undefined4 auStack_57e4 [2];
  int aiStack_57dc [29];
  undefined1 auStack_5768 [4];
  undefined4 auStack_5764 [2];
  undefined4 auStack_575c [2];
  undefined4 auStack_5754 [2];
  undefined4 auStack_574c [25];
  undefined1 auStack_56e8 [100];
  undefined4 auStack_5684 [7];
  _Rb_tree_node_base a_Stack_5668 [4];
  undefined4 auStack_5664 [2];
  undefined4 auStack_565c [2];
  undefined4 auStack_5654 [2];
  undefined4 auStack_564c [4];
  undefined4 auStack_563c [2];
  undefined4 auStack_5634 [2];
  undefined4 auStack_562c [2];
  int aiStack_5624 [2];
  undefined4 auStack_561c [2];
  _Rb_tree_node_base *local_5614;
  _Rb_tree_node_base *p_Stack_5610;
  timespec tStack_560c;
  undefined4 auStack_5604 [2];
  undefined4 auStack_55fc [2];
  undefined4 auStack_55f4 [2];
  undefined4 uStack_55ec;
  undefined4 uStack_55e8;
  undefined4 auStack_55e4 [2];
  undefined4 auStack_55dc [2];
  undefined4 auStack_55d4 [2];
  undefined4 auStack_55cc [2];
  int aiStack_55c4 [2];
  undefined4 auStack_55bc [2];
  undefined4 auStack_55b4 [2];
  undefined4 auStack_55ac [2];
  undefined4 auStack_55a4 [2];
  undefined4 auStack_559c [2];
  undefined4 auStack_5594 [2];
  undefined4 auStack_558c [2];
  undefined4 auStack_5584 [2];
  undefined4 auStack_557c [2];
  undefined4 auStack_5574 [2];
  undefined4 auStack_556c [2];
  int iStack_5564;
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
  uint auStack_54b0 [6];
  uint auStack_5498 [12];
  undefined4 auStack_5468 [12];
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
  void *local_5388;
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
  void *local_5280;
  _Rb_tree_node_base *local_527c;
  undefined1 auStack_5270 [4];
  _Rb_tree_node_base a_Stack_526c [4];
  _Rb_tree_node_base *local_5268;
  _Rb_tree_node_base *local_5264;
  _Rb_tree_node_base *local_5260;
  int local_525c;
  undefined4 uStack_5228;
  uint local_5224 [15];
  undefined4 local_51e8 [6];
  void *pvStack_51d0;
  undefined4 local_51cc;
  undefined4 local_51c8;
  undefined4 local_51c4;
  undefined4 local_51c0;
  undefined4 local_51bc;
  undefined4 local_51b8;
  undefined4 local_51b4;
  undefined4 local_51b0;
  undefined4 local_51ac;
  int iStack_51a8;
  void *local_51a4;
  undefined4 local_51a0;
  undefined4 local_519c;
  undefined4 local_5198;
  undefined4 local_5194;
  undefined4 local_5190;
  undefined4 local_518c;
  undefined4 local_5188;
  undefined4 local_5184;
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
  undefined4 local_508c [9];
  int aiStack_5068 [8];
  char acStack_5048 [272];
  float local_4f38 [20];
  undefined1 auStack_4ee8 [1360];
  float local_4998 [360];
  uint *local_43f8 [360];
  undefined1 local_3e58;
  undefined1 auStack_3e28 [1392];
  int *local_38b8 [2];
  undefined4 local_38b0;
  undefined4 local_38ac;
  undefined1 auStack_38a8 [7192];
  float *local_1c90 [2];
  float local_1c88 [1801];
  
  local_592c = (pthread_mutex_t *)(local_5b70);
  local_58b8 = (undefined1 **)(&__DT_PLTGOT);
  local_588c = (int *)(param_2);
  FUN_0006e1e4();
  if (1 < param_1) {
    iVar46 = 1;
    do {
      param_2 = (undefined4 *)(param_2 + 1);
      pcVar53 = (char *)((char *)*param_2);
      iVar10 = strcmp(pcVar53,"-vv");
      if (iVar10 == 0) {
        printf("algo version=%s %s\n",(*(undefined4 *)&DAT_00468aec),(*(undefined4 *)&DAT_00468ae8));
        kVar12 = ftok(DAT_00468af0,0x56);
        iVar46 = shmget(kVar12,0x400,0x1b6);
        if (iVar46 == -1) {
          puts("shmget fail");
          pcVar53 = (char *)("unknown");
        }
        else {
          pcVar53 = (char *)(shmat(iVar46,(void *)0x0,0));
          if (pcVar53 == (char *)0xffffffff) {
            puts("shmat fail");
            pcVar53 = (char *)("unknown");
          }
          else if (pcVar53 == (char *)0x0) {
            pcVar53 = (char *)("unknown");
          }
        }
        printf("main version=%s\n",pcVar53);
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      iVar10 = strcmp(pcVar53,"-v");
      piVar48 = (int *)(local_588c);
      if (iVar10 == 0) {
        puts(DAT_00468ae4);
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      iVar46 = iVar46 + 1;
    } while (param_1 != iVar46);
    iVar10 = 1;
    do {
      printf("arg[%d]:%s \r\n",iVar10,piVar48[iVar10]);
      iVar11 = strcmp((char *)piVar48[iVar10],"--run_test");
      iVar71 = iVar10;
      if (iVar11 == 0) {
        iVar71 = iVar10 + 1;
        if (iVar46 <= iVar71) {
          FUN_00175d68((char *)("all"));
          break;
        }
        printf("arg[%d]:%s \r\n",iVar71,piVar48[iVar10 + 1]);
        FUN_00175d68((char *)((char *)piVar48[iVar10 + 1]));
        puts("hoslam_testing_run_test out\r");
      }
      iVar10 = iVar71 + 1;
    } while (iVar10 < iVar46);
  }
  kVar12 = ftok(DAT_00468af0,0x56);
  iVar46 = shmget(kVar12,0x400,0x7b6);
  if (iVar46 == -1) {
    puts("shmget exist");
    iVar46 = shmget(kVar12,0x400,0x3b6);
    if (iVar46 == -1) {
      puts("shmget fail");
    }
    else {
      puVar13 = (undefined1 *)(shmat(iVar46,(void *)0x0,0));
      if (puVar13 == (undefined1 *)0xffffffff) goto LAB_00046cfe;
      (*(undefined1 **)&DAT_0048e73c) = (undefined1 *)(puVar13);
    }
  }
  else {
    puVar13 = (undefined1 *)(shmat(iVar46,(void *)0x0,0));
    if (puVar13 == (undefined1 *)0xffffffff) {
LAB_00046cfe:
      puts("shmat fail");
    }
    else {
      *puVar13 = 0;
      (*(undefined1 **)&DAT_0048e73c) = (undefined1 *)(puVar13);
    }
  }
  FUN_0018e1b0();
  FUN_001959b0();
  glog_252760((undefined4)(*local_588c));
  pcVar53 = (char *)(getenv("HOSLAM_SAVE_GLOG"));
  __s1 = (char *)(getenv("HOSLAM_SHOW_GLOG"));
  if ((pcVar53 == (char *)0x0) || (iVar46 = strcmp(pcVar53,"1"), iVar46 != 0)) {
    *local_58b8[0x4d3] = 1;
  }
  if ((__s1 == (char *)0x0) || (iVar46 = strcmp(__s1,"0"), iVar46 != 0)) {
    uVar52 = 1;
    *local_58b8[0x2f1] = 1;
  }
  else {
    uVar52 = 0;
  }
  *local_58b8[0x218] = uVar52;
  *(undefined4 *)local_58b8[0x434] = 2;
  bVar6 = FUN_0004be1c();
  if ((!bVar6) && (bVar6 = FUN_0004cb50(), !bVar6)) {
    *local_58b8[0x4d3] = 1;
    *(undefined4 *)local_58b8[0x424] = 4;
  }
  glog_250ab4((undefined4)(0),(undefined4)(""));
  bVar6 = FUN_0004be1c();
  if ((bVar6) && (uVar14 = FUN_0004d7fc(), uVar14 == 0)) {
    fwrite("log system error\n",1,0x11,*(FILE **)local_58b8[0x3d1]);
    return 0xffffffff;
  }
  psVar47 = (string *)(*(string **)local_58b8[0x379]);
  local_58e0 = (float *)(local_1c88);
  local_5894 = (string *)((string *)local_1c90);
  FUN_0004dd2c((uint *)((uint *)local_1c90));
  std____cxx11__string__operator(psVar47,(string *)local_1c90);
  if (local_1c90[0] != local_1c88) {
    operator_delete(local_1c90[0]);
  }
  zlog_logl_18ec7c((int)(1),(char *)("### write_log_file test ###"));
  glog_257ab0();
  local_5990 = (undefined1 *)(auStack_3e28);
  glog_257bdc((undefined4)(0x29215));
  ceres_25056c((undefined4)(0x28105));
  psVar47 = (string *)(local_5894);
  local_3e58 = 0;
  local_58e0[-2] = BITCAST(float, local_58e0);
  *(float *)(local_5894 + 4) = 0.0;
  local_5894[8] = (string)0x0;
  uVar14 = FUN_0004badc((char *)("HOSLAM_SAVE_ESLAM_LOG"),(uint)(0));
  if (uVar14 != 0) {
    std____cxx11__string__assign((char *)psVar47);
    pcVar53 = (char *)(getenv("DEV_HOSLAM_380_LOG"));
    if (pcVar53 != (char *)0x0) {
      std____cxx11__string__assign((char *)local_5894);
    }
    ceres_24f8a8((undefined4 *)(&uStack_57ec),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0x12dc));
    poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&uStack_57ec)));
    std____ostream_insert_char_std__char_traits_char(poVar15,"DEV_HOSLAM_380_LOG=",0x13);
    std____ostream_insert_char_std__char_traits_char
              (poVar15,BITCAST(char *, local_58e0[-2]),(int)*(float *)(local_5894 + 4));
    ceres_24ff84((undefined4 *)(&uStack_57ec));
    uStack_54d0 = 0;
    uStack_54c8 = 0;
    local_54d4 = 100;
    uStack_54cc = 100;
    uStack_54d8 = 0xffffffff;
    local_5898 = (int **)(local_38b8);
    FUN_000d38bc((undefined4 *)(local_38b8),(undefined4)(local_5894),(undefined4)(0x1c200),(undefined4)(0xffffffff));
    FUN_000d3964((int)((int)local_38b8),(undefined4)(local_5990 + -0x30),(undefined4)(1));
    FUN_000d3924((int)((int)local_38b8));
    Serial_vf00((undefined4 *)(local_38b8));
  }
  std____cxx11__string__assign((char *)local_5894);
  pcVar53 = (char *)(getenv("DEV_HOSLAM_RADAR"));
  if (pcVar53 != (char *)0x0) {
    std____cxx11__string__assign((char *)local_5894);
  }
  ceres_24f8a8((undefined4 *)(auStack_57e4),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x12e7)
              );
  poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_57e4)));
  std____ostream_insert_char_std__char_traits_char(poVar15,"DEV_HOSLAM_RADAR=",0x11);
  std____ostream_insert_char_std__char_traits_char
            (poVar15,BITCAST(char *, local_58e0[-2]),(int)*(float *)(local_5894 + 4));
  ceres_24ff84((undefined4 *)(auStack_57e4));
  uStack_54bc = 0;
  uStack_54b4 = 0;
  local_54c0 = 100;
  uStack_54b8 = 100;
  uStack_54c4 = 0xffffffff;
  local_5898 = (int **)(local_38b8);
  FUN_000d38bc((undefined4 *)(local_38b8),(undefined4)(local_5894),(undefined4)(0x1c200),(undefined4)(0xffffffff));
  FUN_000d3964((int)((int)local_38b8),(undefined4)(local_5990 + -0x30),(undefined4)(1));
  FUN_000d3924((int)((int)local_38b8));
  Serial_vf00((undefined4 *)(local_38b8));
  if (BITCAST(float *, local_58e0[-2]) != local_58e0) {
    operator_delete(BITCAST(float *, local_58e0[-2]));
  }
  FUN_000d5cb4();
  FUN_000f15d0();
  FUN_0018ca98();
  ppVar65 = (pthread_mutex_t *)(local_592c);
  poVar15 = (ostream *)((ostream *)((int)local_592c + 0x100));
  local_59ec = (ostream *)(poVar15);
  FUN_000a2cd4((int)(0x31b59));
  FUN_000a2cd4((int)((int)local_58b8[0x288]));
  FUN_000acca4();
  FUN_00150744();
  *(undefined4 *)((int)ppVar65 + 0x100) = 0;
  *(undefined4 *)((int)ppVar65 + 0x104) = 0;
  ppVar65[0xb].__data.__lock = 0;
  *(undefined4 *)((int)ppVar65 + 0x110) = 0;
  *(undefined4 *)((int)ppVar65 + 0x114) = 0;
  *(undefined4 *)((int)ppVar65 + 0x118) = 0;
  ppuVar4 = (undefined1 **)(local_58b8);
  *(undefined4 *)((int)ppVar65 + 0x11c) = 0x3f800000;
  poVar36 = (ostream *)((ostream *)ppuVar4[0x42f]);
  local_59c4 = (ostream *)(poVar36);
  std____ostream_insert_char_std__char_traits_char(poVar36,"Identity transform: ",0x14);
  psVar47 = (string *)(local_5894);
  FUN_00033134((char *)((char *)local_5894),(float *)((float *)poVar15));
  pfVar50 = (float *)(local_58e0);
  std____ostream_insert_char_std__char_traits_char
            (poVar36,BITCAST(char *, local_58e0[-2]),(int)*(float *)(psVar47 + 4));
  pfVar16 = (float *)(BITCAST(float *, pfVar50[-2]));
  if (pfVar16 != pfVar50) {
    operator_delete(pfVar16);
  }
  local_5918 = (undefined4 *)(auStack_5468);
  std__endl_char_std__char_traits_char(local_59c4);
  local_58a4 = (undefined4 *)(local_54e8);
  FUN_0004bec4((uint *)(auStack_54b0));
  local_5980 = (int *)(&iStack_5564);
  local_588c = (int *)(&local_5868);
  local_5560 = 0;
  local_555c = 0;
  iStack_5564 = 0;
  local_5870 = 0;
  local_586c = (undefined1 *)(FUN_000ee444());
  local_5868 = 0;
  FUN_0004bda4((uint *)(auStack_5498));
  local_5930 = (char *)(acStack_5048);
  ceres_24f8a8((undefined4 *)((undefined4 *)acStack_5048),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x13ea)
              );
  poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)acStack_5048)));
  std____ostream_insert_char_std__char_traits_char(poVar15,"hoslam_lidar_model-->",0x15);
  std__operator(poVar15,(char *)local_5918[-0xc]);
  ceres_24ff84((undefined4 *)((undefined4 *)acStack_5048));
  iVar46 = std____cxx11__string__compare((char *)auStack_5498);
  if (iVar46 == 0) {
    puVar17 = (undefined4 *)(operator_new(0xcb60));
    FUN_00162f9c((undefined4 *)(puVar17));
LAB_00040ab2:
    *local_588c = (int)puVar17;
  }
  else {
    iVar46 = std____cxx11__string__compare((char *)auStack_5498);
    if (iVar46 == 0) {
      puVar17 = (undefined4 *)(operator_new(0xcb60));
      FUN_0016880c((undefined4 *)(puVar17));
      goto LAB_00040ab2;
    }
    iVar46 = std____cxx11__string__compare((char *)auStack_5498);
    if (iVar46 == 0) {
      puVar17 = (undefined4 *)(operator_new(0xcb60));
      FUN_0016c240((undefined4 *)(puVar17));
      goto LAB_00040ab2;
    }
    iVar46 = std____cxx11__string__compare((char *)auStack_5498);
    if (iVar46 == 0) {
      puVar17 = (undefined4 *)(operator_new(0xcb68));
      FUN_0016a558((undefined4 *)(puVar17));
      goto LAB_00040ab2;
    }
    iVar46 = std____cxx11__string__compare((char *)auStack_5498);
    if (iVar46 == 0) {
      puVar17 = (undefined4 *)(operator_new(0xcb68));
      FUN_001666a0((undefined4 *)(puVar17));
      goto LAB_00040ab2;
    }
    iVar46 = std____cxx11__string__compare((char *)auStack_5498);
    if (iVar46 == 0) {
      puVar17 = (undefined4 *)(operator_new(0xcb60));
      FUN_00161678((undefined4 *)(puVar17));
      goto LAB_00040ab2;
    }
    iVar46 = std____cxx11__string__compare((char *)auStack_5498);
    if ((iVar46 == 0) || (iVar46 = std____cxx11__string__compare((char *)auStack_5498), iVar46 == 0)
       ) {
      puVar17 = (undefined4 *)(operator_new(0xcb70));
      FUN_0015c22c((undefined4 *)(puVar17));
      *local_588c = (int)puVar17;
      FUN_000a2b18((int)(2));
    }
    else {
      iVar46 = std____cxx11__string__compare((char *)auStack_5498);
      if (iVar46 == 0) {
        puVar17 = (undefined4 *)(operator_new(0xcb60));
        FUN_0015de10((undefined4 *)(puVar17));
        *local_588c = (int)puVar17;
        FUN_000a2b18((int)(3));
      }
      else {
        iVar46 = std____cxx11__string__compare((char *)auStack_5498);
        if (iVar46 == 0) {
          puVar17 = (undefined4 *)(operator_new(0xcb70));
          FUN_0015c22c((undefined4 *)(puVar17));
          *local_588c = (int)puVar17;
          FUN_000a2b18((int)(4));
        }
        else {
          iVar46 = std____cxx11__string__compare((char *)auStack_5498);
          if (iVar46 == 0) {
            puVar17 = (undefined4 *)(operator_new(0xcb70));
            FUN_00158dfc((undefined4 *)(puVar17));
            *local_588c = (int)puVar17;
            FUN_000a2b18((int)(5));
          }
          else {
            iVar46 = std____cxx11__string__compare((char *)auStack_5498);
            if (iVar46 == 0) {
              puVar17 = (undefined4 *)(operator_new(0xcb60));
              FUN_0016db0c((undefined4 *)(puVar17));
              *local_588c = (int)puVar17;
              puVar13 = (undefined1 *)(FUN_000298bc());
              puVar13[0xc] = 1;
            }
            else {
              iVar46 = std____cxx11__string__compare((char *)auStack_5498);
              if (iVar46 == 0) {
                puVar17 = (undefined4 *)(operator_new(0xcb60));
                FUN_0015fc34((undefined4 *)(puVar17));
              }
              else {
                iVar46 = std____cxx11__string__compare((char *)auStack_5498);
                if (iVar46 != 0) {
                  iVar46 = std____cxx11__string__compare((char *)auStack_5498);
                  if (iVar46 == 0) {
                    puVar17 = (undefined4 *)(operator_new(0xcb60));
                    FUN_00164758((undefined4 *)(puVar17));
                    goto LAB_00040ab2;
                  }
                  iVar46 = std____cxx11__string__compare((char *)auStack_5498);
                  if (iVar46 == 0) {
                    puVar17 = (undefined4 *)(operator_new(0xcb70));
                    FUN_00157324((undefined4 *)(puVar17));
                    *local_588c = (int)puVar17;
                    FUN_000a2b18((int)(6));
                  }
                  else {
                    iVar46 = std____cxx11__string__compare((char *)auStack_5498);
                    if (iVar46 == 0) {
                      puVar17 = (undefined4 *)(operator_new(0xcb70));
                      FUN_0015a818((undefined4 *)(puVar17));
                      goto LAB_00048c58;
                    }
                    iVar46 = std____cxx11__string__compare((char *)auStack_5498);
                    if (iVar46 == 0) {
                      puVar17 = (undefined4 *)(operator_new(0xcb70));
                      FUN_0015c22c((undefined4 *)(puVar17));
                      *local_588c = (int)puVar17;
                      FUN_000a2b18((int)(8));
                    }
                    else {
                      puVar17 = (undefined4 *)(operator_new(0xcb70));
                      FUN_00155810((undefined4 *)(puVar17));
                      *local_588c = (int)puVar17;
                      FUN_000a2b18((int)(1));
                    }
                  }
                  goto LAB_00040ab8;
                }
                puVar17 = (undefined4 *)(operator_new(0xcb60));
                FUN_00153d98((undefined4 *)(puVar17));
              }
LAB_00048c58:
              *local_588c = (int)puVar17;
              FUN_000a2b18((int)(0));
            }
          }
        }
      }
    }
  }
LAB_00040ab8:
  pbVar63 = (byte *)(local_58b8[0x39e]);
  DataMemoryBarrier(0x1b);
  uVar14 = *pbVar63 & 1;
  if (((*pbVar63 & 1) == 0) && (iVar46 = __cxa_guard_acquire(pbVar63), iVar46 != 0)) {
    piVar48 = (int *)((int *)local_58b8[0x2c0]);
    *piVar48 = (int)(local_58b8[0x2f6] + 8);
    piVar48[0xb] = uVar14;
    *(char *)(piVar48 + 1) = (char)uVar14;
    piVar48[6] = uVar14;
    piVar48[7] = uVar14;
    piVar48[8] = uVar14;
    piVar48[9] = uVar14;
    piVar48[10] = uVar14;
    piVar48[4] = 0;
    piVar48[5] = 0;
    piVar48[0xc] = uVar14;
    piVar48[0xd] = uVar14;
    piVar48[0xe] = uVar14;
    piVar48[0xf] = uVar14;
    piVar48[0x10] = uVar14;
    local_5934 = (int *)(piVar48);
    std__ofstream__ofstream((ofstream *)(piVar48 + 0x11));
    pvVar55 = (void *)((void *)piVar48[8]);
    piVar48[0x56] = 0;
    piVar48[0x59] = 0;
    piVar48[0x5a] = 0;
    piVar48[0x5b] = 0;
    piVar48[0x57] = 0;
    piVar48[0x58] = 0;
    piVar48[0x5e] = 0;
    local_5934 = (int *)(piVar48);
    if ((uint)((piVar48[10] - (int)pvVar55 >> 3) * -0x55555555) < 400) {
      __n = piVar48[9] - (int)pvVar55;
      pvVar66 = (void *)(operator_new(0x2580));
      if (((int)__n >> 3) * -0x55555555 != 0) {
        memmove(pvVar66,pvVar55,__n);
      }
      if ((void *)local_5934[8] != (void *)0x0) {
        operator_delete((void *)local_5934[8]);
      }
      local_5934[9] = __n + (int)pvVar66;
      local_5934[8] = (int)pvVar66;
      local_5934[10] = (int)pvVar66 + 0x2580;
    }
    ppuVar4 = (undefined1 **)(local_58b8);
    piVar48 = (int *)(local_5934);
    puVar18 = (undefined1 *)(local_58b8[0x451]);
    *(undefined1 *)(local_5934 + 0x60) = 0;
    *local_5934 = (int)(puVar18 + 8);
    __cxa_guard_release(pbVar63);
    __aeabi_atexit(piVar48,ppuVar4[0x2cb],&DAT_004687e8);
  }
  bVar6 = FUN_0004be1c();
  if (bVar6) {
    puVar17 = (undefined4 *)(operator_new(0x28));
    FUN_000491f4((undefined4 *)(puVar17));
    puVar37 = (undefined4 *)((undefined4 *)local_5980[1]);
    puVar29 = (undefined4 *)((undefined4 *)local_5980[2]);
    local_58e0[-2] = BITCAST(float, puVar17);
    if (puVar37 == puVar29) {
      FUN_00035bd0((int *)(local_5980),(undefined4 *)((undefined4 *)local_5894));
    }
    else {
      if (puVar37 != (undefined4 *)0x0) {
        *puVar37 = puVar17;
      }
      local_5980[1] = (int)(puVar37 + 1);
    }
  }
  puVar17 = (undefined4 *)(operator_new(0x30));
  FUN_0004a28c((undefined4 *)(puVar17));
  puVar37 = (undefined4 *)((undefined4 *)local_5980[1]);
  puVar29 = (undefined4 *)((undefined4 *)local_5980[2]);
  local_58e0[-2] = BITCAST(float, puVar17);
  if (puVar37 == puVar29) {
    FUN_00035bd0((int *)(local_5980),(undefined4 *)((undefined4 *)local_5894));
  }
  else {
    if (puVar37 != (undefined4 *)0x0) {
      *puVar37 = puVar17;
    }
    local_5980[1] = (int)(puVar37 + 1);
  }
  pbVar63 = (byte *)(local_58b8[0x479]);
  DataMemoryBarrier(0x1b);
  if (-1 < (int)((uint)*pbVar63 << 0x1f)) {
    iVar46 = __cxa_guard_acquire(pbVar63);
    ppuVar4 = (undefined1 **)(local_58b8);
    if (iVar46 != 0) {
      piVar48 = (int *)((int *)local_58b8[0x2fb]);
      FUN_0002c380((undefined4 *)(piVar48));
      puVar18 = (undefined1 *)(ppuVar4[0x3f2]);
      *(undefined1 *)(piVar48 + 0x32b4) = 0;
      *piVar48 = (int)(puVar18 + 8);
      __cxa_guard_release(pbVar63);
      __aeabi_atexit(piVar48,ppuVar4[0x38c],&DAT_004687e8);
    }
  }
  puVar18 = (undefined1 *)(FUN_0002a36c());
  local_588c[-2] = (int)puVar18;
  puVar18 = (undefined1 *)(FUN_00030b88());
  FUN_000adb70((int)((int)puVar18));
  puVar18 = (undefined1 *)(FUN_00030b88());
  FUN_000bbcb0((void *)(puVar18));
  iVar46 = FUN_001eb27a();
  if (iVar46 == 3) {
    puVar18 = (undefined1 *)(FUN_00030b88());
    FUN_00030b88();
    bVar6 = FUN_000ad9b4();
    FUN_000b0b40((int)((int)puVar18),(undefined1)(bVar6));
  }
  local_5968 = (undefined1 *)(FUN_0002a810());
  local_58d4 = (int *)(local_588c + -2);
  local_58e0[-2] = BITCAST(float, local_58d4);
  local_59f4 = (int *)(local_588c + -1);
  *(int **)(local_5894 + 4) = (int *)(local_59f4);
  *(float *)(local_5894 + 0xc) = 2.36793e-40;
  *(float *)(local_5894 + 8) = 2.24983e-40;
  FUN_0002d96c((undefined4 *)((undefined4 *)(local_5968 + 0x10)),(int)((int)local_5894));
  if (*(code **)(local_5894 + 8) != (code *)0x0) {
    (**(code **)(local_5894 + 8))(local_5894,local_5894,3);
  }
  local_596c = (undefined1 *)(FUN_0002a878());
  psVar47 = (string *)(local_5894);
  local_58e0[-2] = BITCAST(float, local_58d4);
  *(undefined1 **)(local_5894 + 0xc) = (undefined1 *)(&DAT_00026369);
  *(float *)(local_5894 + 8) = 2.25039e-40;
  *(int **)(local_5894 + 4) = (int *)(local_59f4);
  FUN_0002d96c((undefined4 *)((undefined4 *)(local_596c + 0x10)),(int)((int)local_5894));
  if (*(code **)(psVar47 + 8) != (code *)0x0) {
    (**(code **)(psVar47 + 8))(psVar47,psVar47,3);
  }
  FUN_0002b148();
  acStack_5048[0] = '\0';
  local_5930[8] = '\0';
  local_5930[9] = '\0';
  local_5930[10] = '\0';
  local_5930[0xb] = '\0';
  local_5930[0xc] = '\0';
  local_5930[0xd] = '\0';
  local_5930[0xe] = '\0';
  local_5930[0xf] = '\0';
  local_5930[0x10] = '\0';
  local_5930[0x11] = '\0';
  local_5930[0x12] = '\0';
  local_5930[0x13] = '\0';
  local_5930[0x14] = '\0';
  local_5930[0x15] = '\0';
  local_5930[0x16] = '\0';
  local_5930[0x17] = '\0';
  local_5930[0x30] = '\0';
  local_5930[0x31] = '\0';
  local_5930[0x32] = '\0';
  local_5930[0x33] = '\0';
  local_5930[0x34] = '\0';
  local_5930[0x35] = '\0';
  local_5930[0x36] = '\0';
  local_5930[0x37] = '\0';
  local_5930[0x38] = '\0';
  local_5930[0x39] = '\0';
  local_5930[0x3a] = '\0';
  local_5930[0x3b] = '\0';
  local_5930[0x3c] = '\0';
  local_5930[0x3d] = '\0';
  local_5930[0x3e] = '\0';
  local_5930[0x3f] = '\0';
  local_5930[0x40] = '\0';
  local_5930[0x41] = '\0';
  local_5930[0x42] = '\0';
  local_5930[0x43] = '\0';
  local_5930[0x44] = '\0';
  local_5930[0x45] = '\0';
  local_5930[0x46] = '\0';
  local_5930[0x47] = '\0';
  local_5930[0x48] = '\0';
  local_5930[0x49] = '\0';
  local_5930[0x4a] = '\0';
  local_5930[0x4b] = '\0';
  local_5930[0x4c] = '\0';
  local_5930[0x4d] = '\0';
  local_5930[0x4e] = '\0';
  local_5930[0x4f] = '\0';
  local_5930[0x50] = '\0';
  local_5930[0x51] = '\0';
  local_5930[0x52] = '\0';
  local_5930[0x53] = '\0';
  local_5930[0x54] = '\0';
  local_5930[0x55] = '\0';
  local_5930[0x56] = '\0';
  local_5930[0x57] = '\0';
  local_5930[0x58] = '\0';
  local_5930[0x59] = '\0';
  local_5930[0x5a] = '\0';
  local_5930[0x5b] = '\0';
  local_5930[0x5c] = '\0';
  local_5930[0x5d] = '\0';
  local_5930[0x5e] = '\0';
  local_5930[0x5f] = '\0';
  local_5930[0x60] = '\0';
  local_5930[0x61] = '\0';
  local_5930[0x62] = '\0';
  local_5930[99] = '\0';
  local_5930[100] = '\0';
  local_5930[0x65] = '\0';
  local_5930[0x66] = '\0';
  local_5930[0x67] = '\0';
  local_5930[0x70] = '\0';
  local_5930[0x71] = '\0';
  local_5930[0x72] = '\0';
  local_5930[0x73] = '\0';
  local_5930[0x74] = '\0';
  local_5930[0x75] = '\0';
  local_5930[0x76] = '\0';
  local_5930[0x77] = '\0';
  local_5930[0x78] = '\0';
  local_5930[0x79] = '\0';
  local_5930[0x7a] = '\0';
  local_5930[0x7b] = '\0';
  local_5930[0x7c] = '\0';
  local_5930[0x7d] = '\0';
  local_5930[0x7e] = '\0';
  local_5930[0x7f] = '\0';
  local_5930[0x90] = '\0';
  local_5930[0x91] = '\0';
  local_5930[0x92] = '\0';
  local_5930[0x93] = '\0';
  local_5930[0x94] = '\0';
  local_5930[0x95] = '\0';
  local_5930[0x96] = '\0';
  local_5930[0x97] = '\0';
  local_5930[0x98] = '\0';
  local_5930[0x99] = '\0';
  local_5930[0x9a] = '\0';
  local_5930[0x9b] = '\0';
  local_5930[0x9c] = '\0';
  local_5930[0x9d] = '\0';
  local_5930[0x9e] = '\0';
  local_5930[0x9f] = '\0';
  local_5930[0xa0] = '\0';
  local_5930[0xa1] = '\0';
  local_5930[0xa2] = '\0';
  local_5930[0xa3] = '\0';
  local_5930[0xa4] = '\0';
  local_5930[0xa5] = '\0';
  local_5930[0xa6] = '\0';
  local_5930[0xa7] = '\0';
  local_5930[0xa8] = '\0';
  local_5930[0xa9] = '\0';
  local_5930[0xaa] = '\0';
  local_5930[0xab] = '\0';
  local_5930[0xac] = '\0';
  local_5930[0xad] = '\0';
  local_5930[0xae] = '\0';
  local_5930[0xaf] = '\0';
  local_5930[0xb0] = '\0';
  local_5930[0xb1] = '\0';
  local_5930[0xb2] = '\0';
  local_5930[0xb3] = '\0';
  local_5930[0xb4] = '\0';
  local_5930[0xb5] = '\0';
  local_5930[0xb6] = '\0';
  local_5930[0xb7] = '\0';
  local_5930[0xc0] = '\0';
  local_5930[0xc1] = '\0';
  local_5930[0xc2] = '\0';
  local_5930[0xc3] = '\0';
  local_5930[0xc4] = '\0';
  local_5930[0xc5] = '\0';
  local_5930[0xc6] = '\0';
  local_5930[199] = '\0';
  local_5930[200] = '\0';
  local_5930[0xc9] = '\0';
  local_5930[0xca] = '\0';
  local_5930[0xcb] = '\0';
  local_5930[0xcc] = '\0';
  local_5930[0xcd] = '\0';
  local_5930[0xce] = '\0';
  local_5930[0xcf] = '\0';
  local_5930[1] = '\0';
  local_5930[2] = '\0';
  local_5930[4] = '\0';
  local_5930[5] = '\0';
  local_5930[6] = '\0';
  local_5930[7] = '\0';
  local_5930[0x18] = '\0';
  local_5930[0x19] = '\0';
  local_5930[0x1a] = '\0';
  local_5930[0x1b] = '\0';
  local_5930[0x20] = '\0';
  local_5930[0x24] = '\0';
  local_5930[0x25] = '\0';
  local_5930[0x26] = '\0';
  local_5930[0x27] = '\0';
  local_5930[0x28] = '\0';
  local_5930[0x29] = '\0';
  local_5930[0x2a] = '\0';
  local_5930[0x2b] = '\0';
  local_5930[0x68] = '\0';
  local_5930[0x80] = '\0';
  local_5930[0x84] = '\0';
  local_5930[0x85] = '\0';
  local_5930[0x86] = '\0';
  local_5930[0x87] = '\0';
  local_5930[0x88] = '\0';
  local_5930[0x89] = '\0';
  local_5930[0x8a] = '\0';
  local_5930[0x8b] = '\0';
  local_5930[0xb8] = '\0';
  local_5930[0xb9] = '\0';
  local_5930[0xd0] = '\0';
  local_5930[0xd1] = '\0';
  local_5930[0xd2] = '\0';
  local_5930[0xd3] = '\0';
  local_5930[0xd4] = '\0';
  local_5930[0xd5] = '\0';
  local_5930[0xd6] = '\0';
  local_5930[0xd7] = '\0';
  local_5930[0xd8] = '\0';
  local_5930[0xd9] = '\0';
  local_5930[0xda] = '\0';
  local_5930[0xdb] = '\0';
  local_5930[0xdc] = '\0';
  local_5930[0xdd] = '\0';
  local_5930[0xde] = '\0';
  local_5930[0xdf] = '\0';
  local_5930[0xe8] = '\0';
  local_5930[0xe9] = '\0';
  local_5930[0xea] = '\0';
  local_5930[0xeb] = '\0';
  local_5930[0xec] = '\0';
  local_5930[0xed] = '\0';
  local_5930[0xee] = '\0';
  local_5930[0xef] = '\0';
  local_5930[0xf0] = '\0';
  local_5930[0xf1] = '\0';
  local_5930[0xf2] = '\0';
  local_5930[0xf3] = '\0';
  local_5930[0xf4] = '\0';
  local_5930[0xf5] = '\0';
  local_5930[0xf6] = '\0';
  local_5930[0xf7] = '\0';
  local_5930[0xf8] = '\0';
  local_5930[0xf9] = '\0';
  local_5930[0xfa] = '\0';
  local_5930[0xfb] = '\0';
  local_5930[0xfc] = '\0';
  local_5930[0xfd] = '\0';
  local_5930[0xfe] = '\0';
  local_5930[0xff] = '\0';
  local_5930[0x100] = '\0';
  local_5930[0x101] = '\0';
  local_5930[0x102] = '\0';
  local_5930[0x103] = '\0';
  local_5930[0x104] = '\0';
  local_5930[0x105] = '\0';
  local_5930[0x106] = '\0';
  local_5930[0x107] = '\0';
  local_5930[0x108] = '\0';
  local_5930[0xe0] = '\0';
  local_5930[0xe1] = '\0';
  local_5930[0xe2] = '\0';
  local_5930[0xe3] = '\0';
  local_5930[0xe4] = '\0';
  local_5930[0xe5] = '\0';
  local_5930[0xe6] = '\0';
  local_5930[0xe7] = '\0';
  FUN_0002cfec((void *)(local_5930),(void *)(&DAT_0048e858));
  local_58dc = (undefined1 *)(local_57e8);
  (*(undefined1 *)&DAT_0048e988)._1_1_ = 1;
  DAT_0048e911 = 1;
  local_5864 = 0;
  pbVar63 = (byte *)(local_58b8[0x4c3]);
  DataMemoryBarrier(0x1b);
  if ((int)((uint)*pbVar63 << 0x1f) < 0) {
    piVar48 = (int *)((int *)local_58b8[0x272]);
  }
  else {
    iVar46 = __cxa_guard_acquire(pbVar63);
    ppuVar4 = (undefined1 **)(local_58b8);
    if (iVar46 == 0) {
      piVar48 = (int *)((int *)local_58b8[0x272]);
    }
    else {
      piVar48 = (int *)((int *)local_58b8[0x272]);
      FUN_001fc020((undefined4 *)(piVar48));
      __cxa_guard_release(pbVar63);
      __aeabi_atexit(piVar48,ppuVar4[0x45f],&DAT_004687e8);
    }
  }
  psVar47 = (string *)(local_5894);
  iVar10 = piVar48[1];
  iVar46 = piVar48[2];
  local_58e0[-2] = BITCAST(float, local_58d4);
  *(float *)(local_5894 + 0xc) = 2.26973e-40;
  *(float *)(local_5894 + 8) = 2.19338e-40;
  if (iVar10 == iVar46) {
    FUN_0002ef68((int *)(piVar48),(int)((int)local_5894));
  }
  else {
    if (iVar10 != 0) {
      *(undefined4 *)(iVar10 + 8) = 0;
      if (*(code **)(local_5894 + 8) != (code *)0x0) {
        (**(code **)(local_5894 + 8))(iVar10,local_5894,2);
        fVar38 = *(float *)(psVar47 + 8);
        *(float *)(iVar10 + 0xc) = *(float *)(psVar47 + 0xc);
        *(float *)(iVar10 + 8) = fVar38;
      }
    }
    piVar48[1] = piVar48[1] + 0x10;
  }
  if (*(code **)(local_5894 + 8) != (code *)0x0) {
    (**(code **)(local_5894 + 8))(local_5894,local_5894,3);
  }
  psVar47 = (string *)(local_5894);
  piVar48 = (int *)((int *)local_588c[-2]);
  if (piVar48 != (int *)0x0) {
    pcVar30 = (undefined1 *)(*(code **)(*piVar48 + 0x54));
    local_58e0[-2] = 2.63793e-40;
    *(undefined1 **)(local_5894 + 0xc) = (undefined1 *)(local_58b8[0x217]);
    *(undefined1 **)(local_5894 + 8) = (undefined1 *)(local_58b8[0x418]);
    (*pcVar30)(piVar48,local_5894);
    if (*(code **)(psVar47 + 8) != (code *)0x0) {
      (**(code **)(psVar47 + 8))(psVar47,psVar47,3);
    }
    psVar47 = (string *)(local_5894);
    piVar48 = (int *)((int *)local_588c[-2]);
    pcVar30 = (undefined1 *)(*(code **)(*piVar48 + 100));
    local_58e0[-2] = 3.5231e-40;
    *(undefined1 **)(local_5894 + 0xc) = (undefined1 *)(local_58b8[0x4bb]);
    *(undefined1 **)(local_5894 + 8) = (undefined1 *)(local_58b8[0x350]);
    (*pcVar30)(piVar48,local_5894);
    if (*(code **)(psVar47 + 8) != (code *)0x0) {
      (**(code **)(psVar47 + 8))(psVar47,psVar47,3);
    }
    psVar47 = (string *)(local_5894);
    piVar48 = (int *)((int *)local_588c[-2]);
    pcVar30 = (undefined1 *)(*(code **)(*piVar48 + 0x68));
    local_58e0[-2] = 3.37501e-40;
    *(undefined1 **)(local_5894 + 0xc) = (undefined1 *)(local_58b8[0x36f]);
    *(undefined1 **)(local_5894 + 8) = (undefined1 *)(local_58b8[0x449]);
    (*pcVar30)(piVar48,local_5894);
    if (*(code **)(psVar47 + 8) != (code *)0x0) {
      (**(code **)(psVar47 + 8))(psVar47,psVar47,3);
    }
    piVar48 = (int *)((int *)local_588c[-2]);
    local_5988 = (undefined1 *)(auStack_5168);
    pcVar30 = (undefined1 *)(*(code **)(*piVar48 + 0x6c));
    FUN_0002e114((undefined4 *)(&pvStack_51d0),(int *)(local_5980));
    (*pcVar30)(piVar48,&pvStack_51d0);
    if (pvStack_51d0 != (void *)0x0) {
      operator_delete(pvStack_51d0);
    }
    piVar48 = (int *)(local_588c);
    (**(code **)(*(int *)local_588c[-2] + 0x78))((int *)local_588c[-2],*local_588c);
    psVar47 = (string *)(local_5894);
    piVar48 = (int *)((int *)piVar48[-2]);
    pcVar30 = (undefined1 *)(*(code **)(*piVar48 + 0x9c));
    local_58e0[-2] = 2.22354e-40;
    *(undefined1 **)(local_5894 + 0xc) = (undefined1 *)(local_58b8[0x3f4]);
    *(undefined1 **)(local_5894 + 8) = (undefined1 *)(local_58b8[0x3ec]);
    (*pcVar30)(piVar48,local_5894);
    if (*(code **)(psVar47 + 8) != (code *)0x0) {
      (**(code **)(psVar47 + 8))(psVar47,psVar47,3);
    }
    psVar47 = (string *)(local_5894);
    piVar48 = (int *)((int *)local_588c[-2]);
    pcVar30 = (undefined1 *)(*(code **)(*piVar48 + 200));
    local_58e0[-2] = BITCAST(float, local_58d4);
    *(float *)(local_5894 + 0xc) = 3.40304e-40;
    *(float *)(local_5894 + 8) = 2.25095e-40;
    *(undefined1 **)(local_5894 + 4) = (undefined1 *)(local_58dc + -0x7c);
    (*pcVar30)(piVar48,local_5894);
    if (*(code **)(psVar47 + 8) != (code *)0x0) {
      (**(code **)(psVar47 + 8))(psVar47,psVar47,3);
    }
    psVar47 = (string *)(local_5894);
    piVar48 = (int *)((int *)local_588c[-2]);
    pcVar30 = (undefined1 *)(*(code **)(*piVar48 + 0xcc));
    local_58e0[-2] = 3.02615e-40;
    *(undefined1 **)(local_5894 + 0xc) = (undefined1 *)(local_58b8[0x2e3]);
    *(undefined1 **)(local_5894 + 8) = (undefined1 *)(local_58b8[0x445]);
    (*pcVar30)(piVar48,local_5894);
    if (*(code **)(psVar47 + 8) != (code *)0x0) {
      (**(code **)(psVar47 + 8))(psVar47,psVar47,3);
    }
    psVar47 = (string *)(local_5894);
    piVar48 = (int *)((int *)local_588c[-2]);
    pcVar30 = (undefined1 *)(*(code **)(*piVar48 + 0xd4));
    local_58e0[-2] = BITCAST(float, &LAB_000260e8_1);
    puVar18 = (undefined1 *)(local_58b8[0x311]);
    *(undefined1 **)(local_5894 + 0xc) = (undefined1 *)(puVar18);
    puVar54 = (undefined1 *)(local_58b8[0x381]);
    *(undefined1 **)(local_5894 + 8) = (undefined1 *)(puVar54);
    (*pcVar30)(piVar48,local_5894);
    if (*(code **)(psVar47 + 8) != (code *)0x0) {
      (**(code **)(psVar47 + 8))(psVar47,psVar47,3);
    }
    piVar48 = (int *)((int *)local_588c[-2]);
    pcVar30 = (undefined1 *)(*(code **)(*piVar48 + 0xe0));
    local_58e0[-2] = 2.34455e-40;
    *(undefined1 **)(local_5894 + 0xc) = (undefined1 *)(local_58b8[0x2ba]);
    *(undefined1 **)(local_5894 + 8) = (undefined1 *)(local_58b8[0x442]);
    (*pcVar30)(piVar48,local_5894);
    if (*(code **)(local_5894 + 8) != (code *)0x0) {
      (**(code **)(local_5894 + 8))(local_5894,local_5894,3);
    }
    psVar47 = (string *)(local_5894);
    piVar48 = (int *)((int *)local_588c[-2]);
    pcVar30 = (undefined1 *)(*(code **)(*piVar48 + 0xe4));
    *(undefined1 **)(local_5894 + 0xc) = (undefined1 *)(puVar18);
    *(undefined1 **)(local_5894 + 8) = (undefined1 *)(puVar54);
    local_58e0[-2] = 2.22544e-40;
    (*pcVar30)(piVar48,local_5894);
    if (*(code **)(psVar47 + 8) != (code *)0x0) {
      (**(code **)(psVar47 + 8))(psVar47,psVar47,3);
    }
    psVar47 = (string *)(local_5894);
    piVar48 = (int *)((int *)local_588c[-2]);
    pcVar30 = (undefined1 *)(*(code **)(*piVar48 + 0xe8));
    local_58e0[-2] = 2.34254e-40;
    *(undefined1 **)(local_5894 + 0xc) = (undefined1 *)(local_58b8[0x42a]);
    *(undefined1 **)(local_5894 + 8) = (undefined1 *)(local_58b8[0x2e5]);
    (*pcVar30)(piVar48,local_5894);
    if (*(code **)(psVar47 + 8) != (code *)0x0) {
      (**(code **)(psVar47 + 8))(psVar47,psVar47,3);
    }
    psVar47 = (string *)(local_5894);
    pcVar30 = (undefined1 *)(*(code **)(*(int *)local_588c[-2] + 0xf4));
    local_58e0[-2] = BITCAST(float, local_58d4);
    *(float *)(local_5894 + 0xc) = 2.35582e-40;
    *(float *)(local_5894 + 8) = 2.25151e-40;
    *(int **)(local_5894 + 4) = (int *)(local_588c);
    (*pcVar30)();
    if (*(code **)(psVar47 + 8) != (code *)0x0) {
      (**(code **)(psVar47 + 8))(psVar47,psVar47,3);
    }
    psVar47 = (string *)(local_5894);
    piVar48 = (int *)((int *)local_588c[-2]);
    pcVar30 = (undefined1 *)(*(code **)(*piVar48 + 0xfc));
    local_58e0[-2] = 2.22612e-40;
    *(undefined1 **)(local_5894 + 0xc) = (undefined1 *)(local_58b8[0x536]);
    *(undefined1 **)(local_5894 + 8) = (undefined1 *)(local_58b8[0x441]);
    (*pcVar30)(piVar48,local_5894);
    if (*(code **)(psVar47 + 8) != (code *)0x0) {
      (**(code **)(psVar47 + 8))(psVar47,psVar47,3);
    }
  }
  psVar47 = (string *)(local_5894);
  local_5978 = (undefined1 *)(auStack_38a8);
  local_5898 = (int **)(local_38b8);
  local_38b8[0] = (int *)(local_58d4);
  iVar46 = *local_588c;
  *(float *)(local_5894 + 8) = 0.0;
  local_58a8 = (string *)((string *)(local_5990 + -0x30));
  local_38ac = 0x2a741;
  local_38b0 = 0x26615;
  FUN_00026614((undefined4 *)((undefined4 *)local_5894),(undefined4 *)(local_5898),(int)(2));
  fVar38 = *(float *)(psVar47 + 4);
  *(float *)local_58a8 = *(float *)psVar47;
  *(float *)(local_58a8 + 4) = fVar38;
  fVar38 = *(float *)(iVar46 + 0xcb10);
  piVar76 = (int *)(local_5898[3]);
  piVar48 = (int *)(local_5898[2]);
  *(float *)psVar47 = *(float *)(iVar46 + 0xcb0c);
  *(float *)(psVar47 + 4) = fVar38;
  fVar38 = *(float *)(local_58a8 + 4);
  *(float *)(iVar46 + 0xcb0c) = *(float *)local_58a8;
  *(float *)(iVar46 + 0xcb10) = fVar38;
  pcVar30 = (undefined1 *)(*(code **)(iVar46 + 0xcb14));
  fVar38 = *(float *)(iVar46 + 0xcb18);
  *(code **)(psVar47 + 8) = (undefined1 *)(pcVar30);
  *(int **)(iVar46 + 0xcb14) = (int *)(piVar48);
  *(float *)(psVar47 + 0xc) = fVar38;
  *(int **)(iVar46 + 0xcb18) = (int *)(piVar76);
  local_5894 = (string *)(psVar47);
  if (pcVar30 != (code *)0x0) {
    (*pcVar30)(psVar47,psVar47,3);
  }
  if ((code *)local_5898[2] != (code *)0x0) {
    (*(code *)local_5898[2])(local_5898,local_5898,3);
  }
  local_5920 = (undefined1 *)(auStack_53e8);
  local_5984 = (int *)(local_5438);
  ceres_24f8a8((undefined4 *)(local_5438),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x147f)
              );
  poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_5438)));
  std____ostream_insert_char_std__char_traits_char(poVar15,"laser_bump_handler(",0x13);
  poVar15 = (ostream *)((ostream *)std__ostream__operator(poVar15,-0x1e));
  std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
  poVar15 = (ostream *)((ostream *)std__ostream__operator(poVar15,0x1e));
  std____ostream_insert_char_std__char_traits_char(poVar15,")",1);
  ceres_24ff84((undefined4 *)(local_5438));
  local_58e0[-2] = BITCAST(float, local_58d4);
  *(float *)(local_5894 + 8) = 2.19434e-40;
  *(undefined1 **)(local_5894 + 0xc) = (undefined1 *)(&LAB_00026390_1);
  local_5890 = (undefined1 *)(local_58b8[0x3bb]);
  iVar46 = *local_588c;
  if ((local_5890 != (undefined1 *)0x0) &&
     (iVar10 = pthread_mutex_lock((pthread_mutex_t *)(iVar46 + 0x48)), iVar10 != 0)) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar10);
  }
  psVar47 = (string *)(local_5894);
  ppiVar5 = (int **)(local_5898);
  pcVar30 = (undefined1 *)(*(code **)(local_5894 + 8));
  *(undefined4 *)(iVar46 + 0x18) = 0xffffffe2;
  *(undefined4 *)(iVar46 + 0x1c) = 0x1e;
  local_5898[2] = (int *)((int *)0x0);
  if (pcVar30 != (code *)0x0) {
    (*pcVar30)(local_5898,local_5894,2);
    piVar48 = (int *)(*(int **)(psVar47 + 8));
    ppiVar5[3] = (int *)(*(int **)(psVar47 + 0xc));
    ppiVar5[2] = (int *)(piVar48);
  }
  piVar48 = (int *)(local_5898[1]);
  *(int **)local_58a8 = (int *)(*local_5898);
  *(int **)(local_58a8 + 4) = (int *)(piVar48);
  piVar48 = (int *)(*(int **)(iVar46 + 0x24));
  *local_5898 = (int *)(*(int **)(iVar46 + 0x20));
  local_5898[1] = (int *)(piVar48);
  fVar38 = *(float *)(local_58a8 + 4);
  *(float *)(iVar46 + 0x20) = *(float *)local_58a8;
  *(float *)(iVar46 + 0x24) = fVar38;
  pcVar30 = (undefined1 *)(*(code **)(iVar46 + 0x28));
  piVar48 = (int *)(local_5898[2]);
  piVar31 = (int *)(local_5898[3]);
  piVar76 = (int *)(*(int **)(iVar46 + 0x2c));
  local_5898[2] = (int *)((int *)pcVar30);
  *(int **)(iVar46 + 0x28) = (int *)(piVar48);
  local_5898[3] = (int *)(piVar76);
  *(int **)(iVar46 + 0x2c) = (int *)(piVar31);
  if (pcVar30 != (code *)0x0) {
    (*pcVar30)(local_5898,local_5898,3);
  }
  if (local_5890 != (undefined1 *)0x0) {
    pthread_mutex_unlock((pthread_mutex_t *)(iVar46 + 0x48));
  }
  if (*(code **)(local_5894 + 8) != (code *)0x0) {
    (**(code **)(local_5894 + 8))(local_5894,local_5894,3);
  }
  local_595c = (undefined4 *)((undefined4 *)(local_5920 + -0x38));
  ceres_24f8a8((undefined4 *)(local_595c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x1488)
              );
  puVar17 = (undefined4 *)(local_595c);
  poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_595c)));
  std____ostream_insert_char_std__char_traits_char(poVar15,"laser_dir_handler(",0x12);
  poVar15 = (ostream *)((ostream *)std__ostream__operator(poVar15,-0x5a));
  std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
  poVar15 = (ostream *)((ostream *)std__ostream__operator(poVar15,0x5a));
  std__operator(poVar15,")");
  ceres_24ff84((undefined4 *)(puVar17));
  psVar47 = (string *)(local_5894);
  iVar46 = *local_588c;
  local_58e0[-2] = BITCAST(float, local_58d4);
  *(float *)(local_5894 + 0xc) = 2.43799e-40;
  *(float *)(local_5894 + 8) = 2.19484e-40;
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(iVar46 + 0x48)));
  *(undefined4 *)(iVar46 + 0x30) = 0xffffffa6;
  *(undefined4 *)(iVar46 + 0x34) = 0x5a;
  FUN_0002d2f4((undefined4 *)((undefined4 *)(iVar46 + 0x38)),(int)((int)psVar47));
  if (local_5890 != (undefined1 *)0x0) {
    pthread_mutex_unlock((pthread_mutex_t *)(iVar46 + 0x48));
  }
  if (*(code **)(local_5894 + 8) != (code *)0x0) {
    (**(code **)(local_5894 + 8))(local_5894,local_5894,3);
  }
  iVar46 = *local_588c;
  local_58e0[-2] = BITCAST(float, local_58d4);
  *(float *)(local_5894 + 0xc) = 2.90193e-40;
  *(float *)(local_5894 + 8) = 2.20342e-40;
  FUN_0002d28c((undefined4 *)((undefined4 *)(iVar46 + 0xcb1c)),(int)((int)local_5894));
  if (*(code **)(local_5894 + 8) != (code *)0x0) {
    (**(code **)(local_5894 + 8))(local_5894,local_5894,3);
  }
  psVar47 = (string *)(local_5894);
  *(undefined4 *)(local_5978 + -0x10) = 0x327d9;
  local_5898[3] = (int *)((int *)local_58b8[0x369]);
  piVar48 = (int *)((int *)local_58b8[0x2b3]);
  *(float *)(local_5894 + 8) = 0.0;
  local_5898[2] = (int *)(piVar48);
  FUN_00026664((undefined4 *)((undefined4 *)local_5894),(undefined4 *)(local_5898),(int)(2));
  fVar38 = *(float *)(psVar47 + 4);
  *(float *)local_58a8 = *(float *)psVar47;
  *(float *)(local_58a8 + 4) = fVar38;
  piVar48 = (int *)(local_5898[2]);
  piVar76 = (int *)(local_5898[3]);
  local_58d8 = (undefined4 *)((undefined4 *)local_58b8[0x2fb]);
  fVar38 = BITCAST(float, local_58d8[8]);
  *(undefined4 *)psVar47 = local_58d8[7];
  *(float *)(psVar47 + 4) = fVar38;
  fVar38 = *(float *)(local_58a8 + 4);
  local_58d8[7] = *(float *)local_58a8;
  local_58d8[8] = fVar38;
  pcVar30 = (undefined1 *)((code *)local_58d8[9]);
  fVar38 = BITCAST(float, local_58d8[10]);
  local_58d8[9] = piVar48;
  *(code **)(psVar47 + 8) = (undefined1 *)(pcVar30);
  *(float *)(psVar47 + 0xc) = fVar38;
  local_58d8[10] = piVar76;
  if (pcVar30 != (code *)0x0) {
    (*pcVar30)(psVar47,psVar47,3);
  }
  if ((code *)local_5898[2] != (code *)0x0) {
    (*(code *)local_5898[2])(local_5898,local_5898,3);
  }
  piVar48 = (int *)(local_588c);
  lVar88 = (**(code **)(*(int *)*local_588c + 0x10))();
  local_58a0 = FUN_0004be44();
  ppuVar4 = (undefined1 **)(local_58b8);
  local_58a0 = local_58a0 + 1000000;
  p_Var68 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)(local_5918 + -6));
  lVar88 = local_58a0 - lVar88;
  local_5934 = (int *)((int *)local_58b8[0x2c0]);
  local_5924 = (_Rb_tree_node_base *)(p_Var68);
  local_58b0 = PoseManual_vf02();
  local_58b0 = local_58b0 + lVar88;
  lVar87 = ImuAdapter_vf05();
  lVar87 = lVar87 + lVar88;
  ceres_24f8a8((undefined4 *)((undefined4 *)p_Var68),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x14db)
              );
  poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)p_Var68)));
  std____ostream_insert_char_std__char_traits_char(poVar15,"laser_base=",0xb);
  std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1,poVar15));
  ceres_24ff84((undefined4 *)((undefined4 *)p_Var68));
  puVar17 = (undefined4 *)(local_5918);
  ceres_24f8a8((undefined4 *)(local_5918),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x14dc)
              );
  poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar17)));
  std____ostream_insert_char_std__char_traits_char(poVar15,"pose_base=",10);
  std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1_00,poVar15));
  puVar39 = (uint *)((uint *)(local_5920 + -0x68));
  local_59c0 = (uint *)(puVar39);
  ceres_24ff84((undefined4 *)(puVar17));
  ceres_24f8a8((undefined4 *)(puVar39),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x14dd)
              );
  poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar39)));
  std____ostream_insert_char_std__char_traits_char(poVar15,"imu_base=",9);
  std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1_01,poVar15));
  ceres_24ff84((undefined4 *)(puVar39));
  puVar13 = (undefined1 *)(local_58dc);
  iVar46 = *piVar48;
  *(undefined1 *)(iVar46 + 8) = 0;
  *(int *)(iVar46 + 0x10) = (int)local_58a0;
  *(undefined4 *)(iVar46 + 0x14) = local_58a0._4_4_;
  *(undefined4 *)(local_58dc + -0x44) = 0;
  piVar48 = (int *)(operator_new(0x10));
  puVar18 = (undefined1 *)(ppuVar4[0x306]);
  piVar48[1] = iVar46;
  piVar48[2] = 0x14;
  *piVar48 = (int)(puVar18 + 8);
  local_58e0[-2] = BITCAST(float, piVar48);
  piVar48[3] = 1;
  local_5960 = (undefined1 *)(ppuVar4[0x4ee]);
  std__thread___M_start_thread(puVar13 + -0x44,local_5894,local_5960);
  if (BITCAST(int *, local_58e0[-2]) != (int *)0x0) {
    (**(code **)(*BITCAST(int *, local_58e0[-2]) + 4))();
  }
  puVar13 = (undefined1 *)(local_58dc);
  if (*(int *)(iVar46 + 0x6c) != 0) goto LAB_00046c96;
  *(undefined4 *)(local_58dc + -0x48) = 0;
  *(undefined4 *)(iVar46 + 0x6c) = *(undefined4 *)(local_58dc + -0x44);
  piVar48 = (int *)(operator_new(0x10));
  pfVar50 = (float *)(local_58e0);
  puVar18 = (undefined1 *)(local_58b8[0x3eb]);
  piVar48[1] = iVar46;
  *piVar48 = (int)(puVar18 + 8);
  puVar18 = (undefined1 *)(local_58b8[0x2de]);
  piVar48[3] = 0;
  local_58e0[-2] = BITCAST(float, piVar48);
  piVar48[2] = (int)puVar18;
  std__thread___M_start_thread(puVar13 + -0x48,local_5894,local_5960);
  if (BITCAST(int *, pfVar50[-2]) != (int *)0x0) {
    (**(code **)(*BITCAST(int *, pfVar50[-2]) + 4))();
  }
  puVar13 = (undefined1 *)(local_58dc);
  if (*(int *)(iVar46 + 0xcb2c) != 0) goto LAB_00046c96;
  uVar28 = *(undefined4 *)(local_58dc + -0x48);
  *(undefined4 *)(local_58dc + -0x40) = 0;
  local_5934[2] = (int)(float *)local_58b0;
  local_5934[3] = local_58b0._4_4_;
  *(undefined4 *)(iVar46 + 0xcb2c) = uVar28;
  piVar48 = (int *)(operator_new(0x10));
  pfVar50 = (float *)(local_58e0);
  puVar18 = (undefined1 *)(local_58b8[0x4ec]);
  piVar48[3] = 1;
  piVar48[1] = (int)local_5934;
  *piVar48 = (int)(puVar18 + 8);
  local_58e0[-2] = BITCAST(float, piVar48);
  piVar48[2] = 0xc;
  std__thread___M_start_thread(puVar13 + -0x40,local_5894,local_5960);
  if (BITCAST(int *, pfVar50[-2]) != (int *)0x0) {
    (**(code **)(*BITCAST(int *, pfVar50[-2]) + 4))();
  }
  if (local_5934[7] != 0) goto LAB_00046c96;
  iVar46 = *(int *)(local_58dc + -0x40);
  local_5934[7] = iVar46;
  ImuAdapter_vf02((int)((int)local_58d8),(undefined4)(iVar46),(undefined4)((int)lVar87),(undefined4)((int)((ulonglong)lVar87 >> 0x20)));
  piVar48 = (int *)((*(int **)&DAT_0048e8b4));
  puVar17 = (undefined4 *)(FUN_0002a2a8());
  puVar17[0x1a] = piVar48;
  puVar17 = (undefined4 *)(FUN_0002a2a8());
  psVar47 = (string *)(local_5894);
  *(float *)(local_5894 + 8) = 0.0;
  *(int **)(local_5978 + -0x10) = (int *)(local_58d4);
  local_5898[3] = (int *)((int *)(FUN_0002b800 + 1));
  local_5898[2] = (int *)((int *)(FUN_00026690 + 1));
  FUN_00026690((undefined4 *)((undefined4 *)local_5894),(undefined4 *)(local_5898),(int)(2));
  fVar38 = *(float *)(psVar47 + 4);
  *(float *)local_58a8 = *(float *)psVar47;
  *(float *)(local_58a8 + 4) = fVar38;
  fVar38 = BITCAST(float, puVar17[0x1d]);
  piVar31 = (int *)(local_5898[3]);
  piVar76 = (int *)(local_5898[2]);
  *(undefined4 *)psVar47 = puVar17[0x1c];
  *(float *)(psVar47 + 4) = fVar38;
  fVar38 = *(float *)(local_58a8 + 4);
  puVar17[0x1c] = *(float *)local_58a8;
  puVar17[0x1d] = fVar38;
  pcVar30 = (undefined1 *)((code *)puVar17[0x1e]);
  fVar38 = BITCAST(float, puVar17[0x1f]);
  *(code **)(psVar47 + 8) = (undefined1 *)(pcVar30);
  puVar17[0x1e] = piVar76;
  *(float *)(psVar47 + 0xc) = fVar38;
  puVar17[0x1f] = piVar31;
  local_5894 = (string *)(psVar47);
  if (pcVar30 != (code *)0x0) {
    (*pcVar30)(psVar47,psVar47,3);
  }
  if ((code *)local_5898[2] != (code *)0x0) {
    (*(code *)local_5898[2])(local_5898,local_5898,3);
  }
  puVar17 = (undefined4 *)(FUN_0002a2a8());
  psVar47 = (string *)(local_5894);
  *(float *)(local_5894 + 8) = 0.0;
  local_5898[3] = (int *)((int *)(thunk_FUN_001cf3d4 + 1));
  local_5898[2] = (int *)((int *)(FUN_000266b4 + 1));
  FUN_000266b4((undefined4 *)((undefined4 *)local_5894),(undefined4)(local_5898),(int)(2));
  fVar38 = *(float *)(psVar47 + 4);
  *(float *)local_58a8 = *(float *)psVar47;
  *(float *)(local_58a8 + 4) = fVar38;
  fVar38 = BITCAST(float, puVar17[0x21]);
  piVar31 = (int *)(local_5898[3]);
  piVar76 = (int *)(local_5898[2]);
  *(undefined4 *)psVar47 = puVar17[0x20];
  *(float *)(psVar47 + 4) = fVar38;
  fVar38 = *(float *)(local_58a8 + 4);
  puVar17[0x20] = *(float *)local_58a8;
  puVar17[0x21] = fVar38;
  pcVar30 = (undefined1 *)((code *)puVar17[0x22]);
  fVar38 = BITCAST(float, puVar17[0x23]);
  *(code **)(psVar47 + 8) = (undefined1 *)(pcVar30);
  puVar17[0x22] = piVar76;
  *(float *)(psVar47 + 0xc) = fVar38;
  puVar17[0x23] = piVar31;
  local_5894 = (string *)(psVar47);
  if (pcVar30 != (code *)0x0) {
    (*pcVar30)(psVar47,psVar47,3);
  }
  if ((code *)local_5898[2] != (code *)0x0) {
    (*(code *)local_5898[2])(local_5898,local_5898,3);
  }
  puVar13 = (undefined1 *)(FUN_000298bc());
  psVar47 = (string *)(local_5894);
  *(float *)(local_5894 + 8) = 0.0;
  local_5898[3] = (int *)((int *)(FUN_00028ed0 + 1));
  local_5898[2] = (int *)((int *)(FUN_000266d0 + 1));
  FUN_000266d0((undefined4 *)((undefined4 *)local_5894),(undefined4)(local_5898),(int)(2));
  fVar38 = *(float *)(psVar47 + 4);
  *(float *)local_58a8 = *(float *)psVar47;
  *(float *)(local_58a8 + 4) = fVar38;
  fVar38 = *(float *)(puVar13 + 0x2c);
  piVar31 = (int *)(local_5898[3]);
  piVar76 = (int *)(local_5898[2]);
  *(float *)psVar47 = *(float *)(puVar13 + 0x28);
  *(float *)(psVar47 + 4) = fVar38;
  fVar38 = *(float *)(local_58a8 + 4);
  *(float *)(puVar13 + 0x28) = *(float *)local_58a8;
  *(float *)(puVar13 + 0x2c) = fVar38;
  pcVar30 = (undefined1 *)(*(code **)(puVar13 + 0x30));
  fVar38 = *(float *)(puVar13 + 0x34);
  *(code **)(psVar47 + 8) = (undefined1 *)(pcVar30);
  *(int **)(puVar13 + 0x30) = (int *)(piVar76);
  *(float *)(psVar47 + 0xc) = fVar38;
  *(int **)(puVar13 + 0x34) = (int *)(piVar31);
  local_5894 = (string *)(psVar47);
  if (pcVar30 != (code *)0x0) {
    (*pcVar30)(psVar47,psVar47,3);
  }
  if ((code *)local_5898[2] != (code *)0x0) {
    (*(code *)local_5898[2])(local_5898,local_5898,3);
  }
  puVar17 = (undefined4 *)(FUN_0002a9a8());
  psVar47 = (string *)(local_5894);
  *(float *)(local_5894 + 8) = 0.0;
  *(int **)(local_5978 + -0x10) = (int *)(local_58d4);
  local_5898[3] = (int *)((int *)(FUN_000266ec + 1));
  local_5898[2] = (int *)((int *)(FUN_00026720 + 1));
  FUN_00026720((undefined4 *)((undefined4 *)local_5894),(undefined4 *)(local_5898),(int)(2));
  fVar38 = *(float *)(psVar47 + 4);
  *(float *)local_58a8 = *(float *)psVar47;
  *(float *)(local_58a8 + 4) = fVar38;
  fVar38 = BITCAST(float, puVar17[0x10]);
  piVar31 = (int *)(local_5898[3]);
  piVar76 = (int *)(local_5898[2]);
  *(undefined4 *)psVar47 = puVar17[0xf];
  *(float *)(psVar47 + 4) = fVar38;
  fVar38 = *(float *)(local_58a8 + 4);
  puVar17[0xf] = *(float *)local_58a8;
  puVar17[0x10] = fVar38;
  pcVar30 = (undefined1 *)((code *)puVar17[0x11]);
  fVar38 = BITCAST(float, puVar17[0x12]);
  *(code **)(psVar47 + 8) = (undefined1 *)(pcVar30);
  puVar17[0x11] = piVar76;
  *(float *)(psVar47 + 0xc) = fVar38;
  puVar17[0x12] = piVar31;
  local_5894 = (string *)(psVar47);
  if (pcVar30 != (code *)0x0) {
    (*pcVar30)(psVar47,psVar47,3);
  }
  if ((code *)local_5898[2] != (code *)0x0) {
    (*(code *)local_5898[2])(local_5898,local_5898,3);
  }
  puVar17 = (undefined4 *)(FUN_00029eac());
  psVar47 = (string *)(local_5894);
  *(float *)(local_5894 + 8) = 0.0;
  *(int **)(local_5978 + -0x10) = (int *)(local_58d4);
  local_5898[1] = (int *)(piVar48);
  local_5898[3] = (int *)((int *)(FUN_0003b1ec + 1));
  local_5898[2] = (int *)((int *)(FUN_000273c8 + 1));
  FUN_000273c8((undefined4 *)((undefined4 *)local_5894),(undefined4 *)(local_5898),(int)(2));
  fVar38 = *(float *)(psVar47 + 4);
  piVar48 = (int *)(local_5898[3]);
  piVar76 = (int *)(local_5898[2]);
  *(float *)local_58a8 = *(float *)psVar47;
  *(float *)(local_58a8 + 4) = fVar38;
  fVar38 = BITCAST(float, puVar17[0x35]);
  *(undefined4 *)psVar47 = puVar17[0x34];
  *(float *)(psVar47 + 4) = fVar38;
  fVar38 = *(float *)(local_58a8 + 4);
  puVar17[0x34] = *(float *)local_58a8;
  puVar17[0x35] = fVar38;
  pcVar30 = (undefined1 *)((code *)puVar17[0x36]);
  fVar38 = BITCAST(float, puVar17[0x37]);
  *(code **)(psVar47 + 8) = (undefined1 *)(pcVar30);
  puVar17[0x36] = piVar76;
  *(float *)(psVar47 + 0xc) = fVar38;
  puVar17[0x37] = piVar48;
  local_5894 = (string *)(psVar47);
  if (pcVar30 != (code *)0x0) {
    (*pcVar30)(psVar47,psVar47,3);
  }
  if ((code *)local_5898[2] != (code *)0x0) {
    (*(code *)local_5898[2])(local_5898,local_5898,3);
  }
  puVar17 = (undefined4 *)(FUN_00029eac());
  psVar47 = (string *)(local_5894);
  local_58e0[-2] = BITCAST(float, local_58d4);
  *(float *)(local_5894 + 0xc) = 2.20717e-40;
  *(float *)(local_5894 + 8) = 2.20745e-40;
  FUN_0002d4c0((undefined4 *)(puVar17 + 0x38),(int)((int)local_5894));
  if (*(code **)(psVar47 + 8) != (code *)0x0) {
    (**(code **)(psVar47 + 8))(psVar47,psVar47,3);
  }
  puVar17 = (undefined4 *)(FUN_00029eac());
  psVar47 = (string *)(local_5894);
  local_58e0[-2] = BITCAST(float, local_58d4);
  *(undefined1 **)(local_5894 + 0xc) = (undefined1 *)(&LAB_0002677c_1);
  *(float *)(local_5894 + 8) = 2.20824e-40;
  FUN_0002d28c((undefined4 *)(puVar17 + 0x3c),(int)((int)local_5894));
  if (*(code **)(psVar47 + 8) != (code *)0x0) {
    (**(code **)(psVar47 + 8))(psVar47,psVar47,3);
  }
  puVar18 = (undefined1 *)(FUN_00029f14());
  psVar47 = (string *)(local_5894);
  local_58e0[-2] = BITCAST(float, local_58d4);
  *(float *)(local_5894 + 0xc) = 2.20717e-40;
  *(float *)(local_5894 + 8) = 2.20745e-40;
  FUN_0002d4c0((undefined4 *)((undefined4 *)(puVar18 + 0x500)),(int)((int)local_5894));
  if (*(code **)(psVar47 + 8) != (code *)0x0) {
    (**(code **)(psVar47 + 8))(psVar47,psVar47,3);
  }
  FUN_001e9fd8();
  if ((int *)local_588c[-2] != (int *)0x0) {
    (**(code **)(*(int *)local_588c[-2] + 8))();
  }
  local_5950 = (undefined4 *)(local_51e8);
  pcVar53 = (char *)(local_58dc + -0x18);
  uStack_5228 = 0;
  *(undefined4 *)(local_58dc + -0x18) = 0x6e616373;
  local_5918[-5] = 0;
  local_58dc[-0x14] = 0;
  *(undefined4 *)(local_5924 + 0x14) = 0;
  local_5918[-4] = 0;
  *(undefined4 **)(local_5924 + 0xc) = (undefined4 *)(local_5918 + -5);
  *(undefined4 **)(local_5924 + 0x10) = (undefined4 *)(local_5918 + -5);
  FUN_00027560((uint *)(local_5224),(char *)(pcVar53));
  puVar17 = (undefined4 *)(local_5950);
  local_5914 = (_Rb_tree_node_base *)(a_Stack_5668);
  FUN_00033520((undefined4 *)(auStack_5684),(int)((int)local_5924),(int *)(local_5950 + -0x10));
  puVar29 = (undefined4 *)((undefined4 *)puVar17[-0xf]);
  if (puVar29 != puVar17 + -0xd) {
    operator_delete(puVar29);
  }
  puVar17 = (undefined4 *)(local_5950);
  local_5950[-9] = 1;
  FUN_00027560((uint *)(local_5950 + -8),(char *)("imu"));
  FUN_00033520((undefined4 *)((undefined4 *)(local_5914 + -0x14)),(int)((int)local_5924),(int *)(puVar17 + -9));
  if ((undefined4 *)puVar17[-8] != puVar17 + -6) {
    operator_delete((undefined4 *)puVar17[-8]);
  }
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e77c));
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e838));
  piVar48 = (int *)(operator_new(0x1e0));
  cartographer_210748((undefined4 *)(piVar48),(char *)(local_5930));
  DAT_0048e634 = (int *)(piVar48);
  if (local_5890 != (undefined1 *)0x0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e838);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
  }
  puVar17 = (undefined4 *)(local_58a4);
  piVar48 = (int *)(DAT_0048e634);
  puVar37 = (undefined4 *)(local_58a4 + -4);
  pcVar30 = (undefined1 *)(*(code **)(*DAT_0048e634 + 8));
  local_58a4[-2] = 0;
  puVar29 = (undefined4 *)(operator_new(8));
  puVar17[-4] = puVar29;
  *puVar29 = 0x3681d;
  local_5948 = (undefined1 *)(local_58b8[0x556]);
  puVar17[-1] = local_5948;
  local_594c = (undefined1 *)(local_58b8[0x552]);
  puVar17[-2] = local_594c;
  uVar28 = (*pcVar30)(piVar48,local_5924,&DAT_0048e858,puVar37);
  pcVar30 = (undefined1 *)((code *)puVar17[-2]);
  *(undefined4 *)(local_58dc + -0x78) = uVar28;
  if (pcVar30 != (code *)0x0) {
    (*pcVar30)(puVar37,puVar37,3);
  }
  local_5944 = (undefined1 *)((code *)local_58b8[0x519]);
  if (*(code **)(*DAT_0048e634 + 0x10) == local_5944) {
    if ((uint)(DAT_0048e634[0x73] - DAT_0048e634[0x72] >> 2) <= *(uint *)(local_58dc + -0x78)) {
                    /* WARNING: Subroutine does not return */
      std____throw_out_of_range_fmt
                ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)");
    }
    DAT_0048eb34 = (int *)(*(int **)(DAT_0048e634[0x72] + *(uint *)(local_58dc + -0x78) * 4));
  }
  else {
    DAT_0048eb34 = (int *)((int *)(**(code **)(*DAT_0048e634 + 0x10))());
  }
  psVar47 = (string *)(local_5894);
  local_58b4 = (uint *)((uint *)(local_58dc + -0x78));
  pcVar30 = (undefined1 *)(*(code **)(*DAT_0048eb34 + 0x40));
  *(float *)(local_5894 + 0xc) = 2.85597e-40;
  local_58e0[-2] = BITCAST(float, local_58b4);
  *(float *)(local_5894 + 8) = 2.20874e-40;
  (*pcVar30)(DAT_0048eb34,local_5894);
  if (*(code **)(psVar47 + 8) != (code *)0x0) {
    (**(code **)(psVar47 + 8))(psVar47,psVar47,3);
  }
  poVar15 = (ostream *)(local_59c4);
  std____ostream_insert_char_std__char_traits_char(local_59c4,"Added trajectory with ID \'",0x1a);
  poVar15 = (ostream *)((ostream *)std__ostream__operator(poVar15,*(int *)(local_58dc + -0x78)));
  std____ostream_insert_char_std__char_traits_char(poVar15,"\'.",2);
  std__endl_char_std__char_traits_char(poVar15);
  piVar48 = (int *)(DAT_0048eb34);
  pcVar30 = (undefined1 *)(*(code **)(*DAT_0048eb34 + 0x20));
  pdVar19 = (double *)((double *)FUN_000acbdc());
  ppVar65 = (pthread_mutex_t *)(local_592c);
  *(undefined4 *)((int)local_592c + 0x40) = 0;
  *(undefined4 *)((int)ppVar65 + 0x44) = 0;
  ppVar65[3].__data.__lock = 0;
  *(undefined4 *)((int)ppVar65 + 0x4c) = 0;
  local_5994 = (ostream *)((ostream *)((int)ppVar65 + 0x40));
  *(undefined4 *)((int)ppVar65 + 0x50) = 0;
  *(undefined4 *)((int)ppVar65 + 0x54) = 0;
  ppVar65[4].__data.__lock = 0;
  *(undefined4 *)((int)ppVar65 + 100) = 0;
  *(undefined4 *)((int)ppVar65 + 0x68) = 0;
  *(undefined4 *)((int)ppVar65 + 0x6c) = 0;
  *(undefined4 *)((int)ppVar65 + 0x70) = 0;
  *(undefined4 *)((int)ppVar65 + 0x74) = 0;
  ppVar65[5].__data.__lock = 0;
  *(undefined4 *)((int)ppVar65 + 0x7c) = 0x3ff00000;
  FUN_00036d10((undefined4 *)(&ppVar65->__align),(double *)(pdVar19),(double *)((double *)local_5994));
  (*pcVar30)(piVar48,ppVar65);
  (ppVar65->__data).__lock = 0;
  (ppVar65->__data).__count = 0;
  (ppVar65->__data).__owner = 0;
  (ppVar65->__data).__kind = 0;
  (ppVar65->__data).__nusers = 0;
  (ppVar65->__data).field5_0x14.__spins = 0;
  *(undefined4 *)((int)ppVar65 + 0x20) = 0;
  *(undefined4 *)((int)ppVar65 + 0x24) = 0;
  *(undefined4 *)((int)ppVar65 + 0x28) = 0;
  *(undefined4 *)((int)ppVar65 + 0x2c) = 0;
  ppVar65[2].__data.__lock = 0;
  *(undefined4 *)((int)ppVar65 + 0x34) = 0;
  puVar18 = (undefined1 *)(local_5968);
  *(undefined4 *)((int)ppVar65 + 0x38) = 0;
  *(undefined4 *)((int)ppVar65 + 0x3c) = 0x3ff00000;
  FUN_000ed5ec((int)((int)puVar18),(undefined4 *)(&ppVar65->__align),(int)(1));
  (ppVar65->__data).__lock = 0;
  (ppVar65->__data).__count = 0;
  (ppVar65->__data).__owner = 0;
  (ppVar65->__data).__kind = 0;
  (ppVar65->__data).__nusers = 0;
  (ppVar65->__data).field5_0x14.__spins = 0;
  *(undefined4 *)((int)ppVar65 + 0x20) = 0;
  *(undefined4 *)((int)ppVar65 + 0x24) = 0;
  *(undefined4 *)((int)ppVar65 + 0x28) = 0;
  *(undefined4 *)((int)ppVar65 + 0x2c) = 0;
  ppVar65[2].__data.__lock = 0;
  *(undefined4 *)((int)ppVar65 + 0x34) = 0;
  puVar18 = (undefined1 *)(local_596c);
  *(undefined4 *)((int)ppVar65 + 0x38) = 0;
  *(undefined4 *)((int)ppVar65 + 0x3c) = 0x3ff00000;
  FUN_000ed5ec((int)((int)puVar18),(undefined4 *)(&ppVar65->__align),(int)(1));
  ppiVar5 = (int **)(local_5898);
  puVar13 = (undefined1 *)(local_58dc);
  puVar17 = (undefined4 *)(local_5918);
  *(uint **)(local_5990 + -0x30) = (uint *)(local_58b4);
  local_5918[3] = local_5918 + 1;
  local_5918[4] = local_5918 + 1;
  local_5918[2] = 0;
  *(undefined4 *)(local_58dc + -0x10) = (undefined4)(*(undefined4 *)&DAT_0048e920);
  *(undefined4 *)(local_58dc + -0xc) = (*(undefined4 *)&DAT_0048e920)._4_4_;
  local_5918[1] = 0;
  local_5918[5] = 0;
  cartographer_201e40((longlong *)((longlong *)local_5898));
  psVar47 = (string *)(local_5894);
  local_58a0 = CONCAT44(local_58a0._4_4_,auStack_5768);
  local_5938 = (undefined1 *)(puVar13 + -0x10);
  *(int ***)(local_5894 + 4) = (int **)(ppiVar5);
  local_58e0[-2] = BITCAST(float, local_5938);
  FUN_00027588((int *)(aiStack_57dc),(int)((int)puVar17),(undefined4 *)((undefined4 *)local_58a8),(int)((int)local_5894));
  local_599c = (undefined1 *)(auStack_50e8);
  *(undefined4 *)(puVar13 + -0x74) = 0;
  iVar67 = local_588c[-2];
  local_5150 = (*(int *)&DAT_0048e8b0);
  piStack_514c = (int *)((*(int **)&DAT_0048e8b4));
  iStack_5148 = (int)(*(int *)&DAT_0048e8b8);
  iStack_5144 = (*(int *)&DAT_0048e8b8)._4_4_;
  local_5140 = (int)(*(int *)&DAT_0048e8c0);
  iStack_513c = (*(int *)&DAT_0048e8c0)._4_4_;
  iStack_5138 = (*(int *)&DAT_0048e8c8);
  iStack_5134 = DAT_0048e8cc;
  local_5130 = (*(int *)&DAT_0048e8d0);
  iStack_512c = DAT_0048e8d4;
  iStack_5128 = (*(int *)&DAT_0048e8d8);
  iStack_5124 = DAT_0048e8dc;
  local_58dc = (undefined1 *)(puVar13);
  piVar48 = (int *)(operator_new(0x48));
  iVar46 = *(int *)(local_599c + -0x68);
  iVar10 = *(int *)(local_599c + -100);
  iVar71 = *(int *)(local_599c + -0x60);
  iVar11 = *(int *)(local_599c + -0x5c);
  puVar18 = (undefined1 *)(local_58b8[0x33e]);
  piVar48[2] = iVar67;
  *piVar48 = (int)(puVar18 + 8);
  piVar48[4] = iVar46;
  piVar48[5] = iVar10;
  piVar48[6] = iVar71;
  piVar48[7] = iVar11;
  iVar46 = *(int *)(local_599c + -0x58);
  iVar10 = *(int *)(local_599c + -0x54);
  iVar71 = *(int *)(local_599c + -0x50);
  iVar11 = *(int *)(local_599c + -0x4c);
  local_58e0[-2] = BITCAST(float, piVar48);
  local_5a30 = (undefined1 *)(local_58dc + -0x74);
  piVar48[8] = iVar46;
  piVar48[9] = iVar10;
  piVar48[10] = iVar71;
  piVar48[0xb] = iVar11;
  iVar46 = *(int *)(local_599c + -0x44);
  iVar10 = *(int *)(local_599c + -0x40);
  iVar71 = *(int *)(local_599c + -0x3c);
  piVar48[0xc] = *(int *)(local_599c + -0x48);
  piVar48[0xd] = iVar46;
  piVar48[0xe] = iVar10;
  piVar48[0xf] = iVar71;
  piVar48[0x10] = 0x3b3e1;
  std__thread___M_start_thread(local_5a30,psVar47,local_5960);
  if (BITCAST(int *, local_58e0[-2]) != (int *)0x0) {
    (**(code **)(*BITCAST(int *, local_58e0[-2]) + 4))();
  }
  local_59b4 = (int *)(aiStack_5068);
  iVar46 = local_588c[-2];
  *(undefined4 *)(local_58dc + -0x70) = 0;
  local_5090 = iVar46;
  FUN_0002e114((undefined4 *)(local_508c),(int *)(local_5980));
  piVar76 = (int *)(local_59b4);
  iVar10 = (*(int *)&DAT_0048e8b8)._4_4_;
  iVar46 = (int)(*(int *)&DAT_0048e8b8);
  piVar48 = (int *)((*(int **)&DAT_0048e8b4));
  local_591c = (float *)((float *)(local_59b4 + -10));
  local_59b4[-6] = (*(int *)&DAT_0048e8b0);
  piVar76[-5] = (int)piVar48;
  piVar76[-4] = iVar46;
  piVar76[-3] = iVar10;
  iVar71 = DAT_0048e8cc;
  iVar10 = (*(int *)&DAT_0048e8c8);
  iVar46 = (*(int *)&DAT_0048e8c0)._4_4_;
  piVar76[-2] = (int)(*(int *)&DAT_0048e8c0);
  piVar76[-1] = iVar46;
  *piVar76 = iVar10;
  piVar76[1] = iVar71;
  iVar71 = DAT_0048e8dc;
  iVar10 = (*(int *)&DAT_0048e8d8);
  iVar46 = DAT_0048e8d4;
  piVar76[2] = (*(int *)&DAT_0048e8d0);
  piVar76[3] = iVar46;
  piVar76[4] = iVar10;
  piVar76[5] = iVar71;
  local_591c[0x10] = 3.04476e-40;
  piVar76 = (int *)(operator_new(0x50));
  pfVar50 = (float *)(local_591c);
  piVar48 = (int *)(local_59b4);
  iVar46 = local_59b4[-6];
  iVar10 = local_59b4[-5];
  iVar71 = local_59b4[-4];
  iVar11 = local_59b4[-3];
  piVar31 = (int *)(local_59b4 + -2);
  iVar67 = local_59b4[-10];
  *piVar76 = (int)(local_58b8[0x2fc] + 8);
  fVar38 = local_591c[1];
  piVar76[2] = iVar67;
  local_58b0 = CONCAT44(local_58b0._4_4_,fVar38);
  fVar64 = local_591c[2];
  piVar76[3] = BITCAST(int, fVar38);
  local_58c0 = CONCAT44(local_58c0._4_4_,fVar64);
  fVar38 = local_591c[3];
  piVar76[4] = BITCAST(int, fVar64);
  local_591c[1] = 0.0;
  piVar76[5] = BITCAST(int, fVar38);
  pfVar50[2] = 0.0;
  local_59f8 = (undefined1 *)(local_58dc);
  piVar76[6] = iVar46;
  piVar76[7] = iVar10;
  piVar76[8] = iVar71;
  piVar76[9] = iVar11;
  iVar46 = *piVar31;
  iVar10 = piVar48[-1];
  iVar71 = *piVar48;
  iVar11 = piVar48[1];
  pfVar50[3] = 0.0;
  pfVar16 = (float *)(local_58e0);
  piVar76[10] = iVar46;
  piVar76[0xb] = iVar10;
  piVar76[0xc] = iVar71;
  piVar76[0xd] = iVar11;
  local_59f8 = (undefined1 *)(local_59f8 + -0x70);
  iVar46 = piVar48[3];
  iVar10 = piVar48[4];
  iVar71 = piVar48[5];
  fVar38 = pfVar50[0x10];
  piVar76[0xe] = piVar48[2];
  piVar76[0xf] = iVar46;
  piVar76[0x10] = iVar10;
  piVar76[0x11] = iVar71;
  local_58e0[-2] = BITCAST(float, piVar76);
  piVar76[0x12] = BITCAST(int, fVar38);
  std__thread___M_start_thread(local_59f8,local_5894,local_5960);
  if (BITCAST(int *, pfVar16[-2]) != (int *)0x0) {
    (**(code **)(*BITCAST(int *, pfVar16[-2]) + 4))();
  }
  if (BITCAST(void *, local_591c[1]) != (void *)0x0) {
    operator_delete(BITCAST(void *, local_591c[1]));
  }
  puVar13 = (undefined1 *)(local_58dc);
  *(undefined4 *)(local_58dc + -0x6c) = 0;
  iVar46 = local_588c[-2];
  piVar48 = (int *)(operator_new(0xc));
  local_5a34 = (undefined1 *)(puVar13 + -0x6c);
  puVar18 = (undefined1 *)(local_58b8[0x309]);
  piVar48[1] = iVar46;
  *piVar48 = (int)(puVar18 + 8);
  local_58e0[-2] = BITCAST(float, piVar48);
  piVar48[2] = 0x27a0d;
  std__thread___M_start_thread(local_5a34,local_5894,local_5960);
  if (BITCAST(int *, local_58e0[-2]) != (int *)0x0) {
    (**(code **)(*BITCAST(int *, local_58e0[-2]) + 4))();
  }
  puVar13 = (undefined1 *)(local_58dc);
  *(undefined4 *)(local_58dc + -0x68) = 0;
  iVar10 = *(int *)(local_58dc + -0x78);
  iVar46 = local_588c[-2];
  piVar48 = (int *)(operator_new(0x10));
  local_5a38 = (undefined1 *)(puVar13 + -0x68);
  puVar18 = (undefined1 *)(local_58b8[0x357]);
  piVar48[1] = iVar46;
  piVar48[2] = iVar10;
  *piVar48 = (int)(puVar18 + 8);
  local_58e0[-2] = BITCAST(float, piVar48);
  piVar48[3] = 0x31449;
  std__thread___M_start_thread(local_5a38,local_5894,local_5960);
  if (BITCAST(int *, local_58e0[-2]) != (int *)0x0) {
    (**(code **)(*BITCAST(int *, local_58e0[-2]) + 4))();
  }
  *(undefined4 *)(local_58dc + -100) = 0;
  iVar10 = local_588c[-2];
  iVar71 = *(int *)(local_58dc + -0x78);
  iVar46 = local_588c[-1];
  piVar48 = (int *)(operator_new(0x14));
  local_5a3c = (undefined1 *)(local_58dc + -100);
  puVar18 = (undefined1 *)(local_58b8[0x54d]);
  piVar48[1] = iVar46;
  piVar48[2] = iVar10;
  *piVar48 = (int)(puVar18 + 8);
  piVar48[3] = iVar71;
  local_58e0[-2] = BITCAST(float, piVar48);
  piVar48[4] = 0x3e8f5;
  std__thread___M_start_thread(local_5a3c,local_5894,local_5960);
  if (BITCAST(int *, local_58e0[-2]) != (int *)0x0) {
    (**(code **)(*BITCAST(int *, local_58e0[-2]) + 4))();
  }
  lVar20 = syscall(0xe0);
  puVar13 = (undefined1 *)(local_58dc);
  *(undefined4 *)(local_58dc + -0x60) = 0;
  piVar48 = (int *)(operator_new(0xc));
  puVar18 = (undefined1 *)(local_58b8[0x267]);
  piVar48[1] = lVar20;
  *piVar48 = (int)(puVar18 + 8);
  local_58e0[-2] = BITCAST(float, piVar48);
  piVar48[2] = 0x27189;
  std__thread___M_start_thread(puVar13 + -0x60,local_5894,local_5960);
  if (BITCAST(int *, local_58e0[-2]) != (int *)0x0) {
    (**(code **)(*BITCAST(int *, local_58e0[-2]) + 4))();
  }
  std__thread__detach();
  if (*(int *)(local_58dc + -0x60) != 0) goto LAB_00046c96;
  bVar6 = FUN_0004be1c();
  puVar13 = (undefined1 *)(local_599c);
  if (bVar6) {
    *(undefined4 *)(local_599c + -0x70) = 0;
    piVar48 = (int *)(operator_new(8));
    puVar18 = (undefined1 *)(local_58b8[0x4fa]);
    piVar48[1] = 0x2ea4d;
    local_58e0[-2] = BITCAST(float, piVar48);
    *piVar48 = (int)(puVar18 + 8);
    std__thread___M_start_thread(puVar13 + -0x70,local_5894,local_5960);
    if (BITCAST(int *, local_58e0[-2]) != (int *)0x0) {
      (**(code **)(*BITCAST(int *, local_58e0[-2]) + 4))();
    }
    std__thread__detach();
    if (*(int *)(local_599c + -0x70) != 0) goto LAB_00046c96;
  }
  psVar47 = (string *)(local_5894);
  piVar48 = (int *)((int *)local_588c[-2]);
  if (piVar48 != (int *)0x0) {
    pcVar30 = (undefined1 *)(*(code **)(*piVar48 + 0x94));
    local_58e0[-2] = BITCAST(float, local_58b4);
    *(float *)(local_5894 + 0xc) = 3.54261e-40;
    *(float *)(local_5894 + 8) = 2.20925e-40;
    (*pcVar30)(piVar48,local_5894);
    if (*(code **)(psVar47 + 8) != (code *)0x0) {
      (**(code **)(psVar47 + 8))(psVar47,psVar47,3);
    }
  }
  FUN_00027560((uint *)(local_59c0),(char *)(pcVar53));
  memset(local_5898,0,0x1c28);
  local_5970 = (int *)(local_58a4 + -0x1c);
  local_51a4 = (void *)((void *)0x0);
  local_51a0 = 0;
  local_58a4[-0x1c] = 0;
  local_519c = 0;
  local_5198 = 0;
  local_5194 = 0;
  local_5190 = 0;
  local_518c = 0;
  local_5188 = 0;
  local_5184 = 0;
  iStack_51a8 = 0;
  local_58a4[-0x1b] = 0;
  local_58a4[-0x1a] = 0;
  FUN_00035c4c((undefined4 *)(&iStack_51a8),(int)(0));
  pvStack_51d0 = (void *)((void *)0x0);
  local_51cc = 0;
  local_51c8 = 0;
  local_51c4 = 0;
  local_51c0 = 0;
  local_51bc = 0;
  local_51b8 = 0;
  local_51b4 = 0;
  local_51b0 = 0;
  local_51ac = 0;
  local_5988 = (undefined1 *)(auStack_5168);
  local_5974 = (void **)(&pvStack_51d0);
  FUN_00035c4c((undefined4 *)(&pvStack_51d0),(int)(0));
  puVar13 = (undefined1 *)(local_5988);
  iVar46 = *(int *)(local_5988 + -0x40);
  if (iVar46 != 0) {
    puVar29 = (undefined4 *)((undefined4 *)(local_5988 + -0x28));
    puVar37 = (undefined4 *)((undefined4 *)(local_5988 + -0x34));
    uVar28 = *(undefined4 *)(local_5988 + -0x30);
    uVar40 = *(undefined4 *)(local_5988 + -0x2c);
    local_51a0 = local_51c8;
    puVar17 = (undefined4 *)((undefined4 *)(local_5988 + -0x50));
    local_519c = local_51c4;
    local_5198 = local_51c0;
    local_5194 = local_51bc;
    local_5974 = (void **)(&pvStack_51d0);
    *(undefined4 *)(local_5988 + -0x60) = *(undefined4 *)(local_5988 + -0x38);
    *(undefined4 *)(puVar13 + -0x5c) = *puVar37;
    *(undefined4 *)(puVar13 + -0x58) = uVar28;
    *(undefined4 *)(puVar13 + -0x54) = uVar40;
    ppvVar3 = (void **)(local_5974);
    local_5190 = local_51b8;
    uVar28 = *(undefined4 *)(puVar13 + -0x24);
    uVar40 = *(undefined4 *)(puVar13 + -0x20);
    uVar41 = *(undefined4 *)(puVar13 + -0x1c);
    local_58b0 = CONCAT44(local_58b0._4_4_,local_51b4);
    local_58c0 = CONCAT44(local_58c0._4_4_,local_5974[8]);
    pvVar55 = (void *)(local_5974[9]);
    *puVar17 = *puVar29;
    *(undefined4 *)(puVar13 + -0x4c) = uVar28;
    *(undefined4 *)(puVar13 + -0x48) = uVar40;
    *(undefined4 *)(puVar13 + -0x44) = uVar41;
    puVar13 = (undefined1 *)(local_5988);
    local_58c8 = CONCAT44(local_58c8._4_4_,pvVar55);
    uVar28 = *(undefined4 *)(local_5988 + -0x68);
    pvVar55 = (void *)(ppvVar3[1]);
    local_518c = (float *)local_58b0;
    local_5188 = (_Rb_tree_node_base *)local_58c0;
    *(int *)(local_5988 + -0x68) = iVar46;
    local_5184 = (code *)local_58c8;
    *(undefined4 *)(puVar13 + -0x40) = uVar28;
    ppvVar3[1] = (void *)(local_51a4);
    local_51a4 = (void *)(pvVar55);
  }
  FUN_000338c0((int *)(&iStack_51a8));
  *(undefined4 *)(local_5920 + -0x50) = 0;
  local_5984[3] = 0;
  local_5984[4] = 0;
  local_5984[5] = 0;
  local_5984[1] = 0;
  local_5984[2] = 0;
  *(undefined4 *)(local_5920 + -0x34) = 0;
  local_595c[5] = 0;
  *(undefined4 *)(local_5920 + -0x30) = 0;
  local_595c[3] = local_5920 + -0x34;
  local_595c[4] = local_5920 + -0x34;
  lVar20 = syscall(0xe0);
  puVar13 = (undefined1 *)(local_58dc);
  *(undefined4 *)(local_58dc + -0x5c) = 0;
  piVar48 = (int *)(operator_new(0xc));
  puVar18 = (undefined1 *)(local_58b8[0x52d]);
  piVar48[1] = lVar20;
  ppVar65 = (pthread_mutex_t *)((pthread_mutex_t *)(FUN_00026ce4 + 1));
  *piVar48 = (int)(puVar18 + 8);
  local_58e0[-2] = BITCAST(float, piVar48);
  piVar48[2] = 0x26ce5;
  std__thread___M_start_thread(puVar13 + -0x5c,local_5894,local_5960);
  if (BITCAST(int *, local_58e0[-2]) != (int *)0x0) {
    (**(code **)(*BITCAST(int *, local_58e0[-2]) + 4))();
  }
  std__thread__detach();
  local_5910._0_4_ = -NAN;
  fVar64 = 0.0;
  local_58e8 = 0;
  local_59b0 = 0;
  local_58e4 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
  local_597c = 0.0;
  local_59b8 = 1;
  local_59a8 = 0;
  *(undefined4 *)(local_58dc + -0x58) = 0;
  DAT_0048e5c4 = 1;
  fVar38 = 0.0;
LAB_00042692:
  do {
    poVar15 = (ostream *)(local_59c4);
    if (DAT_0048ea08 != 0) goto LAB_00045f22;
    DAT_0048ea04 = DAT_0048ea04 + 1;
    cVar7 = FUN_00048e58((int)(0));
    if (cVar7 != '\0') {
      puVar17 = (undefined4 *)((undefined4 *)((int)local_58a0 + -0x6c));
      ceres_24f8a8((undefined4 *)(puVar17),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x162a));
      poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar17)));
      std____ostream_insert_char_std__char_traits_char(poVar15,"reseting...",0xb);
      std__endl_char_std__char_traits_char(poVar15);
      ceres_24ff84((undefined4 *)(puVar17));
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e77c));
      (**(code **)(*DAT_0048e634 + 0x14))(DAT_0048e634,*local_58b4);
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e838));
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048eb38));
      piVar48 = (int *)(DAT_0048e634);
      if (DAT_0048e634 != (int *)0x0) {
        if (*(code **)(*DAT_0048e634 + 4) == (code *)local_58b8[0x4c7]) {
          iVar46 = DAT_0048e634[0x75];
          iVar10 = DAT_0048e634[0x76];
          bVar6 = iVar46 != iVar10;
          if (bVar6) {
            ppVar65 = (pthread_mutex_t *)((pthread_mutex_t *)(iVar46 + 4));
          }
          *DAT_0048e634 = (int)(local_58b8[0x2a6] + 8);
          while (bVar6) {
            pvVar55 = (void *)(*(void **)((int)ppVar65 + -4));
            pvVar66 = (void *)(*(void **)(iVar46 + 4));
            if (pvVar55 != pvVar66) {
              pvVar49 = (void *)((void *)((int)pvVar55 + 8));
              do {
                if (pvVar49 != *(void **)((int)pvVar49 + -8)) {
                  operator_delete(*(void **)((int)pvVar49 + -8));
                }
                pvVar55 = (void *)((void *)((int)pvVar55 + 0x1c));
                pvVar49 = (void *)((void *)((int)pvVar49 + 0x1c));
              } while (pvVar66 != pvVar55);
              pvVar55 = (void *)(*(void **)((int)ppVar65 + -4));
            }
            if (pvVar55 != (void *)0x0) {
              operator_delete(pvVar55);
            }
            iVar46 = iVar46 + 0x148;
            ppVar65 = (pthread_mutex_t *)((pthread_mutex_t *)((int)ppVar65 + 0x148));
            bVar6 = iVar10 != iVar46;
          }
          if ((void *)piVar48[0x75] != (void *)0x0) {
            operator_delete((void *)piVar48[0x75]);
          }
          piVar31 = (int *)((int *)piVar48[0x73]);
          piVar76 = (int *)((int *)piVar48[0x72]);
          while (piVar76 != piVar31) {
            piVar56 = (int *)(piVar76 + 1);
            piVar21 = (int *)((int *)*piVar76);
            piVar76 = (int *)(piVar56);
            if (piVar21 != (int *)0x0) {
              (**(code **)(*piVar21 + 4))();
            }
          }
          if ((void *)piVar48[0x72] != (void *)0x0) {
            operator_delete((void *)piVar48[0x72]);
          }
          if ((int *)piVar48[0x71] != (int *)0x0) {
            (**(code **)(*(int *)piVar48[0x71] + 4))();
          }
          if ((int *)piVar48[0x70] != (int *)0x0) {
            (**(code **)(*(int *)piVar48[0x70] + 4))();
          }
          cartographer_200c44((undefined4 *)(piVar48 + 0x46));
          operator_delete_ov2(piVar48,0x1e0);
        }
        else {
          (**(code **)(*DAT_0048e634 + 4))(DAT_0048e634);
        }
      }
      piVar48 = (int *)(operator_new(0x1e0));
      cartographer_210748((undefined4 *)(piVar48),(char *)(local_5930));
      puVar17 = (undefined4 *)(local_58a4);
      local_58a4[2] = 0;
      DAT_0048e634 = (int *)(piVar48);
      puVar29 = (undefined4 *)(operator_new(8));
      *puVar17 = puVar29;
      puVar17[3] = local_5948;
      *puVar29 = 0x3681d;
      puVar17[2] = local_594c;
      local_58a4 = (undefined4 *)(puVar17);
      uVar14 = cartographer_20fe60((int)((int)piVar48),(_Rb_tree_node_base *)(local_5924),(undefined4 *)(&DAT_0048e858),(undefined4 *)(puVar17));
      pcVar30 = (undefined1 *)((code *)local_58a4[2]);
      *local_58b4 = uVar14;
      if (pcVar30 != (code *)0x0) {
        (*pcVar30)(local_58a4,local_58a4,3);
      }
      if (*(code **)(*DAT_0048e634 + 0x10) == local_5944) {
        if ((uint)(DAT_0048e634[0x73] - DAT_0048e634[0x72] >> 2) <= *local_58b4) {
                    /* WARNING: Subroutine does not return */
          std____throw_out_of_range_fmt
                    ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)");
        }
        DAT_0048eb34 = (int *)(*(int **)(DAT_0048e634[0x72] + *local_58b4 * 4));
      }
      else {
        DAT_0048eb34 = (int *)((int *)(**(code **)(*DAT_0048e634 + 0x10))());
      }
      psVar47 = (string *)(local_5894);
      pcVar30 = (undefined1 *)(*(code **)(*DAT_0048eb34 + 0x40));
      *(float *)(local_5894 + 0xc) = 2.85676e-40;
      *(uint **)local_5894 = (uint *)(local_58b4);
      *(float *)(local_5894 + 8) = 2.20975e-40;
      (*pcVar30)(DAT_0048eb34,local_5894);
      if (*(code **)(psVar47 + 8) != (code *)0x0) {
        (**(code **)(psVar47 + 8))(psVar47,psVar47,3);
      }
      if (local_5890 != (undefined1 *)0x0) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048eb38);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e838);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
      }
      pfVar50 = (float *)(local_591c);
      cVar7 = FUN_00049034((undefined4 *)(local_591c),(undefined4 *)(local_4f38),(undefined4 *)(local_4998));
      ppVar65 = (pthread_mutex_t *)(local_592c);
      if (cVar7 == '\0') {
        p_Var2 = (__pthread_mutex_s *)((__pthread_mutex_s *)local_592c->__size);
        *(char *)((int)p_Var2 + 0) = '\0';
        *(char *)((int)p_Var2 + 1) = '\0';
        *(char *)((int)p_Var2 + 2) = '\0';
        *(char *)((int)p_Var2 + 3) = '\0';
        *(char *)((int)p_Var2 + 4) = '\0';
        *(char *)((int)p_Var2 + 5) = '\0';
        *(char *)((int)p_Var2 + 6) = '\0';
        *(char *)((int)p_Var2 + 7) = '\0';
        p_Var2->__owner = 0;
        puVar18 = (undefined1 *)(local_5968);
        p_Var2->__kind = 0;
        p_Var2->__nusers = 0;
        (p_Var2->field5_0x14).__spins = 0;
        *(undefined8 *)((int)ppVar65 + 0x20) = 0;
        *(undefined8 *)((int)ppVar65 + 0x28) = 0;
        ppVar72 = (pthread_mutex_t *)(ppVar65 + 2);
        ppVar72->__size[0] = '\0';
        ppVar72->__size[1] = '\0';
        ppVar72->__size[2] = '\0';
        ppVar72->__size[3] = '\0';
        ppVar72->__size[4] = '\0';
        ppVar72->__size[5] = '\0';
        ppVar72->__size[6] = '\0';
        ppVar72->__size[7] = '\0';
        *(undefined4 *)((int)ppVar65 + 0x38) = 0;
        *(undefined4 *)((int)ppVar65 + 0x3c) = 0x3ff00000;
        FUN_000ed5ec((int)((int)puVar18),(undefined4 *)(&ppVar65->__align),(int)(1));
        *(char *)((int)p_Var2 + 0) = '\0';
        *(char *)((int)p_Var2 + 1) = '\0';
        *(char *)((int)p_Var2 + 2) = '\0';
        *(char *)((int)p_Var2 + 3) = '\0';
        *(char *)((int)p_Var2 + 4) = '\0';
        *(char *)((int)p_Var2 + 5) = '\0';
        *(char *)((int)p_Var2 + 6) = '\0';
        *(char *)((int)p_Var2 + 7) = '\0';
        p_Var2->__owner = 0;
        puVar18 = (undefined1 *)(local_596c);
        p_Var2->__kind = 0;
        p_Var2->__nusers = 0;
        (p_Var2->field5_0x14).__spins = 0;
        *(undefined8 *)((int)ppVar65 + 0x20) = 0;
        *(undefined8 *)((int)ppVar65 + 0x28) = 0;
        ppVar72 = (pthread_mutex_t *)(ppVar65 + 2);
        ppVar72->__size[0] = '\0';
        ppVar72->__size[1] = '\0';
        ppVar72->__size[2] = '\0';
        ppVar72->__size[3] = '\0';
        ppVar72->__size[4] = '\0';
        ppVar72->__size[5] = '\0';
        ppVar72->__size[6] = '\0';
        ppVar72->__size[7] = '\0';
        *(undefined4 *)((int)ppVar65 + 0x38) = 0;
        *(undefined4 *)((int)ppVar65 + 0x3c) = 0x3ff00000;
        FUN_000ed5ec((int)((int)puVar18),(undefined4 *)(&ppVar65->__align),(int)(1));
      }
      else {
        FUN_00037220(*pfVar50,local_4f38[0],local_4998[0]);
        uVar14 = FUN_0004badc((char *)("HOSLAM_SPLIT_ADEBUG"),(uint)(1));
        if (uVar14 != 0) {
          FUN_000f2358((undefined4)(1));
        }
      }
      iVar46 = (int)local_58a0;
      puVar17 = (undefined4 *)((undefined4 *)((int)local_58a0 + -100));
      ceres_24f8a8((undefined4 *)(puVar17),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x164f));
      poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar17)));
      std____ostream_insert_char_std__char_traits_char(poVar15,"Added trajectory with ID \'",0x1a)
      ;
      poVar15 = (ostream *)((ostream *)std__ostream__operator(poVar15,*local_58b4));
      std____ostream_insert_char_std__char_traits_char(poVar15,"\'.",2);
      std__endl_char_std__char_traits_char(poVar15);
      ceres_24ff84((undefined4 *)(puVar17));
      psVar47 = (string *)(local_58a8);
      local_43f8[0] = (uint *)(local_58b4);
      cartographer_201e40((longlong *)((longlong *)local_58a8));
      *(undefined1 **)local_5894 = (undefined1 *)(local_5938);
      *(string **)(local_5894 + 4) = (string *)(psVar47);
      FUN_00027588((int *)((int *)(iVar46 + -0x5c)),(int)((int)local_5918),(undefined4 *)(local_43f8),(int)((int)local_5894));
      iVar46 = *local_588c;
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(iVar46 + 0x7c)));
      piVar48 = (int *)((int *)(iVar46 + 0x70));
      if ((int *)*piVar48 != piVar48) {
        piVar76 = (int *)((int *)*piVar48);
        do {
          piVar31 = (int *)((int *)*piVar76);
          operator_delete(piVar76);
          piVar76 = (int *)(piVar31);
        } while (piVar31 != piVar48);
      }
      *(int **)(iVar46 + 0x70) = (int *)(piVar48);
      *(undefined4 *)(iVar46 + 0x78) = 0;
      *(int **)(iVar46 + 0x74) = (int *)(piVar48);
      if (local_5890 != (undefined1 *)0x0) {
        pthread_mutex_unlock((pthread_mutex_t *)(iVar46 + 0x7c));
      }
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(iVar46 + 0xcb3c)));
      *(undefined4 *)(iVar46 + 0xcb34) = *(undefined4 *)(iVar46 + 0xcb30);
      if (local_5890 != (undefined1 *)0x0) {
        pthread_mutex_unlock((pthread_mutex_t *)(iVar46 + 0xcb3c));
      }
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(iVar46 + 0xcaf4)));
      FUN_0004d808((uint *)((uint *)local_5330));
      FUN_0004bec4((uint *)((uint *)local_5348));
      FUN_0002c208((int *)((int *)local_5318),(char *)((char *)local_5330),(uint *)((uint *)local_5348));
      puVar17 = (undefined4 *)((undefined4 *)std____cxx11__string__append((char *)local_5318));
      local_5360 = (undefined4 *)(&local_5358);
      local_58b0 = CONCAT44(local_58b0._4_4_,&local_5360);
      puVar29 = (undefined4 *)(puVar17 + 2);
      if ((undefined4 *)*puVar17 == puVar29) {
        local_5358 = *puVar29;
        uStack_5354 = puVar17[3];
        uStack_5350 = puVar17[4];
        uStack_534c = puVar17[5];
      }
      else {
        local_5360 = (undefined4 *)((undefined4 *)*puVar17);
      }
      local_535c = puVar17[1];
      *(undefined1 *)(puVar17 + 2) = 0;
      *puVar17 = puVar29;
      puVar17[1] = 0;
      if (local_5318[0] != auStack_5310) {
        operator_delete(local_5318[0]);
      }
      if (local_5348[0] != auStack_5340) {
        operator_delete(local_5348[0]);
      }
      if (local_5330[0] != auStack_5328) {
        operator_delete(local_5330[0]);
      }
      p_Var68 = (_Rb_tree_node_base *)(local_5914 + -0xc);
      ceres_24f8a8((undefined4 *)((undefined4 *)p_Var68),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_adapter.h"),(undefined4)(0xf5))
      ;
      poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)p_Var68)));
      std____ostream_insert_char_std__char_traits_char(poVar15,"laser file .good()=",0x13);
      poVar15 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar15,0)));
      std____ostream_insert_char_std__char_traits_char(poVar15,", .is_open()=",0xd);
      std____basic_file_char___is_open();
      std__ostream___M_insert_bool(SUB41(poVar15,0));
      ceres_24ff84((undefined4 *)((undefined4 *)p_Var68));
      if (*(int *)(iVar46 + 0xca80) == 0) {
        piVar48 = (int *)((int *)(iVar46 + 0x94));
        FUN_00190648((int *)(piVar48));
        p_Var68 = (_Rb_tree_node_base *)(local_5914 + -4);
        ceres_24f8a8((undefined4 *)((undefined4 *)p_Var68),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_adapter.h"),
                     (undefined4)(0x178));
        poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)p_Var68)));
        std____ostream_insert_char_std__char_traits_char(poVar15,"laser filename=",0xf);
        std____ostream_insert_char_std__char_traits_char
                  (poVar15,BITCAST(char *, *(float *)local_58b0),(int)((float *)local_58b0)[1]);
        ceres_24ff84((undefined4 *)((undefined4 *)p_Var68));
        FUN_001903a0((int *)(piVar48),(undefined4 *)((float *)local_58b0),(uint)(0x34));
        puVar13 = (undefined1 *)(local_5988);
        if (*(int *)(iVar46 + 0xca80) == 0) {
          __s = (undefined1 *)(local_5988 + -0x18);
          memset(__s,0,0x28);
          *(undefined4 *)(puVar13 + -0x14) = 1;
          *(undefined4 *)(local_5988 + -0x18) = 0x736c6d61;
          std__ostream__write((char *)piVar48,(int)__s);
        }
      }
      if (BITCAST(undefined4 *, *(float *)local_58b0) != &local_5358) {
        operator_delete(BITCAST(undefined4 *, *(float *)local_58b0));
      }
      if (local_5890 != (undefined1 *)0x0) {
        pthread_mutex_unlock((pthread_mutex_t *)(iVar46 + 0xcaf4));
      }
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(local_58d8 + 0x32ae)));
      local_58d8[0x32ac] = local_58d8[0x32ab];
      if (local_5890 != (undefined1 *)0x0) {
        pthread_mutex_unlock((pthread_mutex_t *)(local_58d8 + 0x32ae));
      }
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(local_58d8 + 0x32a5)));
      FUN_0004d808((uint *)((uint *)local_52d0));
      FUN_0004bec4((uint *)((uint *)apuStack_52e8));
      FUN_0002c208((int *)((int *)local_52b8),(char *)((char *)local_52d0),(uint *)((uint *)apuStack_52e8));
      puVar17 = (undefined4 *)((undefined4 *)std____cxx11__string__append((char *)local_52b8));
      puVar29 = (undefined4 *)(puVar17 + 2);
      local_5300 = (undefined4 *)((undefined4 *)*puVar17);
      if (local_5300 == puVar29) {
        local_52f8 = *puVar29;
        uStack_52f4 = puVar17[3];
        uStack_52f0 = puVar17[4];
        uStack_52ec = puVar17[5];
        local_5300 = (undefined4 *)(&local_52f8);
      }
      else {
        local_52f8 = puVar17[2];
      }
      local_52fc = puVar17[1];
      *(undefined1 *)(puVar17 + 2) = 0;
      *puVar17 = puVar29;
      puVar17[1] = 0;
      if (local_52b8[0] != auStack_52b0) {
        operator_delete(local_52b8[0]);
      }
      if (apuStack_52e8[0] != auStack_52e0) {
        operator_delete(apuStack_52e8[0]);
      }
      if (local_52d0[0] != auStack_52c8) {
        operator_delete(local_52d0[0]);
      }
      ceres_24f8a8((undefined4 *)(auStack_5664),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/imu_adapter.h"),(undefined4)(99));
      poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_5664)));
      std____ostream_insert_char_std__char_traits_char(poVar15,"imu file .good()=",0x11);
      poVar15 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar15,0)));
      std____ostream_insert_char_std__char_traits_char(poVar15,", .is_open()=",0xd);
      std____basic_file_char___is_open();
      std__ostream___M_insert_bool(SUB41(poVar15,0));
      ceres_24ff84((undefined4 *)(auStack_5664));
      puVar17 = (undefined4 *)(local_58d8);
      if (local_58d8[0x3286] == 0) {
        FUN_00190648((int *)(local_58d8 + 0xb));
        FUN_001903a0((int *)(puVar17 + 0xb),(undefined4 *)(&local_5300),(uint)(0x34));
      }
      if (local_5300 != &local_52f8) {
        operator_delete(local_5300);
      }
      if (local_5890 != (undefined1 *)0x0) {
        pthread_mutex_unlock((pthread_mutex_t *)(local_58d8 + 0x32a5));
      }
      if ((int *)*local_58d4 != (int *)0x0) {
        (**(code **)(*(int *)*local_58d4 + 0xc))();
      }
      *(undefined4 *)(local_58dc + -0x7c) = 0;
      FUN_00027eb0();
      puVar13 = (undefined1 *)(FUN_000298bc());
      FUN_0009b4ec((undefined1 *)(puVar13));
      puVar18 = (undefined1 *)(FUN_00030b88());
      FUN_000ae104((int)((int)puVar18));
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e9d0));
      pfVar50 = (float *)((*(float **)&DAT_0048e7f4));
      (*(float *)&DAT_0048e810) = 0.0;
      local_58b0 = CONCAT44(local_58b0._4_4_,(*(float **)&DAT_0048e7fc));
      (*(float *)&DAT_0048e814) = 0.0;
      DAT_0048e80c = 0;
      *(undefined4 *)(local_58dc + -0x50) = 0;
      *(undefined4 *)(local_58dc + -0x4c) = 0;
      (*(undefined1 **)&DAT_0048e804) = (undefined1 *)((*(undefined1 **)&DAT_0048e800));
      (*(float **)&DAT_0048e7f8) = (float *)((*(float **)&DAT_0048e7f4));
      if ((*(float **)&DAT_0048e7f4) == (*(float **)&DAT_0048e7fc)) {
        FUN_0002f370((undefined4 *)(&DAT_0048e7f4),(undefined4 *)((undefined4 *)(local_58dc + -0x50)),
                     (undefined4 *)((undefined4 *)(local_58dc + -0x4c)));
      }
      else {
        if ((*(float **)&DAT_0048e7f4) != (float *)0x0) {
          *(*(float **)&DAT_0048e7f4) = 0.0;
          pfVar50[1] = 0.0;
        }
        (*(float **)&DAT_0048e7f8) = (float *)(pfVar50 + 2);
      }
      *(undefined1 *)((int)local_588c + -10) = 0;
      if ((*(undefined1 **)&DAT_0048e804) == (*(undefined1 **)&DAT_0048e808)) {
        FUN_00033a94((int *)((int *)&DAT_0048e800),(undefined1 *)((undefined1 *)((int)local_588c + -10)));
      }
      else {
        if ((*(undefined1 **)&DAT_0048e804) != (undefined1 *)0x0) {
          *(*(undefined1 **)&DAT_0048e804) = 0;
        }
        (*(undefined1 **)&DAT_0048e804) = (undefined1 *)((*(undefined1 **)&DAT_0048e804) + 1);
      }
      if (local_5890 != (undefined1 *)0x0) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e9d0);
      }
      ceres_24f8a8((undefined4 *)(auStack_565c),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0xe2e));
      poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_565c)));
      std____ostream_insert_char_std__char_traits_char(poVar15,"enable_imu(",0xb);
      poVar15 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar15,0)));
      std____ostream_insert_char_std__char_traits_char(poVar15,")",1);
      ceres_24ff84((undefined4 *)(auStack_565c));
      (*(byte *)&DAT_0048e638) = 0;
      FUN_00028c68();
      puVar18 = (undefined1 *)(FUN_00030b88());
      FUN_000b8bf4((int)((int)puVar18));
      pbVar63 = (byte *)(local_58b8[0x2e2]);
      DataMemoryBarrier(0x1b);
      uVar14 = *pbVar63 & 1;
      if ((*pbVar63 & 1) == 0) {
        iVar46 = __cxa_guard_acquire(pbVar63);
        ppuVar4 = (undefined1 **)(local_58b8);
        if (iVar46 == 0) {
          puVar39 = (uint *)((uint *)local_58b8[0x50b]);
        }
        else {
          puVar39 = (uint *)((uint *)local_58b8[0x50b]);
          puVar39[9] = uVar14;
          puVar39[0x16] = uVar14;
          *puVar39 = uVar14;
          puVar39[1] = uVar14;
          puVar39[2] = uVar14;
          puVar39[3] = uVar14;
          puVar39[4] = uVar14;
          puVar39[5] = uVar14;
          puVar39[6] = uVar14;
          puVar39[7] = uVar14;
          puVar39[8] = uVar14;
          puVar39[0xc] = uVar14;
          puVar39[0xd] = uVar14;
          puVar39[0xe] = uVar14;
          puVar39[0x11] = uVar14;
          puVar39[10] = uVar14;
          puVar39[0xb] = uVar14;
          puVar39[0x17] = uVar14;
          puVar39[0x18] = uVar14;
          puVar39[0x19] = uVar14;
          puVar39[0x1a] = uVar14;
          puVar39[0x1b] = uVar14;
          puVar39[0x14] = 0;
          puVar39[0x15] = 0;
          __cxa_guard_release(pbVar63);
          __aeabi_atexit(puVar39,ppuVar4[0x41f],&DAT_004687e8);
        }
      }
      else {
        puVar39 = (uint *)((uint *)local_58b8[0x50b]);
      }
      FUN_00143520((undefined4 *)(puVar39));
      ppVar65 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_00149c1c());
      FUN_00149d3c((pthread_mutex_t *)(ppVar65));
      cVar7 = FUN_00048e58((int)(1));
      if (cVar7 != '\0') {
        FUN_00048dfc((int)(0x2a));
        puVar17 = (undefined4 *)((undefined4 *)((int)local_58a0 + -0x54));
        ceres_24f8a8((undefined4 *)(puVar17),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                     (undefined4)(0x1670));
        poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar17)));
        std__operator(poVar15,"relocation: srin disable");
        ceres_24ff84((undefined4 *)(puVar17));
      }
      iVar46 = FUN_0004bc04();
      if (0x1d < iVar46) {
        puVar17 = (undefined4 *)((undefined4 *)((int)local_58a0 + -0x4c));
        ceres_24f8a8((undefined4 *)(puVar17),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                     (undefined4)(0x1674));
        poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar17)));
        std__operator(poVar15,"dump heap");
        puVar13 = (undefined1 *)(local_5920);
        ceres_24ff84((undefined4 *)(puVar17));
        puVar39 = (uint *)((uint *)(puVar13 + -0x20));
        FUN_00027560((uint *)(puVar39),(char *)("vm:"));
        FUN_0004ad6c((undefined4 *)(puVar39));
        if ((undefined1 *)*puVar39 != puVar13 + -0x18) {
          operator_delete((undefined1 *)*puVar39);
        }
      }
      FUN_0003b278(BITCAST(float, (*(int **)&DAT_0048e8b4)),(int *)((int *)*local_58d4));
      local_5910._0_4_ = -NAN;
    }
    puVar13 = (undefined1 *)(FUN_000298bc());
    ppVar65 = (pthread_mutex_t *)(local_58e4);
    ppVar72 = (pthread_mutex_t *)(*(pthread_mutex_t **)(puVar13 + 4));
    if (local_58e4 == ppVar72) {
      if (local_58e4 == (pthread_mutex_t *)0x2) {
        local_58e8 = 1;
      }
      goto LAB_00042fdc;
    }
    puVar17 = (undefined4 *)((undefined4 *)((int)local_58a0 + -0x44));
    ceres_24f8a8((undefined4 *)(puVar17),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0x1682));
    poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar17)));
    std____ostream_insert_char_std__char_traits_char(poVar15,"state prev=",0xb);
    poVar15 = (ostream *)((ostream *)std__ostream__operator(poVar15,(int)ppVar65));
    std____ostream_insert_char_std__char_traits_char(poVar15,", curr=",7);
    std__ostream__operator(poVar15,(int)ppVar72);
    ceres_24ff84((undefined4 *)(puVar17));
    if (ppVar72 != (pthread_mutex_t *)&DAT_00000005) {
      if (ppVar72 == (pthread_mutex_t *)0x2) {
        puVar17 = (undefined4 *)((undefined4 *)((int)local_58a0 + -0x34));
        ceres_24f8a8((undefined4 *)(puVar17),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                     (undefined4)(0x1694));
        poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar17)));
        std__operator(poVar15,"hoslam x->paused");
        ceres_24ff84((undefined4 *)(puVar17));
        puVar17 = (undefined4 *)(&uStack_55e8);
        DAT_0048e68c = DAT_0048e688;
        DAT_0048e734 = DAT_0048e730;
        DAT_0048e640 = DAT_0048e63c;
        DAT_0048e7c9 = '\0';
        DAT_0048e818 = '\0';
        DAT_0048e7e4 = '\0';
        DAT_0048e764 = 0;
        puVar13 = (undefined1 *)(FUN_000298bc());
        puVar13[0xd] = 0;
        ceres_24f8a8((undefined4 *)(auStack_5654),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                     (undefined4)(0xe2e));
        poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_5654)));
        std____ostream_insert_char_std__char_traits_char(poVar15,"enable_imu(",0xb);
        poVar15 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar15,0)));
        std____ostream_insert_char_std__char_traits_char(poVar15,")",1);
        ceres_24ff84((undefined4 *)(auStack_5654));
        (*(byte *)&DAT_0048e638) = 0;
        if (local_5890 == (undefined1 *)0x0) {
          DAT_0048e7c8 = 0;
          DAT_0048e7f0 = 0;
        }
        else {
          iVar46 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e714);
          if (iVar46 != 0) {
                    /* WARNING: Subroutine does not return */
            std____throw_system_error(iVar46);
          }
          DAT_0048e7c8 = 0;
          DAT_0048e7f0 = 0;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e714);
        }
        ceres_24f8a8((undefined4 *)(auStack_564c),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                     (undefined4)(0xe2a));
        poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_564c)));
        std____ostream_insert_char_std__char_traits_char(poVar15,"imu_time_sync_reset",0x13);
        ceres_24ff84((undefined4 *)(auStack_564c));
        local_58b0 = FUN_0004be44();
        FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e77c));
        if (DAT_0048e634 != (int *)0x0) {
          local_5964 = (undefined1 *)((code *)local_58b8[0x317]);
          if (*(code **)(*DAT_0048e634 + 0x28) == local_5964) {
            piVar48 = (int *)((int *)DAT_0048e634[0x70]);
          }
          else {
            piVar48 = (int *)((int *)(**(code **)(*DAT_0048e634 + 0x28))());
          }
          pp_Var62 = (_Rb_tree_node_base **)(&local_5268);
          (**(code **)(*piVar48 + 0xc))(auStack_5288);
          if (local_527c == a_Stack_5284) {
            FUN_0003c440((undefined4)(auStack_5288),(void *)(local_5280));
          }
          else {
            iVar46 = 0;
            p_Var68 = (_Rb_tree_node_base *)(local_527c);
            do {
              iVar46 = iVar46 + *(int *)(p_Var68 + 0x2c);
              p_Var68 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var68));
            } while (p_Var68 != a_Stack_5284);
            FUN_0003c440((undefined4)(auStack_5288),(void *)(local_5280));
            if (iVar46 != 0) {
              pcVar30 = (undefined1 *)(*(code **)(*DAT_0048e634 + 0x28));
              if (pcVar30 != local_5964) goto LAB_00046e3e;
              piVar48 = (int *)((int *)DAT_0048e634[0x70]);
              pp_Var60 = (_Rb_tree_node_base **)(pp_Var62);
              while( true ) {
                pp_Var62 = (_Rb_tree_node_base **)(pp_Var60 + -0xe);
                (**(code **)(*piVar48 + 0xc))(pp_Var62);
                psVar47 = (string *)(local_5894);
                FUN_00034668((int *)((int *)local_5894),(int)((int)pp_Var62),(int)(0));
                fVar23 = *(float *)psVar47;
                if (fVar23 != *(float *)(psVar47 + 4)) break;
                puVar17 = (undefined4 *)(puVar17 + -0x17);
                glog_2524a8((undefined4 *)(puVar17),
                            (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/cross_build/am580/buildroot/include/cartographer/mapping/id.h")
                            ,(undefined4)(0xab));
                poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar17)));
                std____ostream_insert_char_std__char_traits_char
                          (poVar15,"Check failed: current_trajectory_ != end_trajectory_ ",0x35);
                glog_2524ee((undefined4)(puVar17));
                pcVar30 = (undefined1 *)(extraout_r3);
LAB_00046e3e:
                piVar48 = (int *)((int *)(*pcVar30)());
                pp_Var60 = (_Rb_tree_node_base **)(pp_Var62);
              }
              uVar40 = *(undefined4 *)(BITCAST(int, fVar23) + 0x10);
              fVar23 = *(float *)(local_5894 + 8);
              uVar28 = *(undefined4 *)(BITCAST(int, fVar23) + 0x10);
              puVar17 = (undefined4 *)(operator_new(0xc));
              piVar48 = (int *)(*(int **)(BITCAST(int, fVar23) + 0x24));
              puVar17[2] = BITCAST(int, fVar23) + 0x20;
              *puVar17 = uVar40;
              puVar17[1] = uVar28;
              piVar76 = (int *)(*(int **)(BITCAST(int, fVar23) + 0x20));
              if (piVar48 == (int *)0x0) {
                operator_delete_ov2(puVar17,0xc);
                FUN_0003c440((undefined4)(pp_Var62),(void *)(pp_Var60[-0xc]));
              }
              else {
                piVar31 = (int *)(piVar48 + 1);
                if (local_5890 == (undefined1 *)0x0) {
                  piVar48[1] = piVar48[1] + 1;
                  operator_delete_ov2(puVar17,0xc);
                  FUN_0003c440((undefined4)(pp_Var62),(void *)(pp_Var60[-0xc]));
                  piVar48[1] = piVar48[1] + 1;
                }
                else {
                  DataMemoryBarrier(0x1b);
                  do {
                    ExclusiveAccess(piVar31);
                    bVar6 = (bool)hasExclusiveAccess(piVar31);
                  } while (!bVar6);
                  *piVar31 = *piVar31 + 1;
                  DataMemoryBarrier(0x1b);
                  operator_delete_ov2(puVar17,0xc);
                  FUN_0003c440((undefined4)(pp_Var62),(void *)(pp_Var60[-0xc]));
                  DataMemoryBarrier(0x1b);
                  do {
                    ExclusiveAccess(piVar31);
                    bVar6 = (bool)hasExclusiveAccess(piVar31);
                  } while (!bVar6);
                  *piVar31 = *piVar31 + 1;
                  DataMemoryBarrier(0x1b);
                }
              }
              (**(code **)(*piVar76 + 0x2c))(piVar76);
              if (piVar48 != (int *)0x0) {
                FUN_0002eee8((int *)(piVar48));
                FUN_0002eee8((int *)(piVar48));
              }
            }
          }
        }
        if (local_5890 != (undefined1 *)0x0) {
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
        }
        lVar88 = FUN_0004be44();
        puVar17 = (undefined4 *)((undefined4 *)((int)local_58a0 + -0x2c));
        ceres_24f8a8((undefined4 *)(puVar17),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                     (undefined4)(0x169b));
        poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar17)));
        std____ostream_insert_char_std__char_traits_char(poVar15,"hoslam sharpBitmap t=",0x15);
        uVar89 = __aeabi_uldivmod(lVar88 - local_58b0,1000);
        std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar89 >> 0x20),poVar15));
        ceres_24ff84((undefined4 *)(puVar17));
        local_58e4 = (pthread_mutex_t *)((pthread_mutex_t *)0x2);
        local_58e8 = 1;
      }
      else if (ppVar72 == (pthread_mutex_t *)0x3) {
        puVar17 = (undefined4 *)((undefined4 *)((int)local_58a0 + -0x24));
        ceres_24f8a8((undefined4 *)(puVar17),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                     (undefined4)(0x169d));
        poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar17)));
        std__operator(poVar15,"hoslam x->readying");
        ceres_24ff84((undefined4 *)(puVar17));
        DAT_0048e7c9 = '\0';
        DAT_0048e818 = '\0';
        DAT_0048e7e4 = '\0';
        DAT_0048e764 = 0;
        puVar13 = (undefined1 *)(FUN_000298bc());
        puVar13[0xd] = 0;
        local_59b0 = FUN_0004be44();
        local_58e4 = (pthread_mutex_t *)((pthread_mutex_t *)0x3);
      }
      else if (ppVar72 == (pthread_mutex_t *)0x4) {
        pcVar53 = (char *)(FUN_000298bc());
        FUN_0009bd90((char *)(pcVar53),(int)(7));
        FUN_00028c68();
        local_58e4 = (pthread_mutex_t *)((pthread_mutex_t *)0x4);
      }
      else {
        local_58e4 = (pthread_mutex_t *)(ppVar72);
      }
      goto LAB_00042fdc;
    }
    pbVar63 = (byte *)(FUN_000298bc());
    bVar9 = FUN_0009b4f4((byte *)(pbVar63));
  } while (bVar9 != 0);
  puVar17 = (undefined4 *)((undefined4 *)((int)local_58a0 + -0x3c));
  ceres_24f8a8((undefined4 *)(puVar17),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x1687)
              );
  poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar17)));
  std__operator(poVar15,"hoslam x->resuming");
  ceres_24ff84((undefined4 *)(puVar17));
  piVar48 = (int *)(local_588c);
  *(undefined4 *)(*local_588c + 4) = 3;
  local_59a8 = FUN_0004be44();
  FUN_00028fc8((undefined1)(1));
  (**(code **)(*(int *)*piVar48 + 8))();
  (**(code **)(*DAT_0048eb34 + 0x38))();
  piVar48 = (int *)(DAT_0048eb34);
  pcVar30 = (undefined1 *)(*(code **)(*DAT_0048eb34 + 0x24));
  puVar18 = (undefined1 *)(FUN_0002a810());
  poVar15 = (ostream *)(local_5994);
  FUN_000ed67c((undefined4 *)((undefined4 *)local_5994),(int)((int)puVar18));
  pdVar19 = (double *)((double *)FUN_000acbdc());
  ppVar65 = (pthread_mutex_t *)(local_592c);
  FUN_00036d10((undefined4 *)(&local_592c->__align),(double *)((double *)poVar15),(double *)(pdVar19));
  (*pcVar30)(0,piVar48,ppVar65,0);
  puVar18 = (undefined1 *)(FUN_0002a810());
  FUN_000ed70c((int)((int)puVar18));
  puVar18 = (undefined1 *)(FUN_0002a878());
  FUN_000ed70c((int)((int)puVar18));
  DAT_0048e7c9 = '\0';
  local_5970[1] = *local_5970;
  DAT_0048e818 = '\0';
  DAT_0048e7e4 = '\0';
  DAT_0048e764 = 0;
  local_58e4 = (pthread_mutex_t *)((pthread_mutex_t *)&DAT_00000005);
  puVar13 = (undefined1 *)(FUN_000298bc());
  puVar13[0xd] = 0;
  local_58e8 = 1;
LAB_00042fdc:
  local_58b0 = CONCAT44(local_58b0._4_4_,*local_58d4);
  cVar7 = FUN_00048e58((int)(8));
  if (cVar7 != '\0') {
    puVar18 = (undefined1 *)(FUN_00030b88());
    iVar46 = FUN_000aec7c((int)((int)puVar18));
    ceres_24f8a8((undefined4 *)(auStack_561c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0xfcc));
    poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_561c)));
    std____ostream_insert_char_std__char_traits_char(poVar15,"relocation: clear_info:",0x17);
    std__ostream__operator(poVar15,iVar46);
    ceres_24ff84((undefined4 *)(auStack_561c));
    if (iVar46 << 0x1e < 0) {
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e77c));
      local_5964 = (undefined1 *)((code *)local_58b8[0x317]);
      if (*(code **)(*DAT_0048e634 + 0x28) == local_5964) {
        piVar48 = (int *)((int *)DAT_0048e634[0x70]);
      }
      else {
        piVar48 = (int *)((int *)(**(code **)(*DAT_0048e634 + 0x28))());
      }
      (**(code **)(*piVar48 + 0x50))(auStack_5270);
      p_Var68 = (_Rb_tree_node_base *)(a_Stack_526c);
      iVar10 = local_525c + -1;
      p_Var25 = (_Rb_tree_node_base *)(local_5268);
      p_Var42 = (_Rb_tree_node_base *)(p_Var68);
      if (local_5268 == (_Rb_tree_node_base *)0x0) {
LAB_00043938:
        pvVar55 = (void *)(operator_new(0x2c));
        p_Var68 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
        *(int *)((int)pvVar55 + 0x10) = iVar10;
        *(undefined4 *)((int)pvVar55 + 0x14) = 0;
        local_58c0 = CONCAT44(local_58c0._4_4_,pvVar55);
        piVar48 = (int *)((int *)((int)pvVar55 + 0x10));
        *(undefined4 *)((int)pvVar55 + 0x18) = 0;
        *(undefined4 *)((int)pvVar55 + 0x1c) = 0;
        *(undefined4 *)((int)pvVar55 + 0x20) = 0;
        *(undefined4 *)((int)pvVar55 + 0x24) = 0;
        *(undefined4 *)((int)pvVar55 + 0x28) = 0;
        if (p_Var42 == a_Stack_526c) {
          if ((local_525c == 0) || (iVar10 <= *(int *)(local_5260 + 0x10))) {
LAB_00045efc:
            FUN_00035a70((int *)((int *)&local_5614),(int)((int)auStack_5270),(int *)(piVar48),(_Rb_tree_node_base *)(p_Var68));
            p_Var42 = (_Rb_tree_node_base *)(p_Stack_5610);
            p_Var25 = (_Rb_tree_node_base *)(local_5614);
            p_Var68 = (_Rb_tree_node_base *)(local_5614);
            if (p_Stack_5610 == (_Rb_tree_node_base *)0x0) {
LAB_00045f16:
              operator_delete((_Rb_tree_node_base *)local_58c0);
              goto LAB_000439ce;
            }
          }
          else {
            p_Var25 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
            p_Var42 = (_Rb_tree_node_base *)(local_5260);
          }
LAB_00043996:
          bVar6 = p_Var42 == a_Stack_526c || p_Var25 != (_Rb_tree_node_base *)0x0;
          if (p_Var42 != a_Stack_526c && p_Var25 == (_Rb_tree_node_base *)0x0) goto LAB_000439aa;
        }
        else {
          local_58c8 = CONCAT44(local_58c8._4_4_,piVar48);
          if (iVar10 < *(int *)(p_Var42 + 0x10)) {
            p_Var25 = (_Rb_tree_node_base *)(p_Var42);
            if (local_5264 != p_Var42) {
              p_Var22 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_decrement(p_Var42));
              p_Var68 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var22 + 0x10));
              piVar48 = (int *)((int *)(code *)local_58c8);
              if (iVar10 <= (int)p_Var68) goto LAB_00045efc;
              if (*(int *)(p_Var22 + 0xc) == 0) {
                p_Var42 = (_Rb_tree_node_base *)(p_Var22);
                p_Var25 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
              }
              else {
              }
            }
            goto LAB_00043996;
          }
          p_Var68 = (_Rb_tree_node_base *)(p_Var42);
          if (iVar10 <= *(int *)(p_Var42 + 0x10)) goto LAB_00045f16;
          if (local_5260 != p_Var42) {
            p_Var25 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var42));
            p_Var68 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var25 + 0x10));
            piVar48 = (int *)((int *)(code *)local_58c8);
            if ((int)p_Var68 <= iVar10) goto LAB_00045efc;
            if (*(int *)(p_Var42 + 0xc) != 0) {
              p_Var42 = (_Rb_tree_node_base *)(p_Var25);
              goto LAB_00043996;
            }
          }
LAB_000439aa:
          if (iVar10 < *(int *)(p_Var42 + 0x10)) {
            bVar6 = true;
          }
          else {
            bVar6 = false;
          }
        }
        p_Var68 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)local_58c0);
        std___Rb_tree_insert_and_rebalance
                  (bVar6,(_Rb_tree_node_base *)local_58c0,p_Var42,a_Stack_526c);
        local_525c = local_525c + 1;
      }
      else {
        do {
          if (*(int *)(p_Var25 + 0x10) < iVar10) {
            p_Var42 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var25 + 0xc));
          }
          else {
            p_Var42 = (_Rb_tree_node_base *)(*(_Rb_tree_node_base **)(p_Var25 + 8));
            p_Var68 = (_Rb_tree_node_base *)(p_Var25);
          }
          p_Var25 = (_Rb_tree_node_base *)(p_Var42);
        } while (p_Var42 != (_Rb_tree_node_base *)0x0);
        p_Var42 = (_Rb_tree_node_base *)(p_Var68);
        if ((p_Var68 == a_Stack_526c) || (iVar10 < *(int *)(p_Var68 + 0x10))) goto LAB_00043938;
      }
LAB_000439ce:
      puVar17 = (undefined4 *)(local_5950);
      pfVar50 = (float *)((float *)(local_5950 + -0x1c));
      uVar28 = *(undefined4 *)(p_Var68 + 0x18);
      uVar40 = *(undefined4 *)(p_Var68 + 0x1c);
      uVar41 = *(undefined4 *)(p_Var68 + 0x20);
      *pfVar50 = *(float *)(p_Var68 + 0x14);
      local_5950[-0x1b] = uVar28;
      local_5950[-0x1a] = uVar40;
      local_5950[-0x19] = uVar41;
      uVar28 = *(undefined4 *)(p_Var68 + 0x28);
      local_58c0 = CONCAT44(local_58c0._4_4_,local_5950 + -0x18);
      local_5950[-0x18] = *(undefined4 *)(p_Var68 + 0x24);
      local_5950[-0x17] = uVar28;
      FUN_000307f4((undefined4)(auStack_5270),(void *)(local_5268));
      local_5264 = (_Rb_tree_node_base *)(a_Stack_526c);
      fVar23 = BITCAST(float, puVar17[-0x1b]);
      fVar32 = BITCAST(float, puVar17[-0x1a]);
      fVar77 = BITCAST(float, puVar17[-0x19]);
      local_5268 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)0x0);
      local_58e0[-1] = *pfVar50;
      *local_58e0 = fVar23;
      local_58e0[1] = fVar32;
      local_58e0[2] = fVar77;
      local_525c = 0;
      fVar23 = *(float *)(_Rb_tree_node_base *)local_58c0;
      fVar32 = *(float *)((int)(_Rb_tree_node_base *)local_58c0 + 4);
      *(float *)local_5894 = 0.0;
      local_58e0[3] = fVar23;
      local_58e0[4] = fVar32;
      local_5260 = (_Rb_tree_node_base *)(local_5264);
      FUN_00033078((int *)(aiStack_5624),(int)((int)auStack_5270),(int *)((int *)local_5894));
      if (*(code **)(*DAT_0048e634 + 0x28) == local_5964) {
        piVar48 = (int *)((int *)DAT_0048e634[0x70]);
      }
      else {
        piVar48 = (int *)((int *)(**(code **)(*DAT_0048e634 + 0x28))());
      }
      (**(code **)(*piVar48 + 0x54))(piVar48,auStack_5270,0);
      puVar18 = (undefined1 *)(FUN_00030b88());
      FUN_000ae048((int)((int)puVar18),(int)(1),(int)(0));
      FUN_000307f4((undefined4)(auStack_5270),(void *)(local_5268));
      if (local_5890 != (undefined1 *)0x0) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
      }
    }
    if (iVar46 << 0x1f < 0) {
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e77c));
      puVar18 = (undefined1 *)(FUN_00030b88());
      FUN_000c3128((undefined4)(puVar18),(int *)(DAT_0048e634));
      (**(code **)(*DAT_0048e634 + 0x38))();
      if (local_5890 != (undefined1 *)0x0) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
      }
      FUN_0003b278(BITCAST(float, (*(int **)&DAT_0048e8b4)),(int *)((int *)(float *)local_58b0));
    }
    if (iVar46 << 0x1d < 0) {
      puVar18 = (undefined1 *)(FUN_00030b88());
      FUN_000ae048((int)((int)puVar18),(int)(0),(int)(1));
    }
    uVar14 = FUN_0004badc((char *)("HOSLAM_SPLIT_ADEBUG"),(uint)(1));
    if (uVar14 != 0) {
      FUN_000f2358((undefined4)(1));
      tStack_560c.tv_nsec = 50000000;
      tStack_560c.tv_sec = 0;
      do {
        iVar46 = nanosleep(&tStack_560c,&tStack_560c);
        if (iVar46 != -1) break;
        piVar48 = (int *)(__errno_location());
      } while (*piVar48 == 4);
      piVar48 = (int *)(FUN_0002a2a8());
      FUN_000a314c((int *)(piVar48));
    }
    FUN_00048dfc((int)(9));
  }
  cVar7 = FUN_00048e58((int)(0x11));
  if (cVar7 != '\0') {
    (*(int *)&DAT_0048e710) = FUN_0003c520((*(float *)&DAT_0048e6fc),(*(float *)&DAT_0048e700),(*(float *)&DAT_0048e704),(*(float *)&DAT_0048e708),
                                (float *)((float *)&DAT_0048e6b0),(float *)((float *)&DAT_0048e6b8),(int *)(&DAT_0048e6c0),
                                (uint *)(&DAT_0048e6cc),(undefined4)(&DAT_0048e6d0),(undefined4 *)(&DAT_0048e6d4),(float *)((float *)&DAT_0048e6d8),
                                (uint)((*(uint *)&DAT_0048e70c)));
    FUN_00048dfc((int)(0x12));
  }
  cVar8 = FUN_00048e58((int)(0x13));
  if (cVar8 != '\0') {
    pbVar63 = (byte *)(FUN_00029f14());
    uVar28 = FUN_0011a414((byte *)(pbVar63),(int *)((*(int **)&DAT_0048e81c)),(float *)((*(float **)&DAT_0048e820)),(float *)((float *)&DAT_0048e824));
    DAT_0048e82c = (undefined1)uVar28;
    FUN_00048dfc((int)(0x14));
    cVar7 = cVar8;
  }
  cVar8 = FUN_00048e58((int)(0x16));
  if (cVar8 != '\0') {
    FUN_001cf58c((undefined4)(0x41),(undefined4)(0));
    puVar18 = (undefined1 *)(FUN_0002a36c());
    FUN_0006a214((undefined4)(puVar18),(undefined4)(1));
    puVar29 = (undefined4 *)(FUN_00029eac());
    puVar17 = (undefined4 *)(local_58a4);
    FUN_0010a494((int *)(local_58a4 + -0x10),(int)((int)puVar29));
    pvVar55 = (void *)((void *)puVar17[-0x10]);
    pvVar66 = (void *)((void *)puVar17[-0xf]);
    if (pvVar55 != (void *)0x0) {
      operator_delete(pvVar55);
    }
    pbVar63 = (byte *)((byte *)FUN_00029eac());
    uVar14 = FUN_00119de8((byte *)(pbVar63));
    (*(byte *)&DAT_0048e7e8) = (byte)uVar14;
    puVar29 = (undefined4 *)(FUN_00029eac());
    puVar17 = (undefined4 *)(local_58a4);
    FUN_0010a494((int *)(local_58a4 + -0x13),(int)((int)puVar29));
    pvVar57 = (void *)((void *)puVar17[-0x12]);
    pvVar49 = (void *)((void *)local_58a4[-0x13]);
    if (pvVar49 != (void *)0x0) {
      operator_delete(pvVar49);
    }
    piVar48 = (int *)((int *)FUN_0002a36c());
    FUN_00069a7c((int *)(piVar48));
    FUN_00048dfc((int)(0x17));
    FUN_001cf58c((undefined4)(0x42),(undefined4)((uint)(*(byte *)&DAT_0048e7e8)));
    if (pvVar66 == pvVar55 && pvVar57 != pvVar49) {
      FUN_00061968();
    }
    puVar18 = (undefined1 *)(FUN_0002a36c());
    FUN_0006a214((undefined4)(puVar18),(undefined4)(0));
    FUN_001f60bc((undefined4)(0));
    ceres_24f8a8((undefined4 *)(auStack_562c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0x100f));
    poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_562c)));
    std__operator(poVar15,"roomseg full done");
    ceres_24ff84((undefined4 *)(auStack_562c));
    FUN_001cf58c((undefined4)(0x42),(undefined4)((uint)(*(byte *)&DAT_0048e7e8)));
    cVar7 = cVar8;
  }
  cVar8 = FUN_00048e58((int)(0x18));
  if (cVar8 != '\0') {
    FUN_001cf58c((undefined4)(0x41),(undefined4)(0));
    puVar18 = (undefined1 *)(FUN_0002a36c());
    FUN_0006a214((undefined4)(puVar18),(undefined4)(1));
    pbVar63 = (byte *)((byte *)FUN_00029eac());
    uVar14 = FUN_00119f28((byte *)(pbVar63));
    (*(byte *)&DAT_0048e7e8) = (byte)uVar14;
    piVar48 = (int *)((int *)FUN_0002a36c());
    FUN_00069a7c((int *)(piVar48));
    FUN_00048dfc((int)(0x19));
    FUN_001cf58c((undefined4)(0x42),(undefined4)((uint)(*(byte *)&DAT_0048e7e8)));
    if ((*(byte *)&DAT_0048e7e8) != 0) {
      FUN_00061968();
    }
    puVar18 = (undefined1 *)(FUN_0002a36c());
    FUN_0006a214((undefined4)(puVar18),(undefined4)(0));
    FUN_001f60bc((undefined4)(0));
    ceres_24f8a8((undefined4 *)(auStack_5634),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0x1023));
    poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_5634)));
    std__operator(poVar15,"roomseg extended done");
    ceres_24ff84((undefined4 *)(auStack_5634));
    FUN_001cf58c((undefined4)(0x42),(undefined4)((uint)(*(byte *)&DAT_0048e7e8)));
    cVar7 = cVar8;
  }
  cVar8 = FUN_00048e58((int)(0x1f));
  if (cVar8 != '\0') {
    puVar18 = (undefined1 *)(FUN_0002a36c());
    (*(uint *)&DAT_0048e7a8) = FUN_00094eb4((undefined4)(puVar18),(int *)((*(int **)&DAT_0048e794)),(pthread_mutex_t *)((*(pthread_mutex_t **)&DAT_0048e798)),(float *)((*(float **)&DAT_0048e79c)),(int *)((*(int **)&DAT_0048e7a0)),
                                (int)((*(int *)&DAT_0048e7a4)));
    FUN_00048dfc((int)(0x20));
    cVar7 = cVar8;
  }
  cVar8 = FUN_00048e58((int)(7));
  if (cVar8 != '\0') {
    ceres_24f8a8((undefined4 *)(auStack_563c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0x1030));
    poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_563c)));
    std__operator(poVar15,"relocation: recovery end");
    ceres_24ff84((undefined4 *)(auStack_563c));
    puVar18 = (undefined1 *)(FUN_00030b88());
    FUN_000ade58((int)((int)puVar18),(undefined1)(0));
    puVar18 = (undefined1 *)(FUN_00030b88());
    FUN_000b8c0c((int)((int)puVar18));
    pcVar53 = (char *)(FUN_000298bc());
    FUN_0009bd90((char *)(pcVar53),(int)(5));
    local_5910._0_4_ = -NAN;
  }
  cVar8 = FUN_00048e58((int)(0x25));
  if (cVar8 != '\0') {
    iVar46 = FUN_001eb27a();
    if (iVar46 == 3) {
      puVar18 = (undefined1 *)(FUN_00030b88());
      DAT_0048ea00 = FUN_000bec10((int)((int)puVar18));
    }
    else if (iVar46 == 0) {
      puVar18 = (undefined1 *)(FUN_00030b88());
      DAT_0048ea00 = FUN_000bea28((int)((int)puVar18));
    }
    FUN_00048dfc((int)(0x26));
LAB_0004348a:
    iVar46 = *local_588c;
    ppVar65 = (pthread_mutex_t *)((pthread_mutex_t *)(iVar46 + 0x7c));
    FUN_000294b0((pthread_mutex_t *)(ppVar65));
    ceres_24f8a8((undefined4 *)(auStack_5604),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_adapter.h"),(undefined4)(0xe6));
    poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_5604)));
    std____ostream_insert_char_std__char_traits_char(poVar15,"clear ranges ",0xd);
    std__ostream___M_insert_unsigned_long((ulong)poVar15);
    ceres_24ff84((undefined4 *)(auStack_5604));
    puVar17 = (undefined4 *)((undefined4 *)(iVar46 + 0x70));
    puVar29 = (undefined4 *)((void *)*puVar17);
    while (puVar17 != puVar29) {
      puVar37 = (undefined4 *)((undefined4 *)*puVar29);
      operator_delete(puVar29);
      puVar29 = (undefined4 *)(puVar37);
    }
    *(undefined4 **)(iVar46 + 0x70) = (undefined4 *)(puVar17);
    *(undefined4 *)(iVar46 + 0x78) = 0;
    *(undefined4 **)(iVar46 + 0x74) = (undefined4 *)(puVar17);
    if (local_5890 != (undefined1 *)0x0) {
      pthread_mutex_unlock(ppVar65);
    }
    goto LAB_00042692;
  }
  if (cVar7 != '\0') goto LAB_0004348a;
  local_5940 = FUN_0004be44();
  iVar46 = 10;
  if (local_5890 == (undefined1 *)0x0) {
    ppVar65 = (pthread_mutex_t *)((pthread_mutex_t *)&SUB_0000000a);
    do {
      iVar10 = *local_588c;
      ppVar58 = (pthread_mutex_t *)((pthread_mutex_t *)(iVar10 + 0x7c));
      if (iVar10 + 0x70 != *(int *)(iVar10 + 0x70)) {
        if (local_5890 != (undefined1 *)0x0) goto LAB_000432d8;
LAB_0004365e:
        pvVar55 = (void *)(*(void **)(iVar10 + 0x70));
        memcpy(local_5898,(void *)((int)pvVar55 + 8),0x1c28);
        *(int *)(iVar10 + 0x78) = *(int *)(iVar10 + 0x78) + -1;
        std____detail___List_node_base___M_unhook();
        operator_delete(pvVar55);
        goto LAB_0004330e;
      }
      FUN_0004be64((int)(0x32));
      if (iVar10 + 0x70 != *(int *)(iVar10 + 0x70)) goto LAB_0004365e;
      cVar7 = FUN_00048f14();
      if (cVar7 != '\0') goto LAB_00042692;
      ppVar65 = (pthread_mutex_t *)((pthread_mutex_t *)((int)ppVar65 + -1));
    } while (ppVar65 != (pthread_mutex_t *)0x0);
  }
  else {
    do {
      iVar10 = *local_588c;
      ppVar58 = (pthread_mutex_t *)((pthread_mutex_t *)(iVar10 + 0x7c));
      iVar71 = pthread_mutex_lock(ppVar58);
      if (iVar71 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar71);
      }
      ppVar65 = (pthread_mutex_t *)((pthread_mutex_t *)(iVar10 + 0x70));
      ppVar69 = (pthread_mutex_t *)((pthread_mutex_t *)(ppVar65->__data).__lock);
      pthread_mutex_unlock(ppVar58);
      if (ppVar69 == ppVar65) {
        FUN_0004be64((int)(0x32));
        iVar71 = pthread_mutex_lock(ppVar58);
      }
      else {
        iVar71 = pthread_mutex_lock(ppVar58);
      }
      if (iVar71 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar71);
      }
      ppVar69 = (pthread_mutex_t *)(*(pthread_mutex_t **)(iVar10 + 0x70));
      pthread_mutex_unlock(ppVar58);
      if (ppVar65 != ppVar69) goto LAB_000432d8;
      cVar7 = FUN_00048f14();
      if (cVar7 != '\0') goto LAB_00042692;
      iVar46 = iVar46 + -1;
    } while (iVar46 != 0);
  }
  puVar13 = (undefined1 *)(FUN_000298bc());
  iVar46 = FUN_0009bd08((int)((int)puVar13));
  if (iVar46 == 0) {
    puVar17 = (undefined4 *)((undefined4 *)((int)local_58a0 + -0x1c));
    ceres_24f8a8((undefined4 *)(puVar17),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0x16ee));
    poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar17)));
    std__operator(poVar15,"get ranges failed.\n");
    ceres_24ff84((undefined4 *)(puVar17));
  }
  lVar88 = FUN_0004be44();
  puVar18 = (undefined1 *)((undefined1 *)((uint)lVar88 - (uint)local_59a8));
  uVar14 = (int)((ulonglong)lVar88 >> 0x20) - local_59a8._4_4_;
  uVar1 = (uint)((uint)lVar88 < (uint)local_59a8);
  lVar88 = FUN_0004be44();
  puVar54 = (undefined1 *)((undefined1 *)((uint)lVar88 - (uint)local_59b0));
  uVar73 = (int)((ulonglong)lVar88 >> 0x20) - local_59b0._4_4_;
  uVar24 = (uint)((uint)lVar88 < (uint)local_59b0);
  bVar6 = uVar14 == uVar1;
  if (uVar14 == uVar1) {
    bVar6 = puVar18 < &DAT_004c4b40;
  }
  if (ppVar72 == (pthread_mutex_t *)&DAT_00000005 && !bVar6) {
    if (DAT_0048e7c9 == '\0') {
      DAT_0048e7c9 = '\x01';
      lVar88 = FUN_0004be44();
      DAT_0048e854 = (undefined4)((ulonglong)lVar88 >> 0x20);
      DAT_0048e850 = (undefined4)lVar88;
      ceres_24f8a8((undefined4 *)(auStack_55f4),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0xf82));
      poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_55f4)));
      std__operator(poVar15,"laser_resume_stuck start!");
      ceres_24ff84((undefined4 *)(auStack_55f4));
    }
    else {
      piVar48 = (int *)((int *)*local_58d4);
      iVar10 = *local_588c;
      lVar88 = FUN_0004be44();
      ppVar65 = (pthread_mutex_t *)((pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__data);
      lVar88 = lVar88 - CONCAT44(DAT_0048e854,DAT_0048e850);
      iVar46 = (int)((ulonglong)lVar88 >> 0x20);
      bVar6 = iVar46 == 0;
      if (iVar46 == 0) {
        bVar6 = (uint)lVar88 < 0x989681;
      }
      if (!bVar6) {
        if (*(int *)(iVar10 + 4) != 4) {
          FUN_00029938((int)(1),(int *)(piVar48));
          ceres_24f8a8((undefined4 *)(auStack_55fc),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc")
                       ,(undefined4)(0xf89));
          poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_55fc)));
          std__operator(poVar15,"laser_resume_stuck end");
          ceres_24ff84((undefined4 *)(auStack_55fc));
        }
        DAT_0048e7c9 = '\0';
      }
    }
  }
  bVar6 = uVar73 == uVar24;
  if (uVar73 == uVar24) {
    bVar6 = puVar54 < &DAT_004c4b40;
  }
  if (ppVar72 == (pthread_mutex_t *)0x3 && !bVar6) {
    if (DAT_0048e818 == '\0') {
      DAT_0048e818 = '\x01';
      lVar88 = FUN_0004be44();
      DAT_0048e834 = (undefined4)((ulonglong)lVar88 >> 0x20);
      DAT_0048e830 = (undefined4)lVar88;
      ceres_24f8a8((undefined4 *)(auStack_55e4),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0xf94));
      poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_55e4)));
      std__operator(poVar15,"laser_ready_stuck start!");
      ceres_24ff84((undefined4 *)(auStack_55e4));
    }
    else {
      piVar48 = (int *)((int *)*local_58d4);
      iVar10 = *local_588c;
      lVar88 = FUN_0004be44();
      lVar88 = lVar88 - CONCAT44(DAT_0048e834,DAT_0048e830);
      iVar46 = (int)((ulonglong)lVar88 >> 0x20);
      bVar6 = iVar46 == 0;
      if (iVar46 == 0) {
        bVar6 = (uint)lVar88 < 0x989681;
      }
      if (!bVar6) {
        if (*(int *)(iVar10 + 4) != 4) {
          FUN_00029938((int)(1),(int *)(piVar48));
          ceres_24f8a8((undefined4 *)(&uStack_55ec),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc")
                       ,(undefined4)(0xf9b));
          poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&uStack_55ec)));
          std__operator(poVar15,"laser_ready_stuck end");
          ceres_24ff84((undefined4 *)(&uStack_55ec));
        }
        DAT_0048e818 = '\0';
      }
    }
  }
  else if (ppVar72 != (pthread_mutex_t *)0x3) goto LAB_00042692;
  puVar17 = (undefined4 *)((undefined4 *)((int)local_58a0 + -0x14));
  ceres_24f8a8((undefined4 *)(puVar17),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x1706)
              );
  poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar17)));
  std__operator(poVar15,"clear ranges to follow step");
  ceres_24ff84((undefined4 *)(puVar17));
  memset(local_5978 + 0x14,0,0x5a0);
  ppiVar5 = (int **)(local_5898);
  local_5898[0x171] = (int *)((int *)0x0);
  lVar88 = FUN_0004be44();
  bVar6 = false;
  *(longlong *)ppiVar5 = lVar88 + -300000;
  lVar88 = CONCAT44(DAT_0048e854,DAT_0048e850);
LAB_0004336c:
  DAT_0048e854 = (undefined4)((ulonglong)lVar88 >> 0x20);
  DAT_0048e850 = (undefined4)lVar88;
  if (local_58e8 == 1) {
    puVar17 = (undefined4 *)((undefined4 *)((int)local_58a0 + -4));
    ceres_24f8a8((undefined4 *)(puVar17),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0x1718));
    poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar17)));
    std____ostream_insert_char_std__char_traits_char(poVar15,"drop frame=",0xb);
    std__ostream__operator(poVar15,1);
    ceres_24ff84((undefined4 *)(puVar17));
    local_58e8 = 0;
    goto LAB_00042692;
  }
  if ((int *)*local_58d4 != (int *)0x0) {
    (**(code **)(*(int *)*local_58d4 + 0x98))();
    lVar88 = CONCAT44(DAT_0048e854,DAT_0048e850);
  }
  DAT_0048e854 = (undefined4)((ulonglong)lVar88 >> 0x20);
  DAT_0048e850 = (undefined4)lVar88;
  local_59a0 = (uint)(*(byte *)&DAT_0048e638);
  if (local_59a0 == 0) {
    ceres_24f8a8((undefined4 *)(auStack_5764),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0x1723));
    poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_5764)));
    std__operator(poVar15,"get ranges, but imu disable");
    ceres_24ff84((undefined4 *)(auStack_5764));
    FUN_00028fc8((undefined1)(1));
    goto LAB_00042692;
  }
  local_58b0 = FUN_0004be44();
  if (bVar6) {
    local_58c0 = CONCAT44(local_58c0._4_4_,*local_58b4);
    local_58c8 = CONCAT44(local_58c8._4_4_,*local_58d4);
    cVar7 = FUN_00048e58((int)(0xb));
    if (cVar7 != '\0') {
      ceres_24f8a8((undefined4 *)(auStack_557c),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x104f));
      poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_557c)));
      std__operator(poVar15,"relocation: calc end");
      ceres_24ff84((undefined4 *)(auStack_557c));
      puVar18 = (undefined1 *)(FUN_00030b88());
      FUN_000ade58((int)((int)puVar18),(undefined1)(0));
      puVar13 = (undefined1 *)(FUN_000298bc());
      bVar6 = FUN_0009b514((int)((int)puVar13));
      if (bVar6) {
        puVar18 = (undefined1 *)(FUN_00030b88());
        FUN_000b0ab4((int)((int)puVar18),(int)(1));
        puVar18 = (undefined1 *)(FUN_00030b88());
        FUN_000b4964((int)((int)puVar18),(int)(0));
      }
      else {
        puVar18 = (undefined1 *)(FUN_00030b88());
        FUN_000b0ab4((int)((int)puVar18),(int)(0));
        FUN_000298bc();
        FUN_0009b4fc();
      }
      FUN_00048dfc((int)(0x2b));
    }
    cVar7 = FUN_00048e58((int)(2));
    iVar46 = (int)cVar7;
    if (iVar46 == 0) {
      iVar10 = local_58e8;
    }
    else {
      ceres_24f8a8((undefined4 *)(auStack_5584),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x105d));
      poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_5584)));
      std__operator(poVar15,"relocation: laser ready");
      ceres_24ff84((undefined4 *)(auStack_5584));
      local_58d0 = FUN_0004be44();
      FUN_00048dfc((int)(10));
      ceres_24f8a8((undefined4 *)(auStack_558c),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x1060));
      poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_558c)));
      std__operator(poVar15,"relocation: calc");
      ceres_24ff84((undefined4 *)(auStack_558c));
      puVar18 = (undefined1 *)(FUN_00030b88());
      psVar47 = (string *)(local_5894);
      FUN_000b0d58((void *)(local_5894),(undefined4)(puVar18),(void *)(local_5898),(int *)(local_5970),(undefined4)(0),(char)('\x01'));
      puVar18 = (undefined1 *)(FUN_00030b88());
      FUN_000af7e4((int)((int)puVar18),(void *)(psVar47));
      puVar18 = (undefined1 *)(FUN_0002a36c());
      uVar14 = FUN_0006945c((int)((int)puVar18));
      ceres_24f8a8((undefined4 *)(auStack_5594),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x1065));
      poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_5594)));
      std__operator(poVar15,"relocation: relo method");
      ceres_24ff84((undefined4 *)(auStack_5594));
      bVar6 = 4 < uVar14;
      if (uVar14 != 5) {
        bVar6 = 1 < uVar14;
      }
      if (!bVar6 || (uVar14 == 5 || uVar14 == 2)) {
        puVar18 = (undefined1 *)(FUN_00030b88());
        FUN_000ae22c((int)((int)puVar18));
        puVar18 = (undefined1 *)(FUN_00030b88());
        iVar71 = FUN_000c79e4((void *)(puVar18),(void *)(local_5894));
        iVar10 = 2;
        if (iVar71 == 0) {
          puVar18 = (undefined1 *)(FUN_00030b88());
          cVar7 = FUN_000add5c((int)((int)puVar18));
          if (cVar7 != '\0') {
            puVar18 = (undefined1 *)(FUN_00030b88());
            iVar71 = FUN_000c78e0((void *)(puVar18),(void *)(local_5894));
            iVar10 = 4;
            if (iVar71 != 0) goto LAB_00046d3e;
          }
          iVar10 = 3;
        }
LAB_00046d3e:
        puVar18 = (undefined1 *)(FUN_00030b88());
        FUN_000aec6c((int)((int)puVar18));
        puVar17 = (undefined4 *)(auStack_559c);
        ceres_24f8a8((undefined4 *)(puVar17),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                     (undefined4)(0x107a));
        poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar17)));
        std____ostream_insert_char_std__char_traits_char(poVar15,"on Relocated result = ",0x16);
        poVar15 = (ostream *)((ostream *)std__ostream__operator(poVar15,iVar10));
        std____ostream_insert_char_std__char_traits_char(poVar15,", try=",6);
        poVar15 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar15,0)));
        std__operator(poVar15,"\n");
LAB_00046d90:
        ceres_24ff84((undefined4 *)(puVar17));
        puVar13 = (undefined1 *)(FUN_000298bc());
        FUN_0009b510((int)((int)puVar13),(undefined4)(iVar10));
      }
      else if (uVar14 == 3) {
        puVar18 = (undefined1 *)(FUN_00030b88());
        FUN_000ae22c((int)((int)puVar18));
        puVar18 = (undefined1 *)(FUN_00030b88());
        cVar7 = FUN_000add54((int)((int)puVar18));
        if (cVar7 == '\0') {
LAB_000484c8:
          puVar18 = (undefined1 *)(FUN_00030b88());
          cVar7 = FUN_000b0b48((int)((int)puVar18));
          if (cVar7 != '\0') {
            puVar18 = (undefined1 *)(FUN_00030b88());
            FUN_000b0b40((int)((int)puVar18),(undefined1)(0));
          }
          piVar76 = (int *)((int *)(local_599c + -0x30));
          *(undefined4 *)(local_599c + -0x2c) = 0;
          *(undefined4 *)(local_599c + -0x30) = 0;
          *(undefined4 *)(local_599c + -0x28) = 0;
          *(undefined4 *)(local_599c + -0x24) = 0;
          *(undefined4 *)(local_599c + -0x20) = 0;
          *(undefined4 *)(local_599c + -0x1c) = 0;
          *(undefined4 *)(local_599c + -0x18) = 0;
          *(undefined4 *)(local_599c + -0x14) = 0;
          *(undefined4 *)(local_599c + -0x10) = 0;
          FUN_0003b190((int)((int)piVar76));
          piVar48 = (int *)((int *)FUN_0002a36c());
          puVar17 = (undefined4 *)(local_58a4 + -0xd);
          (**(code **)(*piVar48 + 0xc4))(piVar48,puVar17);
          puVar18 = (undefined1 *)(FUN_00030b88());
          cVar7 = FUN_000c8ee8((void *)(puVar18),(int *)(piVar76),(undefined4 *)(puVar17),(void *)(local_5894));
          iVar10 = 3;
          if (cVar7 != '\0') {
            iVar10 = 2;
          }
          FUN_0002aa44((undefined4 *)(piVar76));
        }
        else {
          puVar18 = (undefined1 *)(FUN_00030b88());
          cVar7 = FUN_000b0b48((int)((int)puVar18));
          if (cVar7 != '\0') goto LAB_000484c8;
          puVar18 = (undefined1 *)(FUN_00030b88());
          iVar71 = FUN_000c79e4((void *)(puVar18),(void *)(local_5894));
          iVar10 = 3;
          if (iVar71 != 0) {
            iVar10 = 2;
          }
        }
        puVar18 = (undefined1 *)(FUN_00030b88());
        cVar7 = FUN_000b0b50((int)((int)puVar18));
        if (cVar7 == '\0') {
          puVar17 = (undefined4 *)(auStack_55ac);
          ceres_24f8a8((undefined4 *)(puVar17),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc")
                       ,(undefined4)(0x1093));
          poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar17)));
          std____ostream_insert_char_std__char_traits_char(poVar15,"on Relocated result = ",0x16);
          std__ostream__operator(poVar15,iVar10);
          goto LAB_00046d90;
        }
        puVar18 = (undefined1 *)(FUN_00030b88());
        FUN_000b0b58((int)((int)puVar18),(undefined1)(0));
        ceres_24f8a8((undefined4 *)(auStack_55a4),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                     (undefined4)(0x108f));
        poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_55a4)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar15,"Check Origin Pose Result = ",0x1b);
        std__ostream__operator(poVar15,iVar10);
        ceres_24ff84((undefined4 *)(auStack_55a4));
        puVar13 = (undefined1 *)(FUN_000298bc());
        FUN_0009b510((int)((int)puVar13),(undefined4)(2));
      }
      else if (uVar14 == 4) {
        puVar18 = (undefined1 *)(FUN_00030b88());
        FUN_000ae22c((int)((int)puVar18));
        piVar76 = (int *)(local_59b4 + -0x1b);
        local_59b4[-0x1a] = 0;
        local_59b4[-0x1b] = 0;
        local_59b4[-0x19] = 0;
        local_59b4[-0x18] = 0;
        local_59b4[-0x17] = 0;
        local_59b4[-0x16] = 0;
        local_59b4[-0x15] = 0;
        local_59b4[-0x14] = 0;
        local_59b4[-0x13] = 0;
        FUN_0003b190((int)((int)piVar76));
        piVar48 = (int *)((int *)FUN_0002a36c());
        puVar17 = (undefined4 *)(local_58a4 + -10);
        (**(code **)(*piVar48 + 0xc4))(piVar48,puVar17);
        puVar18 = (undefined1 *)(FUN_00030b88());
        iVar10 = FUN_000c85c0((void *)(puVar18),(int *)(piVar76),(undefined4 *)(puVar17),(void *)(local_5894));
        ceres_24f8a8((undefined4 *)(auStack_55b4),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                     (undefined4)(0x109f));
        poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_55b4)));
        std____ostream_insert_char_std__char_traits_char(poVar15,"on Relocated result = ",0x16);
        poVar15 = (ostream *)((ostream *)std__ostream__operator(poVar15,iVar10));
        std__endl_char_std__char_traits_char(poVar15);
        ceres_24ff84((undefined4 *)(auStack_55b4));
        puVar13 = (undefined1 *)(FUN_000298bc());
        FUN_0009b510((int)((int)puVar13),(undefined4)(iVar10));
        FUN_0002aa44((undefined4 *)(piVar76));
      }
      lVar88 = FUN_0004be44();
      iVar10 = (int)((ulonglong)(lVar88 - local_58d0) >> 0x20);
      bVar6 = iVar10 == 0;
      if (iVar10 == 0) {
        bVar6 = (uint)(lVar88 - local_58d0) < 0x30d41;
      }
      if (bVar6) {
        iVar46 = 0;
        iVar10 = local_58e8;
      }
      else {
        iVar10 = 2;
      }
    }
    cVar7 = FUN_00048e58((int)(3));
    if (cVar7 != '\0') {
      ceres_24f8a8((undefined4 *)(auStack_55bc),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x10a9));
      poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_55bc)));
      std__operator(poVar15,"relocation: recovery current pose");
      ceres_24ff84((undefined4 *)(auStack_55bc));
      puVar18 = (undefined1 *)(FUN_00030b88());
      pfVar50 = (float *)((float *)(local_58dc + -0x34));
      pfVar70 = (float *)((float *)(local_58dc + -0x3c));
      pfVar16 = (float *)((float *)(local_58dc + -0x38));
      cVar7 = FUN_000ae2dc((int)((int)puVar18),(undefined4 *)(pfVar70),(undefined4 *)(pfVar16),(float *)(pfVar50));
      local_58d0 = CONCAT44(local_58d0._4_4_,(int)cVar7);
      if (cVar7 != 0) {
        FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e77c));
        FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e838));
        puVar18 = (undefined1 *)(FUN_00030b88());
        FUN_000c2df8((int)((int)puVar18),(int *)(DAT_0048e634),(int)((int)(_Rb_tree_node_base *)local_58c0),
                     (pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048eb38),(char)('\0'),(char)('\x01'));
        if (local_5890 != (undefined1 *)0x0) {
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e838);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
        }
        FUN_0003b278(BITCAST(float, (*(int **)&DAT_0048e8b4)),(int *)((int *)(code *)local_58c8));
        FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048eb38));
        puVar17 = (undefined4 *)(local_5950);
        fVar77 = *pfVar70;
        fVar32 = *pfVar16;
        puVar29 = (undefined4 *)(local_5950 + -0x16);
        fVar23 = *pfVar50;
        local_5950[-0x11] = 0;
        *(float *)(local_5894 + 4) = fVar77;
        *(float *)(local_5894 + 0x10) = fVar77;
        *(float *)(local_5894 + 8) = fVar32;
        *(float *)(local_5894 + 0x14) = fVar32;
        *(float *)(local_5894 + 0xc) = fVar23;
        *(float *)(local_5894 + 0x18) = fVar23;
        local_5950[-0x15] = 0;
        local_5950[-0x14] = 0;
        local_5950[-0x13] = local_5950 + -0x15;
        local_5950[-0x12] = local_5950 + -0x15;
        *(float *)local_5894 = 0.0;
        FUN_00033078((int *)(aiStack_55c4),(int)((int)puVar29),(int *)((int *)local_5894));
        if (*(code **)(*DAT_0048e634 + 0x28) == (code *)local_58b8[0x317]) {
          piVar48 = (int *)((int *)DAT_0048e634[0x70]);
        }
        else {
          piVar48 = (int *)((int *)(**(code **)(*DAT_0048e634 + 0x28))());
        }
        (**(code **)(*piVar48 + 0x54))(piVar48,puVar29,1);
        FUN_00037220(BITCAST(float, *(undefined8 *)pfVar70),
                     BITCAST(float, ((ulonglong)*(undefined8 *)pfVar70 >> 0x20)),*pfVar50);
        puVar18 = (undefined1 *)(FUN_00030b88());
        fVar23 = FUN_000b0504((int)((int)puVar18));
        uVar14 = in_fpscr & 0xfffffff | (uint)(fVar23 < 0.0) << 0x1f | (uint)(fVar23 == 0.0) << 0x1e
        ;
        in_fpscr = uVar14 | (uint)NAN(fVar23) << 0x1c;
        bVar9 = (byte)(uVar14 >> 0x18);
        if (!(bool)(bVar9 >> 6 & 1) && bVar9 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          ceres_24f8a8((undefined4 *)(auStack_55cc),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc")
                       ,(undefined4)(0x10be));
          poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_55cc)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar15,"relocation_compensation=",0x18);
          std__ostream___M_insert_double((double)fVar23);
          ceres_24ff84((undefined4 *)(auStack_55cc));
          (**(code **)(*DAT_0048eb34 + 0x2c))(SUB84((double)fVar23,0));
        }
        FUN_000307f4((undefined4)(puVar29),(void *)((void *)puVar17[-0x14]));
        if (local_5890 != (undefined1 *)0x0) {
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048eb38);
        }
        FUN_00048dfc((int)(0x29));
        iVar10 = 1;
        iVar46 = (int)(float)local_58d0;
      }
      FUN_00048dfc((int)(4));
      pcVar53 = (char *)(FUN_000298bc());
      FUN_0009bd90((char *)(pcVar53),(int)(5));
    }
    cVar7 = FUN_00048e58((int)(5));
    if (cVar7 != '\0') {
      ceres_24f8a8((undefined4 *)(auStack_55d4),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x10cc));
      poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_55d4)));
      std__operator(poVar15,"relocation: recovery breakpoint");
      ceres_24ff84((undefined4 *)(auStack_55d4));
      puVar18 = (undefined1 *)(FUN_00030b88());
      FUN_000ae318((int)((int)puVar18),(undefined4 *)((undefined4 *)(local_58dc + -0x30)),
                   (undefined4 *)((undefined4 *)(local_58dc + -0x2c)),(undefined4 *)((undefined4 *)(local_58dc + -0x28)));
      if (extraout_r0 != 0) {
        FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e77c));
        FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e838));
        puVar18 = (undefined1 *)(FUN_00030b88());
        FUN_000c2df8((int)((int)puVar18),(int *)(DAT_0048e634),(int)((int)(_Rb_tree_node_base *)local_58c0),
                     (pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048eb38),(char)('\x01'),(char)('\0'));
        if (local_5890 != (undefined1 *)0x0) {
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e838);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
        }
      }
      puVar18 = (undefined1 *)(FUN_00030b88());
      FUN_000b8c0c((int)((int)puVar18));
      FUN_00048dfc((int)(6));
      pcVar53 = (char *)(FUN_000298bc());
      FUN_0009bd90((char *)(pcVar53),(int)(5));
      local_5910._0_4_ = -NAN;
    }
    cVar7 = FUN_00048e58((int)(0xd));
    if (cVar7 != '\0') {
      ceres_24f8a8((undefined4 *)(auStack_55dc),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x10dc));
      poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_55dc)));
      std__operator(poVar15,"relocation: calc theta");
      ceres_24ff84((undefined4 *)(auStack_55dc));
      puVar18 = (undefined1 *)(FUN_00030b88());
      FUN_000af7f4((int)((int)puVar18),(void *)(local_5898));
      puVar18 = (undefined1 *)(FUN_00030b88());
      FUN_000b0f18((int)((int)puVar18));
      FUN_00048dfc((int)(0xe));
    }
    puVar18 = (undefined1 *)(FUN_00030b88());
    ppVar65 = (pthread_mutex_t *)((pthread_mutex_t *)(local_58dc + -0x1c));
    pfVar50 = (float *)((float *)(local_58dc + -0x24));
    cVar7 = FUN_000ae498((int)((int)puVar18),(float *)(pfVar50),(float *)((float *)(local_58dc + -0x20)),
                         (float *)((float *)&ppVar65->__align));
    if (cVar7 == '\0') {
      if (iVar10 != 2) goto LAB_0004440a;
LAB_00046a98:
      FUN_00036e90();
    }
    else {
      uVar80 = *(undefined8 *)pfVar50;
      FUN_00037220(BITCAST(float, uVar80),BITCAST(float, ((ulonglong)uVar80 >> 0x20)),BITCAST(float, (ppVar65->__data).__lock))
      ;
      if (iVar10 == 2) goto LAB_00046a98;
LAB_0004440a:
      if (iVar10 == 1) {
        FUN_00028e1c();
      }
    }
    if (iVar46 != 0) {
      FUN_000299cc((int)(*local_588c));
      ceres_24f8a8((undefined4 *)(auStack_575c),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x173e));
      poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_575c)));
      std__operator(poVar15,"range cleared, to wait new data");
      ceres_24ff84((undefined4 *)(auStack_575c));
      local_58e8 = 1;
      goto LAB_00042692;
    }
  }
  puVar18 = (undefined1 *)(FUN_00030b88());
  cVar7 = FUN_000b0330((int)((int)puVar18));
  if ((cVar7 != '\0') && (*local_58d4 != 0)) {
    puVar18 = (undefined1 *)(FUN_00030b88());
    ppiVar5 = (int **)(local_5898);
    FUN_000b0d58((void *)(local_5894),(undefined4)(puVar18),(void *)(local_5898),(int *)(local_5970),(undefined4)(0),(char)('\0'));
    puVar18 = (undefined1 *)(FUN_00030b88());
    uVar80 = FUN_000b5700((undefined4)(puVar18),(int)((int)ppiVar5));
    psVar47 = (string *)(local_58a8);
    *(float *)local_58a8 = BITCAST(float, uVar80);
    *(float *)(local_58a8 + 4) = BITCAST(float, ((ulonglong)uVar80 >> 0x20));
    puVar18 = (undefined1 *)(FUN_00030b88());
    FUN_000b02c8((undefined4)(SUB84(*(double *)psVar47,0)),(undefined4)((int)((ulonglong)*(double *)psVar47 >> 0x20)),
                 (int)((int)puVar18));
    ceres_24f8a8((undefined4 *)(auStack_5754),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0x1751));
    poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_5754)));
    std____ostream_insert_char_std__char_traits_char
              (poVar15,"Current PointCloud Centroid: ( ",0x1f);
    poVar15 = (ostream *)(std__ostream___M_insert_double((double)*(float *)psVar47));
    std____ostream_insert_char_std__char_traits_char(poVar15," , ",3);
    poVar15 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(psVar47 + 4)));
    std____ostream_insert_char_std__char_traits_char(poVar15,")",1);
    std__endl_char_std__char_traits_char(poVar15);
    ceres_24ff84((undefined4 *)(auStack_5754));
  }
  local_58c0 = FUN_0004be44();
  puVar18 = (undefined1 *)(FUN_00030b88());
  cVar7 = FUN_000af7cc((int)((int)puVar18));
  lVar88 = FUN_0004be44();
  puVar13 = (undefined1 *)(local_5920);
  if (cVar7 == '\0') {
    (*(undefined1 *)&DAT_0048e7e9) = 1;
    FUN_00027560((uint *)((uint *)local_53d8),(char *)("RRT end vm:"));
    FUN_0004ad6c((undefined4 *)(local_53d8));
    if (local_53d8[0] != auStack_53d0) {
      operator_delete(local_53d8[0]);
    }
    local_59b8 = local_59a0;
  }
  else {
    if (local_59b8 != 0) {
      puVar39 = (uint *)((uint *)(local_5920 + -8));
      FUN_00027560((uint *)(puVar39),(char *)("RRT start vm:"));
      FUN_0004ad6c((undefined4 *)(puVar39));
      if ((undefined1 *)*puVar39 != puVar13) {
        operator_delete((undefined1 *)*puVar39);
      }
      *(undefined4 *)(local_58dc + -0x54) = 0;
      puVar17 = (undefined4 *)((undefined4 *)(local_58dc + -0x54));
      (*(undefined1 *)&DAT_0048e7e9) = 0;
      piVar48 = (int *)(operator_new(8));
      psVar47 = (string *)(local_5894);
      puVar18 = (undefined1 *)(local_58b8[0x4fa]);
      piVar48[1] = 0x3b541;
      *(int **)local_5894 = (int *)(piVar48);
      *piVar48 = (int)(puVar18 + 8);
      std__thread___M_start_thread(puVar17,local_5894,local_5960);
      if (*(int **)psVar47 != (int *)0x0) {
        (**(code **)(**(int **)psVar47 + 4))();
      }
      if (*(int *)(local_58dc + -0x58) != 0) goto LAB_00046c96;
      *(undefined4 *)(local_58dc + -0x58) = *puVar17;
      std__thread__detach();
    }
    local_59b8 = 0;
  }
  local_58c8 = FUN_0004be44();
  local_5958 = (undefined1 *)(auStack_56e8);
  ceres_24f8a8((undefined4 *)(auStack_574c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x1773)
              );
  poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_574c)));
  std____ostream_insert_char_std__char_traits_char(poVar15,"RRT debug time=",0xf);
  uVar14 = (uint)local_5940;
  iVar46 = local_5940._4_4_;
  uVar89 = __aeabi_uldivmod(CONCAT44(-local_5940._4_4_ - (uint)((uint)local_5940 != 0),
                                     -(uint)local_5940),1000);
  poVar15 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar89 >> 0x20),poVar15)));
  std____ostream_insert_char_std__char_traits_char(poVar15," (",2);
  uVar89 = __aeabi_uldivmod(CONCAT44((local_58b0._4_4_ - iVar46) -
                                     (uint)((float *)local_58b0 < uVar14),
                                     (int)(float *)local_58b0 - uVar14),1000);
  poVar15 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar89 >> 0x20),poVar15)));
  std____ostream_insert_char_std__char_traits_char(poVar15," / ",3);
  uVar89 = __aeabi_uldivmod(CONCAT44((local_58c0._4_4_ - local_58b0._4_4_) -
                                     (uint)((_Rb_tree_node_base *)local_58c0 < (float *)local_58b0),
                                     (int)(_Rb_tree_node_base *)local_58c0 -
                                     (int)(float *)local_58b0),1000);
  poVar15 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar89 >> 0x20),poVar15)));
  std____ostream_insert_char_std__char_traits_char(poVar15," / ",3);
  uVar89 = __aeabi_uldivmod(lVar88 - local_58c0,1000);
  poVar15 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar89 >> 0x20),poVar15)));
  std____ostream_insert_char_std__char_traits_char(poVar15," / ",3);
  uVar89 = __aeabi_uldivmod(CONCAT44(-(int)((ulonglong)lVar88 >> 0x20) - (uint)((int)lVar88 != 0),
                                     -(int)lVar88),1000);
  poVar15 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar89 >> 0x20),poVar15)));
  std____ostream_insert_char_std__char_traits_char(poVar15," / ",3);
  uVar89 = __aeabi_uldivmod(local_58c8,1000);
  poVar15 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar89 >> 0x20),poVar15)));
  std____ostream_insert_char_std__char_traits_char(poVar15,")",1);
  std__endl_char_std__char_traits_char(poVar15);
  ceres_24ff84((undefined4 *)(auStack_574c));
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e5d4));
  uVar14 = ((*(int *)&DAT_0048e5cc) - (*(int *)&DAT_0048e5c8) >> 3) * -0x49249249;
  if (uVar14 < 2) {
LAB_0004494c:
    if (local_5890 != (undefined1 *)0x0) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e5d4);
    }
LAB_0004495a:
    local_5970[1] = *local_5970;
  }
  else {
    fVar23 = ABS(*(float *)((*(int *)&DAT_0048e5c8) + 8));
    iVar46 = local_58e8;
    if ((int)uVar14 < 2) {
      uVar14 = in_fpscr & 0xfffffff | (uint)(fVar23 < 0.05) << 0x1f | (uint)(fVar23 == 0.05) << 0x1e
      ;
      in_fpscr = uVar14 | (uint)NAN(fVar23) << 0x1c;
      bVar9 = (byte)(uVar14 >> 0x18);
      if (!(bool)(bVar9 >> 6 & 1) && bVar9 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
      goto LAB_0004494c;
    }
    else {
      if ((int)uVar14 < 4) {
        iVar10 = 1;
      }
      else {
        iVar67 = *(int *)((*(int *)&DAT_0048e5c8) + 0x28);
        iVar10 = 1;
        iVar71 = *(int *)((*(int *)&DAT_0048e5c8) + 0x2c);
        iVar11 = (*(int *)&DAT_0048e5c8);
        do {
          iVar10 = iVar10 + 2;
          piVar48 = (int *)((int *)(iVar11 + 0x9c));
          uVar78 = *(int *)(iVar11 + 0x60) - iVar67;
          pfVar50 = (float *)((float *)(iVar11 + 0x40));
          uVar73 = (int)uVar78 >> 0x1f;
          uVar33 = *(int *)(iVar11 + 100) - iVar71;
          iVar67 = *(int *)(iVar11 + 0x98);
          uVar43 = *piVar48 - *(int *)(iVar11 + 100);
          uVar1 = (int)uVar33 >> 0x1f;
          pfVar16 = (float *)((float *)(iVar11 + 0x78));
          uVar24 = (int)uVar43 >> 0x1f;
          uVar74 = iVar67 - *(int *)(iVar11 + 0x60);
          uVar59 = (int)uVar74 >> 0x1f;
          HintPreloadData(iVar11 + 0x2e0);
          iVar11 = iVar11 + 0x70;
          fVar23 = ABS(*pfVar16) + ABS(*pfVar50) + fVar23;
          iVar46 = iVar46 + ((uVar33 ^ uVar1) - uVar1) + ((uVar78 ^ uVar73) - uVar73) +
                   ((uVar74 ^ uVar59) - uVar59) + ((uVar43 ^ uVar24) - uVar24);
          iVar71 = *piVar48;
        } while (iVar10 != (uVar14 - 4 & 0xfffffffe) + 3);
      }
      iVar71 = (*(int *)&DAT_0048e5c8) + iVar10 * 0x38;
      do {
        iVar10 = iVar10 + 1;
        uVar59 = *(int *)(iVar71 + 0x2c) - *(int *)(iVar71 + -0xc);
        uVar24 = *(int *)(iVar71 + 0x28) - *(int *)(iVar71 + -0x10);
        uVar73 = (int)uVar59 >> 0x1f;
        uVar1 = (int)uVar24 >> 0x1f;
        fVar23 = fVar23 + ABS(*(float *)(iVar71 + 8));
        iVar46 = iVar46 + ((uVar59 ^ uVar73) - uVar73) + ((uVar24 ^ uVar1) - uVar1);
        iVar71 = iVar71 + 0x38;
      } while (iVar10 < (int)uVar14);
      uVar14 = in_fpscr & 0xfffffff | (uint)(fVar23 < 0.05) << 0x1f | (uint)(fVar23 == 0.05) << 0x1e
      ;
      in_fpscr = uVar14 | (uint)NAN(fVar23) << 0x1c;
      bVar9 = (byte)(uVar14 >> 0x18);
      if (!(bool)(bVar9 >> 6 & 1) && bVar9 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
      goto LAB_0004494c;
    }
    if (local_5890 != (undefined1 *)0x0) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e5d4);
    }
    if (5 < iVar46) goto LAB_0004495a;
    pvVar55 = (void *)((void *)local_5970[1]);
    if (pvVar55 == (void *)local_5970[2]) {
      FUN_0002f218((int *)(local_5970),(void *)(local_5898));
    }
    else {
      pvVar66 = (void *)((void *)0x0);
      if (pvVar55 != (void *)0x0) {
        pvVar66 = (void *)(memcpy(pvVar55,local_5898,0x1c28));
      }
      local_5970[1] = (int)pvVar66 + 0x1c28;
    }
    pvVar55 = (void *)((void *)*local_5970);
    if ((0x5477 < local_5970[1] - (int)pvVar55) &&
       (pvVar66 = (void *)((void *)(local_5970[1] + -0x3850)), pvVar55 != pvVar66)) {
      pvVar55 = (void *)(memmove(pvVar55,pvVar66,0x3850));
      local_5970[1] = (int)pvVar55 + (local_5970[1] - (int)pvVar66);
    }
  }
  iVar46 = *local_588c;
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(iVar46 + 0x7c)));
  if (local_5890 != (undefined1 *)0x0) {
    pthread_mutex_unlock((pthread_mutex_t *)(iVar46 + 0x7c));
  }
  local_59d0 = FUN_0004be44();
  puVar13 = (undefined1 *)(local_5978 + 0x88);
  iVar46 = local_58e8;
  iVar10 = local_58e8;
  do {
    iVar46 = iVar46 + 8;
    fVar23 = *(float *)(puVar13 + -0x58);
    uVar14 = in_fpscr & 0xfffffff | (uint)(fVar23 < 0.0) << 0x1f | (uint)(fVar23 == 0.0) << 0x1e;
    in_fpscr = uVar14 | (uint)NAN(fVar23) << 0x1c;
    bVar9 = (byte)(uVar14 >> 0x18);
    HintPreloadData(puVar13);
    iVar10 = (uint)(!(bool)(bVar9 >> 6 & 1) && bVar9 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) +
             (uint)(0.0 < *(float *)(puVar13 + -0x5c)) +
             (uint)(0.0 < *(float *)(puVar13 + -100)) +
             (uint)(0.0 < *(float *)(puVar13 + -0x68)) +
             (uint)(0.0 < *(float *)(puVar13 + -0x70)) +
             (uint)(0.0 < *(float *)(puVar13 + -0x74)) + iVar10 +
             (uint)(0.0 < *(float *)(puVar13 + -0x6c)) + (uint)(0.0 < *(float *)(puVar13 + -0x60));
    puVar13 = (undefined1 *)(puVar13 + 0x20);
  } while (iVar46 != 0x160);
  pfVar50 = (float *)((float *)(local_5978 + 0x594));
  do {
    fVar23 = *pfVar50;
    pfVar50 = (float *)(pfVar50 + 1);
    uVar14 = in_fpscr & 0xfffffff | (uint)(fVar23 < 0.0) << 0x1f | (uint)(fVar23 == 0.0) << 0x1e;
    in_fpscr = uVar14 | (uint)NAN(fVar23) << 0x1c;
    bVar9 = (byte)(uVar14 >> 0x18);
    iVar10 = iVar10 + (uint)(!(bool)(bVar9 >> 6 & 1) && bVar9 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)
                            );
  } while (pfVar50 != (float *)(local_5978 + 0x5b4));
  puVar18 = (undefined1 *)(FUN_00030b88());
  fVar23 = FUN_000aeae8((undefined4)(puVar18),(int)((int)local_5898));
  if ((iVar10 < 10) ||
     (in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar23 < 0.04) << 0x1f |
                 (uint)(fVar23 == 0.04) << 0x1e | (uint)(0.04 <= fVar23) << 0x1d, (int)in_fpscr < 0)
     ) {
    zlog_logl_18ec7c((int)(3),(char *)("laser obs_count=%d, area=%f/%f"),iVar10);
    puVar17 = (undefined4 *)((undefined4 *)(local_5958 + -0x5c));
    ceres_24f8a8((undefined4 *)(puVar17),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0x1790));
    poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar17)));
    std____ostream_insert_char_std__char_traits_char(poVar15,"laser data error, count=",0x18);
    poVar15 = (ostream *)((ostream *)std__ostream__operator(poVar15,iVar10));
    std____ostream_insert_char_std__char_traits_char(poVar15,",area=",6);
    poVar15 = (ostream *)(std__ostream___M_insert_double((double)fVar23));
    std____ostream_insert_char_std__char_traits_char(poVar15,"/",1);
    std__ostream___M_insert_double(0.03999999910593033);
    ceres_24ff84((undefined4 *)(puVar17));
    if (DAT_0048e7e4 == '\0') {
      lVar88 = FUN_0004be44();
      DAT_0048e9cc = (undefined4)((ulonglong)lVar88 >> 0x20);
      DAT_0048e9c8 = (undefined4)lVar88;
      puVar17 = (undefined4 *)((undefined4 *)(local_5958 + -0x54));
      DAT_0048e7e4 = '\x01';
      ceres_24f8a8((undefined4 *)(puVar17),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x1794));
      poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar17)));
      std__operator(poVar15,"laser_covering_timer start!");
    }
    else {
      lVar87 = FUN_0004be44();
      lVar88 = CONCAT44(DAT_0048e9cc,DAT_0048e9c8);
      iVar46 = (int)((ulonglong)(lVar87 - lVar88) >> 0x20);
      bVar6 = iVar46 == 0;
      if (iVar46 == 0) {
        bVar6 = (uint)(lVar87 - lVar88) < 0x3938701;
      }
      if (bVar6) goto LAB_00044b54;
      FUN_00029938((int)(3),(int *)((int *)*local_58d4));
      puVar17 = (undefined4 *)((undefined4 *)(local_5958 + -0x4c));
      DAT_0048e7e4 = '\0';
      ceres_24f8a8((undefined4 *)(puVar17),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x179a));
      poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar17)));
      std__operator(poVar15,"Laser_data error end");
    }
    ceres_24ff84((undefined4 *)(puVar17));
    lVar88 = CONCAT44(DAT_0048e9cc,DAT_0048e9c8);
  }
  else {
    DAT_0048e7e4 = '\0';
    lVar88 = FUN_0004be44();
  }
LAB_00044b54:
  piVar48 = (int *)(local_5984);
  DAT_0048e9cc = (undefined4)((ulonglong)lVar88 >> 0x20);
  DAT_0048e9c8 = (undefined4)lVar88;
  FUN_00034828((int *)(local_5984),(int)((int)local_5898));
  local_5a40 = (undefined1 *)(auStack_4ee8);
  pfVar16 = (float *)((float *)(local_5978 + 0x18));
  local_5928 = (float *)(local_4f38);
  memset(local_4f38,0,0x5a0);
  iVar46 = *piVar48;
  local_58c8 = CONCAT44(local_58c8._4_4_,iVar10);
  iVar10 = piVar48[1] - iVar46 >> 4;
  local_58c0._0_4_ = (_Rb_tree_node_base *)((_Rb_tree_node_base *)local_58e8);
  pfVar50 = (float *)(local_4f38);
  if (local_58e8 < iVar10) {
    do {
      iVar11 = (int)(_Rb_tree_node_base *)local_58c0 * 0x10;
      iVar71 = (int)(_Rb_tree_node_base *)local_58c0 + 1;
      puVar34 = (undefined8 *)((undefined8 *)(iVar46 + iVar11));
      pfVar70 = (float *)(pfVar16);
      local_58c0._0_4_ = (_Rb_tree_node_base *)((_Rb_tree_node_base *)iVar71);
      if (iVar71 < iVar10) {
        do {
          iVar11 = iVar11 + 0x10;
          fVar23 = pfVar16[-1];
          uVar14 = in_fpscr & 0xfffffff;
          uVar73 = uVar14 | (uint)(fVar23 < 0.0) << 0x1f | (uint)(fVar23 == 0.0) << 0x1e;
          in_fpscr = uVar73 | (uint)NAN(fVar23) << 0x1c;
          bVar9 = (byte)(uVar73 >> 0x18);
          if (!(bool)(bVar9 >> 6 & 1) && bVar9 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            fVar23 = *pfVar70;
            uVar14 = uVar14 | (uint)(fVar23 < 0.0) << 0x1f | (uint)(fVar23 == 0.0) << 0x1e;
            in_fpscr = uVar14 | (uint)NAN(fVar23) << 0x1c;
            bVar9 = (byte)(uVar14 >> 0x18);
            if (!(bool)(bVar9 >> 6 & 1) && bVar9 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
              local_58b0 = CONCAT44(local_58b0._4_4_,puVar34);
              fVar23 = hypotf(BITCAST(float, *puVar34) - *(float *)(iVar46 + iVar11),
                              BITCAST(float, ((ulonglong)*puVar34 >> 0x20)) - ((float *)(iVar46 + iVar11))[1]
                             );
              in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar23 < 1.0) << 0x1f |
                         (uint)(fVar23 == 1.0) << 0x1e | (uint)(1.0 <= fVar23) << 0x1d;
              puVar34 = (undefined8 *)((undefined8 *)(float *)local_58b0);
              if ((int)in_fpscr < 0) {
                *pfVar50 = BITCAST(float, ((int)*pfVar50 + 1));
                local_4f38[iVar71] = BITCAST(float, ((int)local_4f38[iVar71] + 1));
              }
            }
          }
          iVar46 = *piVar48;
          iVar71 = iVar71 + 1;
          pfVar70 = (float *)(pfVar70 + 1);
        } while (iVar71 < piVar48[1] - iVar46 >> 4);
      }
      iVar46 = *piVar48;
      pfVar50 = (float *)(pfVar50 + 1);
      pfVar16 = (float *)(pfVar16 + 1);
      iVar10 = piVar48[1] - iVar46 >> 4;
    } while ((int)(_Rb_tree_node_base *)local_58c0 < iVar10);
  }
  uVar28 = (code *)local_58c8;
  if (0 < iVar10) {
    puVar17 = (undefined4 *)((undefined4 *)(iVar46 + 4));
    pfVar50 = (float *)((float *)(local_5978 + 0x14));
    iVar46 = local_58e8;
    iVar71 = local_58e8;
    do {
      fVar23 = *pfVar50;
      pfVar50 = (float *)(pfVar50 + 1);
      uVar14 = in_fpscr & 0xfffffff | (uint)(fVar23 < 0.0) << 0x1f | (uint)(fVar23 == 0.0) << 0x1e;
      in_fpscr = uVar14 | (uint)NAN(fVar23) << 0x1c;
      bVar9 = (byte)(uVar14 >> 0x18);
      if ((!(bool)(bVar9 >> 6 & 1) && bVar9 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
         ((int)local_5928[iVar46] < 2)) {
        iVar71 = iVar71 + 1;
        *puVar17 = 0;
        puVar17[-1] = 0;
      }
      iVar46 = iVar46 + 1;
      puVar17 = (undefined4 *)(puVar17 + 4);
    } while (iVar10 != iVar46);
    if (iVar71 != 0) {
      ceres_24f8a8((undefined4 *)(auStack_5574),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x6b9));
      poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_5574)));
      std____ostream_insert_char_std__char_traits_char(poVar15,"remove noise c=",0xf);
      std__ostream__operator(poVar15,iVar71);
      ceres_24ff84((undefined4 *)(auStack_5574));
    }
  }
  piVar48 = (int *)((int *)*local_58d4);
  if (piVar48 != (int *)0x0) {
    (**(code **)(*piVar48 + 0x60))(piVar48,local_5984);
  }
  puVar17 = (undefined4 *)((undefined4 *)(local_5958 + -0x44));
  ceres_24f8a8((undefined4 *)(puVar17),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x17c2)
              );
  poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar17)));
  std____ostream_insert_char_std__char_traits_char(poVar15,"index ",6);
  puVar13 = (undefined1 *)(local_58dc);
  local_5a2c = (int *)((int *)(local_58dc + -0x7c));
  std__ostream__operator(poVar15,*(int *)(local_58dc + -0x7c));
  ceres_24ff84((undefined4 *)(puVar17));
  iVar46 = *(int *)(puVar13 + -0x7c);
  if (iVar46 == (iVar46 / 10) * 10) {
    FUN_000279c0((uint *)((uint *)local_53c0),(undefined4)(local_58b8[0x568]),(size_t)(0x10),(char *)("%d"),(undefined1)((char)iVar46));
    psVar26 = (string *)((string *)std____cxx11__string__replace((uint)local_53c0,0,(char *)0x0,0x3ccaf8));
    psVar47 = (string *)(local_5894);
    std____cxx11__string__string(local_5894,psVar26);
    psVar26 = (string *)((string *)std____cxx11__string__append((char *)psVar47));
    std____cxx11__string__string(local_58a8,psVar26);
    pfVar50 = (float *)(*(float **)psVar47);
    if (pfVar50 != local_58e0) {
      operator_delete(pfVar50);
    }
    if (local_53c0[0] != auStack_53b8) {
      operator_delete(local_53c0[0]);
    }
    local_53a8[0] = (undefined1 *)(auStack_53a0);
    FUN_000274ec((uint *)((uint *)local_53a8),(undefined1 *)(*(undefined1 **)local_58a8),
                 (int)((int)(*(undefined1 **)local_58a8 + (int)*(float *)(local_58a8 + 4))));
    FUN_0004ad6c((undefined4 *)(local_53a8));
    if (local_53a8[0] != auStack_53a0) {
      operator_delete(local_53a8[0]);
    }
    if (*(undefined1 **)local_58a8 != local_5990 + -0x28) {
      operator_delete(*(undefined1 **)local_58a8);
    }
  }
  piVar48 = (int *)(local_58d4);
  if (*local_58d4 != 0) {
    puVar18 = (undefined1 *)(FUN_00030b88());
    psVar47 = (string *)(local_5894);
    FUN_000b0d58((void *)(local_5894),(undefined4)(puVar18),(void *)(local_5898),(int *)(local_5970),(undefined4)(0),(char)('\0'));
    puVar18 = (undefined1 *)(FUN_00030b88());
    fVar23 = FUN_000b6ef4((undefined4)(puVar18),(int)((int)psVar47));
    (**(code **)(*(int *)*piVar48 + 0x58))((int *)*piVar48,uVar28);
    puVar17 = (undefined4 *)((undefined4 *)(local_5958 + -0x3c));
    ceres_24f8a8((undefined4 *)(puVar17),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0x17ce));
    poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar17)));
    std____ostream_insert_char_std__char_traits_char(poVar15,"range_area=",0xb);
    std__ostream___M_insert_double((double)fVar23);
    ceres_24ff84((undefined4 *)(puVar17));
  }
  piVar48 = (int *)(local_588c);
  pdVar19 = (double *)((double *)((int)local_5898[2] + (int)*local_5898));
  pdVar44 = (double *)((double *)
            ((int)local_5898[3] +
            (int)local_5898[1] + (uint)CARRY4((uint)local_5898[2],(uint)*local_5898)));
  local_58b0 = CONCAT44(pdVar44,pdVar19);
  cartographer_201e88((undefined4 *)(local_588c + -6),(undefined4)((int)pdVar44 * 4),(undefined4)((int)pdVar19 * 10),
                      (undefined4)(((int)pdVar44 +
                      ((int)pdVar44 * 4 | (uint)pdVar19 >> 0x1e) +
                      (uint)CARRY4((uint)pdVar19,(int)pdVar19 * 4)) * 2 +
                      (uint)CARRY4((int)pdVar19 * 5,(int)pdVar19 * 5)));
  iVar10 = piVar48[-6];
  iVar71 = piVar48[-5];
  local_59d8 = FUN_0004be44();
  FUN_0002e638();
  iVar46 = FUN_0003efd0((double *)(pdVar19),(double *)(pdVar44),(longlong *)((longlong *)local_591c));
  if (iVar46 != 0) {
    puVar17 = (undefined4 *)((undefined4 *)(local_5958 + -0x34));
    ceres_24f8a8((undefined4 *)(puVar17),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0x17ff));
    poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar17)));
    std__operator(poVar15,"may be kidnapped.");
    ceres_24ff84((undefined4 *)(puVar17));
  }
  local_59e0 = FUN_0004be44();
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048eb38));
  puVar17 = (undefined4 *)(local_5950);
  uVar28 = *(undefined4 *)local_59ec;
  uVar40 = *(undefined4 *)(local_59ec + 4);
  uVar41 = *(undefined4 *)(local_59ec + 8);
  puVar37 = (undefined4 *)(local_5950 + -2);
  local_58c0 = CONCAT44(local_58c0._4_4_,DAT_0048eb34);
  iVar46 = *DAT_0048eb34;
  local_5950[-2] = iVar10;
  local_5950[-1] = iVar71;
  uVar45 = *(undefined4 *)(iVar46 + 8);
  *local_5950 = uVar28;
  local_5950[1] = uVar40;
  local_5950[2] = uVar41;
  local_58c8 = CONCAT44(local_58c8._4_4_,uVar45);
  puVar13 = (undefined1 *)(FUN_000298bc());
  cVar7 = FUN_0009bd88((int)((int)puVar13));
  puVar29 = (undefined4 *)(local_58a4);
  if (cVar7 == '\0') {
    iVar10 = local_5984[1];
    iVar46 = *local_5984;
    puVar75 = (undefined4 *)(local_58a4 + -0x19);
    local_58a4[-0x19] = 0;
    local_58a4[-0x18] = 0;
    uVar14 = iVar10 - iVar46;
    local_58a4[-0x17] = 0;
    puVar27 = (undefined4 *)((undefined4 *)0x0);
    if ((int)uVar14 >> 4 != 0) {
      if (0xfffffff < (uint)((int)uVar14 >> 4)) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      puVar27 = (undefined4 *)(operator_new(uVar14));
    }
    puVar29[-0x17] = uVar14 + (int)puVar27;
    *puVar75 = puVar27;
    puVar75 = (undefined4 *)((undefined4 *)*local_5984);
    puVar79 = (undefined4 *)((undefined4 *)local_5984[1]);
    puVar29[-0x18] = puVar27;
    if (puVar75 != puVar79) {
      puVar51 = (undefined4 *)(puVar75);
      puVar61 = (undefined4 *)(puVar27);
      do {
        if (puVar61 != (undefined4 *)0x0) {
          uVar28 = puVar51[1];
          uVar40 = puVar51[2];
          uVar41 = puVar51[3];
          *puVar61 = *puVar51;
          puVar61[1] = uVar28;
          puVar61[2] = uVar40;
          puVar61[3] = uVar41;
        }
        puVar51 = (undefined4 *)(puVar51 + 4);
        puVar61 = (undefined4 *)(puVar61 + 4);
      } while (puVar79 != puVar51);
      puVar27 = (undefined4 *)((undefined4 *)
                ((int)puVar27 + ((int)puVar79 - (int)(puVar75 + 4) & 0xfffffff0U) + 0x10));
    }
    puVar29[-0x18] = puVar27;
  }
  else {
    local_58a4[-0x18] = 0;
    local_58a4[-0x19] = 0;
    local_58a4[-0x17] = 0;
  }
  ppVar65 = (pthread_mutex_t *)(local_592c);
  uVar14 = *(uint *)(local_59ec + 4);
  iVar46 = *(int *)(local_59ec + 8);
  poVar15 = (ostream *)((ostream *)((int)local_592c + 0x110));
  puVar39 = (uint *)(&(local_592c->__data).__nusers);
  (local_592c->__data).__lock = *(int *)local_59ec;
  (ppVar65->__data).__count = uVar14;
  (ppVar65->__data).__owner = iVar46;
  iVar46 = *(int *)((int)ppVar65 + 0x114);
  iVar10 = *(int *)((int)ppVar65 + 0x118);
  uVar28 = *(undefined4 *)((int)ppVar65 + 0x11c);
  *puVar39 = *(uint *)poVar15;
  (ppVar65->__data).field5_0x14.__spins = iVar46;
  ppVar65[1].__data.__lock = iVar10;
  *(undefined4 *)((int)ppVar65 + 0x1c) = uVar28;
  cartographer_21988c((undefined4 *)(local_5950 + 3),(int *)(puVar29 + -0x19),(float *)((float *)&ppVar65->__align));
  (*(code *)local_58c8)((_Rb_tree_node_base *)local_58c0,local_59c0,puVar37);
  if ((void *)puVar17[3] != (void *)0x0) {
    operator_delete((void *)puVar17[3]);
  }
  pvVar55 = (void *)((void *)puVar29[-0x19]);
  if (pvVar55 != (void *)0x0) {
    operator_delete(pvVar55);
  }
  if (local_5890 != (undefined1 *)0x0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048eb38);
  }
  if ((*(int *)&DAT_0048eab8) == 0) goto LAB_00042692;
  local_5a00 = (**(code **)(*DAT_0048eb34 + 0x28))();
  puVar17 = (undefined4 *)((undefined4 *)(local_5958 + -0x2c));
  ceres_24f8a8((undefined4 *)(puVar17),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x1815)
              );
  poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar17)));
  std____ostream_insert_char_std__char_traits_char(poVar15,"kick_occurred=",0xe);
  std__ostream___M_insert_bool(SUB41(poVar15,0));
  ceres_24ff84((undefined4 *)(puVar17));
  piVar48 = (int *)(FUN_000367b0((int *)(&DAT_0048eaac),(uint *)(local_58b4)));
  piVar76 = (int *)((int *)*local_58d4);
  if (piVar76 != (int *)0x0) {
    (**(code **)(*piVar76 + 0x84))(piVar76,*piVar48 + 0x50,*piVar48 + 0x10);
    piVar76 = (int *)((int *)*local_58d4);
    if (piVar76 != (int *)0x0) {
      (**(code **)(*piVar76 + 0x24))(piVar76,*piVar48 + 0x10);
    }
  }
  ppVar65 = (pthread_mutex_t *)(local_592c);
  iVar46 = *piVar48;
  ppVar58 = (pthread_mutex_t *)(local_592c + 8);
  local_59bc = (ostream *)((ostream *)((int)local_592c + 0x80));
  uVar28 = *(undefined4 *)(iVar46 + 0x14);
  uVar40 = *(undefined4 *)(iVar46 + 0x18);
  uVar41 = *(undefined4 *)(iVar46 + 0x1c);
  poVar15 = (ostream *)((ostream *)((int)local_592c + 0xe0));
  poVar36 = (ostream *)((ostream *)((int)local_592c + 0xa0));
  uVar45 = *(undefined4 *)(iVar46 + 0x98);
  (ppVar58->__data).__lock = *(int *)(iVar46 + 0x10);
  *(undefined4 *)((int)ppVar65 + 0xc4) = uVar28;
  *(undefined4 *)((int)ppVar65 + 200) = uVar40;
  *(undefined4 *)((int)ppVar65 + 0xcc) = uVar41;
  uVar28 = *(undefined4 *)(iVar46 + 0x24);
  local_5a04 = uVar45;
  *(undefined4 *)((int)ppVar65 + 0xd0) = *(undefined4 *)(iVar46 + 0x20);
  *(undefined4 *)((int)ppVar65 + 0xd4) = uVar28;
  uVar28 = *(undefined4 *)(iVar46 + 0x34);
  uVar40 = *(undefined4 *)(iVar46 + 0x38);
  uVar41 = *(undefined4 *)(iVar46 + 0x3c);
  *(undefined4 *)poVar15 = *(undefined4 *)(iVar46 + 0x30);
  *(undefined4 *)((int)ppVar65 + 0xe4) = uVar28;
  *(undefined4 *)((int)ppVar65 + 0xe8) = uVar40;
  *(undefined4 *)((int)ppVar65 + 0xec) = uVar41;
  uVar28 = *(undefined4 *)(iVar46 + 0x44);
  uVar40 = *(undefined4 *)(iVar46 + 0x48);
  uVar41 = *(undefined4 *)(iVar46 + 0x4c);
  ppVar65[10].__data.__lock = *(int *)(iVar46 + 0x40);
  *(undefined4 *)((int)ppVar65 + 0xf4) = uVar28;
  *(undefined4 *)((int)ppVar65 + 0xf8) = uVar40;
  *(undefined4 *)((int)ppVar65 + 0xfc) = uVar41;
  FUN_00027eb0();
  ppVar72 = (pthread_mutex_t *)(local_592c);
  poVar15 = (ostream *)(local_59bc);
  uVar28 = *(undefined4 *)((int)ppVar65 + 0xc4);
  uVar40 = *(undefined4 *)((int)ppVar65 + 200);
  uVar41 = *(undefined4 *)((int)ppVar65 + 0xcc);
  *(int *)local_59bc = (ppVar58->__data).__lock;
  *(undefined4 *)(poVar15 + 4) = uVar28;
  *(undefined4 *)(poVar15 + 8) = uVar40;
  *(undefined4 *)(poVar15 + 0xc) = uVar41;
  uVar28 = *(undefined4 *)((int)ppVar65 + 0xd4);
  *(undefined4 *)(poVar15 + 0x10) = *(undefined4 *)((int)ppVar65 + 0xd0);
  *(undefined4 *)(poVar15 + 0x14) = uVar28;
  uVar28 = *(undefined4 *)((int)ppVar72 + 0xe4);
  iVar46 = *(int *)((int)ppVar72 + 0xe8);
  uVar40 = *(undefined4 *)((int)ppVar72 + 0xec);
  *(undefined4 *)poVar36 = *(undefined4 *)((int)ppVar72 + 0xe0);
  *(undefined4 *)((int)ppVar65 + 0xa4) = uVar28;
  ppVar65[7].__data.__lock = iVar46;
  *(undefined4 *)((int)ppVar65 + 0xac) = uVar40;
  *(int *)((int)ppVar65 + 0xb0) = ppVar65[10].__data.__lock;
  *(undefined4 *)((int)ppVar65 + 0xb4) = *(undefined4 *)((int)ppVar65 + 0xf4);
  *(undefined4 *)((int)ppVar65 + 0xb8) = *(undefined4 *)((int)ppVar65 + 0xf8);
  *(undefined4 *)((int)ppVar65 + 0xbc) = *(undefined4 *)((int)ppVar65 + 0xfc);
  pdVar19 = (double *)((double *)FUN_000acbdc());
  ppVar65 = (pthread_mutex_t *)(local_592c);
  FUN_00036c74((double *)((double *)local_592c),(double *)(pdVar19));
  poVar15 = (ostream *)(local_5994);
  FUN_00036d10((undefined4 *)((undefined4 *)local_5994),(double *)((double *)ppVar58),(double *)((double *)ppVar65));
  FUN_000ed5ec((int)((int)local_5968),(undefined4 *)((undefined4 *)poVar15),(int)(1));
  FUN_000ed5ec((int)((int)local_596c),(undefined4 *)((undefined4 *)local_5994),(int)(1));
  psVar26 = (string *)(local_5894);
  FUN_0002e338((double *)((double *)local_5894),(double *)((double *)poVar36));
  psVar47 = (string *)(local_58a8);
  FUN_000278d0((double *)((double *)local_58a8),(double *)((double *)psVar26));
  dVar81 = *(double *)((int)local_592c + 0x80);
  dVar82 = *(double *)((int)local_592c + 0x88);
  fVar23 = (float)*(double *)(psVar47 + 0x10);
  puVar17 = (undefined4 *)((undefined4 *)(local_5958 + -0x24));
  local_5a0c = (float)dVar82;
  local_5a08 = (float)dVar81;
  local_59c8 = fVar23;
  ceres_24f8a8((undefined4 *)(puVar17),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x1857)
              );
  poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar17)));
  std____ostream_insert_char_std__char_traits_char(poVar15,"curpos-",7);
  poVar15 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1_02,poVar15)));
  std____ostream_insert_char_std__char_traits_char(poVar15,"=(",2);
  poVar15 = (ostream *)(std__ostream___M_insert_double((double)(float)dVar81));
  std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
  poVar15 = (ostream *)(std__ostream___M_insert_double((double)(float)dVar82));
  std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
  dVar81 = (double)fVar23;
  poVar15 = (ostream *)(std__ostream___M_insert_double(dVar81));
  std__operator(poVar15,")");
  ceres_24ff84((undefined4 *)(puVar17));
  FUN_0002e338((double *)((double *)psVar26),(double *)((double *)&DAT_0048e610));
  FUN_000278d0((double *)((double *)psVar47),(double *)((double *)psVar26));
  local_5964 = (undefined1 *)((code *)local_58b8[0x317]);
  if (*(code **)(*DAT_0048e634 + 0x28) == local_5964) {
    piVar48 = (int *)((int *)DAT_0048e634[0x70]);
  }
  else {
    piVar48 = (int *)((int *)(**(code **)(*DAT_0048e634 + 0x28))());
  }
  fVar23 = BITCAST(float, (**(code **)(*piVar48 + 0x48))(piVar48,*local_58b4));
  puVar17 = (undefined4 *)((undefined4 *)(local_5958 + -0x1c));
  local_5954 = fVar23;
  ceres_24f8a8((undefined4 *)(puVar17),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x1865)
              );
  poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar17)));
  std____ostream_insert_char_std__char_traits_char(poVar15,"node_id=",8);
  std__ostream__operator(poVar15,BITCAST(int, fVar23));
  ceres_24ff84((undefined4 *)(puVar17));
  local_59e8 = FUN_0004be44();
  puVar17 = (undefined4 *)(local_58a4);
  local_59f0 = (float *)(local_4998);
  piVar48 = (int *)(local_58a4 + -7);
  local_58a4[-7] = 0;
  local_58c0 = *(ulonglong *)local_5898;
  local_58a4[-6] = 0;
  local_5a18 = (int *)(local_5898[2]);
  piStack_5a14 = (int *)(local_5898[3]);
  local_58a4[-5] = 0;
  local_5998 = (uint **)(local_43f8);
  memset(local_59f0,0,0x5a0);
  memset(local_43f8,0,0x5a0);
  psVar26 = (string *)(local_5894);
  FUN_0002e338((double *)((double *)local_5894),(double *)((double *)poVar36));
  psVar47 = (string *)(local_58a8);
  FUN_000278d0((double *)((double *)local_58a8),(double *)((double *)psVar26));
  dVar82 = *(double *)(psVar47 + 0x10);
  local_5a20 = *(double *)((int)local_592c + 0x88);
  dVar86 = *(double *)((int)local_592c + 0x80);
  local_5a28 = FUN_0004be44();
  iVar46 = (*(int *)&DAT_0048e740);
  uVar14 = (*(int *)&DAT_0048e744) - (*(int *)&DAT_0048e740) >> 4;
  if (uVar14 < 10) {
    if ((void *)*piVar48 != (void *)0x0) {
      operator_delete((void *)*piVar48);
    }
    iVar46 = 0;
    pvVar55 = (void *)((void *)0x0);
  }
  else {
    if (uVar14 < 0x1e) {
      lVar88 = __aeabi_idivmod(0x168,uVar14 + 1);
      local_5a10 = (int)((ulonglong)lVar88 >> 0x20);
      local_598c = __aeabi_idiv(0x168,uVar14 + 1);
      psVar47 = (string *)(local_5894);
      iVar10 = 0;
      if (uVar14 != 0) {
        local_59fc = (int *)(&DAT_0048e740);
        local_58f0 = CONCAT44(local_58f0._4_4_,0xfffffff0);
        local_58b0 = CONCAT44(local_58b0._4_4_,local_58e8);
        fVar23 = BITCAST(float, VCVT_S32_TO_F32(local_598c,(byte)(in_fpscr >> 0x16) & 3));
        local_5908 = CONCAT44(local_5908._4_4_,&DAT_0048e740);
        local_58c8 = (ulonglong)local_598c;
        do {
          iVar46 = local_598c;
          uVar14 = 0;
          iVar10 = 0;
          local_58f8 = CONCAT44(local_58f8._4_4_,(int)(float *)local_58b0 << 4);
          local_5900 = CONCAT44(local_5900._4_4_,local_59fc);
          do {
            if ((float *)local_58b0 == (float *)0x0) {
              pfVar50 = (float *)((float *)*(int *)local_5908);
              uVar89 = __aeabi_uldivmod(CONCAT44(((int)pfVar50[3] - local_58c0._4_4_) -
                                                 (uint)((uint)pfVar50[2] <
                                                       (_Rb_tree_node_base *)local_58c0),
                                                 (int)pfVar50[2] -
                                                 (int)(_Rb_tree_node_base *)local_58c0),local_58c8);
              fVar32 = *pfVar50;
              puVar37 = (undefined4 *)((undefined4 *)puVar17[-6]);
              fVar77 = BITCAST(float, VCVT_S32_TO_F32(uVar14,(byte)(in_fpscr >> 0x16) & 3));
              *(ulonglong *)(psVar47 + 8) = uVar89 * CONCAT44(iVar10,uVar14) + local_58c0;
              puVar29 = (undefined4 *)((undefined4 *)puVar17[-5]);
              *(float *)psVar47 = fVar38 + ((fVar32 - fVar38) / fVar23) * fVar77;
              if (puVar37 != puVar29) goto LAB_00046ffa;
              FUN_00035acc((int *)(piVar48),(undefined4 *)((undefined4 *)psVar47));
            }
            else {
              pfVar50 = (float *)((float *)(*(int *)local_5900 + (uint)local_58f8));
              pfVar16 = (float *)((float *)(*(int *)local_5900 + (uint)local_58f0));
              fVar32 = pfVar16[2];
              local_58d0 = *(longlong *)(pfVar16 + 2);
              fVar35 = *pfVar16;
              uVar89 = __aeabi_uldivmod(CONCAT44(((int)pfVar50[3] - (int)pfVar16[3]) -
                                                 (uint)((uint)pfVar50[2] < BITCAST(uint, fVar32)),
                                                 (int)pfVar50[2] - BITCAST(int, fVar32)),local_58c8);
              fVar32 = *pfVar50;
              puVar37 = (undefined4 *)((undefined4 *)puVar17[-6]);
              fVar77 = BITCAST(float, VCVT_S32_TO_F32(uVar14,(byte)(in_fpscr >> 0x16) & 3));
              *(ulonglong *)(psVar47 + 8) = uVar89 * CONCAT44(iVar10,uVar14) + local_58d0;
              puVar29 = (undefined4 *)((undefined4 *)puVar17[-5]);
              *(float *)psVar47 = fVar35 + ((fVar32 - fVar35) / fVar23) * fVar77;
              if (puVar37 == puVar29) {
                FUN_00035acc((int *)(piVar48),(undefined4 *)((undefined4 *)psVar47));
              }
              else {
LAB_00046ffa:
                if (puVar37 != (undefined4 *)0x0) {
                  uVar28 = *(undefined4 *)(psVar47 + 4);
                  uVar40 = *(undefined4 *)(psVar47 + 8);
                  uVar41 = *(undefined4 *)(psVar47 + 0xc);
                  *puVar37 = *(undefined4 *)psVar47;
                  puVar37[1] = uVar28;
                  puVar37[2] = uVar40;
                  puVar37[3] = uVar41;
                }
                puVar17[-6] = puVar37 + 4;
              }
            }
            bVar6 = 0xfffffffe < uVar14;
            uVar14 = uVar14 + 1;
            iVar10 = iVar10 + (uint)bVar6;
          } while ((int)uVar14 < iVar46);
          iVar46 = (int)(float *)local_58b0 + 1;
          local_58b0 = CONCAT44(local_58b0._4_4_,iVar46);
          local_58f0 = CONCAT44(local_58f0._4_4_,(uint)local_58f0 + 0x10);
          iVar10 = (*(int *)&DAT_0048e744) - (*(int *)&DAT_0048e740) >> 4;
        } while (iVar46 < iVar10);
        iVar46 = (*(int *)&DAT_0048e740);
      }
      psVar47 = (string *)(local_5894);
      pfVar50 = (float *)((float *)(iVar46 + (iVar10 + -1) * 0x10));
      fVar32 = (float)dVar82;
      iVar46 = local_598c + local_5a10;
      fVar23 = *pfVar50;
      local_58b0._0_4_ = (float *)((float *)((int)(_Rb_tree_node_base *)local_58c0 + (int)local_5a18));
      local_58b0._4_4_ =
           (int)piStack_5a14 +
           (uint)CARRY4((uint)(_Rb_tree_node_base *)local_58c0,(uint)local_5a18) + local_58c0._4_4_;
      lVar88 = *(longlong *)(pfVar50 + 2);
      fVar38 = BITCAST(float, VCVT_S32_TO_F32(iVar46,(byte)(in_fpscr >> 0x16) & 3));
      local_58c8 = (ulonglong)iVar46;
      local_58d0._0_4_ = BITCAST(float, lVar88);
      local_58d0._4_4_ = (uint)((ulonglong)lVar88 >> 0x20);
      local_58f0 = CONCAT44((local_58b0._4_4_ - local_58d0._4_4_) -
                            (uint)((float *)local_58b0 < (uint)(float)local_58d0),
                            (int)(float *)local_58b0 - (int)(float)local_58d0);
      local_58c0 = (ulonglong)iVar46;
      local_58d0 = lVar88;
      do {
        bVar6 = local_58b0._4_4_ <= local_58d0._4_4_;
        if (local_58d0._4_4_ == local_58b0._4_4_) {
          bVar6 = (float *)local_58b0 <= (uint)(float)local_58d0;
        }
        if (bVar6) {
          pfVar50 = (float *)((float *)((*(int *)&DAT_0048e740) + (((*(int *)&DAT_0048e744) - (*(int *)&DAT_0048e740) & 0xfffffff0U) - 0x20)));
          uVar89 = __aeabi_uldivmod(CONCAT44((local_58b0._4_4_ - (int)pfVar50[3]) -
                                             (uint)((float *)local_58b0 < (uint)pfVar50[2]),
                                             (int)(float *)local_58b0 - (int)pfVar50[2]),local_58c8)
          ;
          uVar14 = (uint)uVar89;
          fVar77 = *pfVar50;
        }
        else {
          uVar89 = __aeabi_uldivmod(local_58f0,local_58c8);
          uVar14 = (uint)uVar89;
          fVar77 = fVar23;
        }
        fVar83 = BITCAST(float, VCVT_S32_TO_F32(iVar46,(byte)(in_fpscr >> 0x16) & 3));
        puVar37 = (undefined4 *)((undefined4 *)puVar17[-6]);
        lVar88 = (ulonglong)uVar14 * (local_58c0 & 0xffffffff);
        fVar35 = BITCAST(float, lVar88);
        puVar29 = (undefined4 *)((undefined4 *)puVar17[-5]);
        *(float *)psVar47 = fVar32 - fVar83 * ((fVar32 - fVar77) / fVar38);
        *(int *)(psVar47 + 8) = (int)(float *)local_58b0 - BITCAST(int, fVar35);
        *(uint *)(psVar47 + 0xc) =
             (local_58b0._4_4_ -
             ((int)((ulonglong)lVar88 >> 0x20) +
             (int)(uVar89 >> 0x20) * (int)(_Rb_tree_node_base *)local_58c0 +
             uVar14 * local_58c0._4_4_)) - (uint)((float *)local_58b0 < BITCAST(uint, fVar35));
        if (puVar37 == puVar29) {
          FUN_00035acc((int *)(piVar48),(undefined4 *)((undefined4 *)psVar47));
        }
        else {
          if (puVar37 != (undefined4 *)0x0) {
            uVar28 = *(undefined4 *)(psVar47 + 4);
            uVar40 = *(undefined4 *)(psVar47 + 8);
            uVar41 = *(undefined4 *)(psVar47 + 0xc);
            *puVar37 = *(undefined4 *)psVar47;
            puVar37[1] = uVar28;
            puVar37[2] = uVar40;
            puVar37[3] = uVar41;
          }
          puVar17[-6] = puVar37 + 4;
        }
        iVar10 = local_58c0._4_4_ + -1 +
                 (uint)((_Rb_tree_node_base *)local_58c0 != (_Rb_tree_node_base *)0x0);
        iVar46 = iVar46 + -1;
        local_58c0 = CONCAT44(iVar10,(int)(_Rb_tree_node_base *)local_58c0 + -1);
      } while (iVar46 != 0);
      *local_5928 = 0.0;
      local_5928[1] = 0.0;
      local_5928[2] = 0.0;
      local_58b0 = CONCAT44(local_58b0._4_4_,local_5978 + 0x14);
      fVar38 = (float)local_5a20;
      *(undefined4 *)local_5894 = 0;
      *(undefined4 *)(local_5894 + 4) = 0;
      *(undefined4 *)(local_5894 + 8) = 0;
      local_58c0 = CONCAT44(iVar10,local_59f0);
      iVar46 = local_58e8;
      do {
        while( true ) {
          fVar23 = BITCAST(float, VCVT_S32_TO_F32(iVar46,(byte)(in_fpscr >> 0x16) & 3));
          fVar35 = fmodf((*(float *)(*piVar48 + iVar46 * 0x10) - (fVar23 * 3.1415927) / 180.0) +
                         6.2831855,6.2831855);
          sincosf(fVar35,local_5884,&local_5888);
          fVar77 = local_5884[0];
          fVar23 = local_5888;
          fVar35 = roundf((fVar35 * 180.0) / 3.1415927);
          fVar83 = *(float *)local_58b0;
          local_58b0 = CONCAT44(local_58b0._4_4_,(float *)local_58b0 + 1);
          fVar85 = fVar64 + fVar23 * fVar83;
          fVar77 = local_597c + fVar77 * fVar83;
          fVar23 = hypotf((float)dVar86 - fVar85,fVar38 - fVar77);
          *(float *)(_Rb_tree_node_base *)local_58c0 = fVar23;
          local_58c0 = CONCAT44(local_58c0._4_4_,
                                (float *)((int)(_Rb_tree_node_base *)local_58c0 + 4));
          pfVar50 = (float *)(*(float **)(local_5894 + 8));
          *(float *)(local_58a8 + 4) = fVar23;
          pfVar16 = (float *)(*(float **)(local_5894 + 4));
          *(int *)local_58a8 = (int)fVar35 % 0x168;
          if (pfVar16 == pfVar50) {
            FUN_00035b50((int *)((int *)local_5894),(undefined4 *)((undefined4 *)local_58a8));
          }
          else {
            if (pfVar16 != (float *)0x0) {
              fVar35 = *(float *)(local_58a8 + 4);
              *pfVar16 = *(float *)local_58a8;
              pfVar16[1] = fVar35;
            }
            *(float **)(local_5894 + 4) = (float *)(pfVar16 + 2);
          }
          fVar77 = atan2f(fVar77 - fVar38,fVar85 - (float)dVar86);
          fVar77 = fmodf((fVar32 - fVar77) + 6.2831855,6.2831855);
          fVar77 = roundf((fVar77 * 180.0) / 3.1415927);
          *(float *)(local_58a8 + 4) = fVar23;
          pfVar16 = (float *)(BITCAST(float *, local_5928[1]));
          pfVar50 = (float *)(BITCAST(float *, local_5928[2]));
          *(int *)local_58a8 = (int)fVar77 % 0x168;
          if (pfVar16 == pfVar50) break;
          if (pfVar16 != (float *)0x0) {
            fVar23 = *(float *)(local_58a8 + 4);
            *pfVar16 = *(float *)local_58a8;
            pfVar16[1] = fVar23;
          }
          iVar46 = iVar46 + 1;
          local_5928[1] = BITCAST(float, (pfVar16 + 2));
          if (iVar46 == 0x168) goto LAB_000474c8;
        }
        FUN_00035b50((int *)((int *)local_5928),(undefined4 *)((undefined4 *)local_58a8));
        iVar46 = iVar46 + 1;
      } while (iVar46 != 0x168);
LAB_000474c8:
      memset(local_58a8,0,0x5a0);
      piVar31 = (int *)(BITCAST(int *, local_5928[1]));
      piVar76 = (int *)(BITCAST(int *, *local_5928));
      if (7 < (int)piVar31 - (int)*local_5928) {
        do {
          piVar21 = (int *)(piVar76 + 2);
          *(int *)(local_58a8 + *piVar76 * 4) = piVar76[1];
          piVar76 = (int *)(piVar21);
        } while (piVar31 != piVar21);
      }
      pvVar55 = (void *)(operator_new(0x5a0));
      memcpy(pvVar55,local_58a8,0x5a0);
      iVar46 = (int)pvVar55 + 0x5a0;
      if (*(void **)local_5894 != (void *)0x0) {
        operator_delete(*(void **)local_5894);
      }
      if (BITCAST(void *, *local_5928) != (void *)0x0) {
        operator_delete(BITCAST(void *, *local_5928));
      }
    }
    else {
      iVar46 = 0;
      pvVar55 = (void *)((void *)0x0);
    }
    lVar88 = FUN_0004be44();
    ceres_24f8a8((undefined4 *)(auStack_556c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0x1265));
    poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_556c)));
    std____ostream_insert_char_std__char_traits_char(poVar15,"interpolation_ts=",0x11);
    uVar89 = __aeabi_uldivmod(lVar88 - local_5a28,1000);
    poVar15 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar89 >> 0x20),poVar15)));
    std____ostream_insert_char_std__char_traits_char(poVar15," ,size=",7);
    std__ostream___M_insert_unsigned_long((ulong)poVar15);
    ceres_24ff84((undefined4 *)(auStack_556c));
    if ((void *)*piVar48 != (void *)0x0) {
      operator_delete((void *)*piVar48);
    }
  }
  (*(int *)&DAT_0048e744) = (*(int *)&DAT_0048e740);
  if (local_5954 == (float)local_5910) {
    local_59a0 = 0;
  }
  else {
    if (*(code **)(*DAT_0048e634 + 0x28) == local_5964) {
      piVar48 = (int *)((int *)DAT_0048e634[0x70]);
    }
    else {
      piVar48 = (int *)((int *)(**(code **)(*DAT_0048e634 + 0x28))());
    }
    (**(code **)(*piVar48 + 0x4c))(auStack_5390,piVar48,1);
    puVar17 = (undefined4 *)(local_595c);
    FUN_00032354((undefined4)(local_595c),(void *)((void *)local_595c[2]));
    pvVar66 = (void *)(local_5388);
    puVar17[2] = 0;
    puVar13 = (undefined1 *)(local_5920 + -0x34);
    puVar17[5] = 0;
    puVar17[3] = puVar13;
    puVar17[4] = puVar13;
    if (pvVar66 != (void *)0x0) {
      puVar17[2] = pvVar66;
      puVar17[3] = local_5384;
      puVar17[4] = local_5380;
      *(undefined1 **)((int)pvVar66 + 4) = (undefined1 *)(puVar13);
      local_5388 = (void *)((void *)0x0);
      local_5384 = (undefined1 *)(auStack_538c);
      local_5380 = (undefined1 *)(auStack_538c);
      puVar17[5] = local_537c;
      local_537c = 0;
      local_595c = (undefined4 *)(puVar17);
    }
    FUN_00032354((undefined4)(auStack_5390),(void *)(local_5388));
  }
  local_58c0 = FUN_0004be44();
  puVar17 = (undefined4 *)(local_58a4);
  uVar73 = iVar46 - (int)pvVar55;
  piVar48 = (int *)(FUN_0002a9a8());
  uVar14 = (int)uVar73 >> 2;
  piVar76 = (int *)(puVar17 + -0x16);
  puVar17[-0x15] = 0;
  puVar17[-0x16] = 0;
  puVar17[-0x14] = 0;
  if (uVar14 == 0) {
    pvVar66 = (void *)((void *)0x0);
  }
  else {
    if (0x3fffffff < uVar14) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    pvVar66 = (void *)(operator_new(uVar73));
  }
  *piVar76 = (int)pvVar66;
  puVar17[-0x15] = pvVar66;
  puVar17[-0x14] = (int)pvVar66 + uVar73;
  if (uVar14 != 0) {
    memcpy(pvVar66,pvVar55,uVar73);
  }
  puVar17[-0x15] = (int)pvVar66 + uVar73;
  FUN_00144888((int *)(piVar48),(int *)(piVar76),(int)((int)local_5898),(double *)((double *)local_59bc),(double *)((double *)local_5994));
  if ((void *)*piVar76 != (void *)0x0) {
    operator_delete((void *)*piVar76);
  }
  local_58c8 = FUN_0004be44();
  psVar47 = (string *)(local_5894);
  ppVar65 = (pthread_mutex_t *)(local_592c);
  if (*local_58d4 != 0) {
    FUN_0002e338((double *)((double *)local_5894),(double *)((double *)(local_592c + 4)));
    psVar26 = (string *)(local_58a8);
    FUN_000278d0((double *)((double *)local_58a8),(double *)((double *)psVar47));
    piVar48 = (int *)(local_58d4);
    (**(code **)(*(int *)*local_58d4 + 0x14))
              ((float)*(double *)((int)ppVar65 + 0x40),(int)(BITCAST(ulonglong, dVar81) >> 0x20),
               (float)*(double *)(psVar26 + 0x10),local_5a04,(int *)*local_58d4,local_5a00,
               *local_591c,local_591c[1]);
    piVar76 = (int *)((int *)*piVar48);
    (**(code **)(*piVar76 + 0x18))(piVar76,local_5954);
    piVar48 = (int *)((int *)*piVar48);
    if ((piVar48 != (int *)0x0) && ((**(code **)(*piVar48 + 0xb4))(piVar48,1), local_59a0 != 0)) {
      (**(code **)(*(int *)*local_58d4 + 0x1c))((int *)*local_58d4,local_595c);
    }
  }
  local_58d0 = FUN_0004be44();
  if (*local_59f4 != 0) {
    FUN_000ee558((undefined4)(local_5a08),local_5a0c,local_59c8);
  }
  local_597c = (float)*(double *)((int)local_592c + 0x88);
  fVar64 = (float)*(double *)((int)local_592c + 0x80);
  local_58f0 = FUN_0004be44();
  FUN_0002acc0((int)((int)local_5898),(int *)((int *)0x0));
  local_58f8 = FUN_0004be44();
  pfVar50 = (float *)(local_59f0);
  piVar48 = (int *)((int *)*local_58d4);
  if (piVar48 == (int *)0x0) goto LAB_00045762;
  iVar46 = *piVar48;
  *local_5998 = (uint *)((uint *)0x0);
  local_5998[1] = (uint *)((uint *)0x0);
  (**(code **)(iVar46 + 0x4c))(piVar48,local_59f0,local_5998);
  fVar38 = (float)local_5910;
  fVar23 = *pfVar50;
  uVar14 = (BITCAST(uint, fVar23) & 0x1f) >> 4;
  local_58b0 = CONCAT44(local_58b0._4_4_,uVar14);
  if ((*(uint *)&DAT_0048e9c0) == 0) {
    if ((BITCAST(uint, fVar23) & 0x10) == 0) {
      (*(uint *)&DAT_0048e9c0) = 2;
    }
    else {
      (*(uint *)&DAT_0048e9c0) = 1;
    }
LAB_00045548:
    if (local_5954 == (float)local_5910) goto LAB_00046ccc;
LAB_00045556:
    if (BITCAST(int, local_5954) < 1) {
      bVar9 = 0;
    }
    else {
      bVar9 = (*(byte *)&DAT_0048e9bd) & 1;
    }
    if (bVar9 != 0) {
      if ((*(int *)&DAT_0048e9a8) == 0) {
LAB_00045582:
        local_5894[0xd] = (string)0x1;
        *(float *)local_5894 = (float)local_5910;
        *(uint **)(local_5894 + 4) = (uint *)((*(uint **)&DAT_0048e9ac));
        *(uint **)(local_5894 + 8) = (uint *)((*(uint **)&DAT_0048e9b0));
        local_5894[0xc] = (*(string *)&DAT_0048e9bc);
        local_5894[0xe] = (*(string *)&DAT_0048e9be);
        FUN_00033960((int *)((int *)(local_5958 + -0x14)),(int)(0x48e994),(int *)((int *)local_5894),
                     (_Rb_tree_node_base *)((_Rb_tree_node_base *)(uint)(byte)(*(string *)&DAT_0048e9be)));
      }
      else {
        iVar46 = std___Rb_tree_decrement((_Rb_tree_node_base *)&DAT_0048e998);
        puVar84 = (uint *)((*(uint **)&DAT_0048e9b0));
        puVar39 = (uint *)((*(uint **)&DAT_0048e9ac));
        if (*(float *)(iVar46 + 0x10) != fVar38) goto LAB_00045582;
        if (*(char *)(iVar46 + 0x1d) != '\0') goto LAB_0004567a;
        *(string *)(iVar46 + 0x1e) = (*(string *)&DAT_0048e9be);
        *(uint **)(iVar46 + 0x18) = (uint *)(puVar84);
        *(uint **)(iVar46 + 0x14) = (uint *)(puVar39);
        *(undefined1 *)(iVar46 + 0x1c) = *(undefined1 *)(iVar46 + 0x1c);
        *(undefined1 *)(iVar46 + 0x1d) = 1;
      }
      puVar17 = (undefined4 *)((undefined4 *)(local_5958 + -0xc));
      ceres_24f8a8((undefined4 *)(puVar17),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x18ba));
      poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar17)));
      std____ostream_insert_char_std__char_traits_char(poVar15,"beautify_trajectory_in1=",0x18);
      poVar15 = (ostream *)((ostream *)std__ostream__operator(poVar15,(int)(float)local_5910));
      std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
      poVar15 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar15,0)));
      std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
      poVar15 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar15,0)));
      std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
      poVar15 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, (*(uint **)&DAT_0048e9ac))));
      std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
      std__ostream___M_insert_double((double)BITCAST(float, (*(uint **)&DAT_0048e9b0)));
      ceres_24ff84((undefined4 *)(puVar17));
    }
LAB_0004567a:
    p_Var68 = (_Rb_tree_node_base *)(local_5914);
    fVar38 = local_5954;
    if ((*(byte *)&DAT_0048e9bd) == 0) {
      if ((BITCAST(uint, fVar23) & 3) != 0) {
        puVar84 = (uint *)(*local_5998);
        puVar39 = (uint *)(local_5998[1]);
        *(float *)(local_58a8 + 8) = 0.0;
        *(uint **)local_58a8 = (uint *)(puVar84);
        local_58a8[8] = (string)((*(uint *)&DAT_0048e9c0) == 1);
        *(uint **)(local_58a8 + 4) = (uint *)(puVar39);
        local_58a8[9] = (string)0x1;
        fVar23 = *(float *)(local_58a8 + 4);
        fVar32 = *(float *)(local_58a8 + 8);
        local_58e0[-1] = *(float *)local_58a8;
        *local_58e0 = fVar23;
        local_58e0[1] = fVar32;
        *(float *)local_5894 = local_5954;
        FUN_00033960((int *)((int *)(local_5914 + -0x74)),(int)(0x48e994),(int *)((int *)local_5894),
                     (_Rb_tree_node_base *)((_Rb_tree_node_base *)&DAT_0048e994));
        p_Var68 = (_Rb_tree_node_base *)(p_Var68 + -0x6c);
        ceres_24f8a8((undefined4 *)((undefined4 *)p_Var68),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                     (undefined4)(0x18c9));
        poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)p_Var68)));
        std____ostream_insert_char_std__char_traits_char(poVar15,"beautify_trajectory_in3=",0x18);
        poVar15 = (ostream *)((ostream *)std__ostream__operator(poVar15,BITCAST(int, fVar38)));
        std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
        poVar15 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar15,0)));
        std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
        poVar15 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar15,0)));
        std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
        poVar15 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, puVar84)));
        std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
        std__ostream___M_insert_double((double)BITCAST(float, puVar39));
        goto LAB_00047c70;
      }
      if ((BITCAST(uint, fVar23) & 0x60) != 0) {
        puVar84 = (uint *)(*local_5998);
        puVar39 = (uint *)(local_5998[1]);
        *(float *)(local_58a8 + 8) = 0.0;
        *(uint **)local_58a8 = (uint *)(puVar84);
        local_58a8[8] = (string)((*(uint *)&DAT_0048e9c0) == 1);
        *(uint **)(local_58a8 + 4) = (uint *)(puVar39);
        local_58a8[10] = (string)0x1;
        fVar23 = *(float *)(local_58a8 + 4);
        fVar32 = *(float *)(local_58a8 + 8);
        local_58e0[-1] = *(float *)local_58a8;
        *local_58e0 = fVar23;
        local_58e0[1] = fVar32;
        *(float *)local_5894 = local_5954;
        FUN_00033960((int *)((int *)(local_5914 + -100)),(int)(0x48e994),(int *)((int *)local_5894),
                     (_Rb_tree_node_base *)((_Rb_tree_node_base *)&DAT_0048e994));
        p_Var68 = (_Rb_tree_node_base *)(p_Var68 + -0x5c);
        ceres_24f8a8((undefined4 *)((undefined4 *)p_Var68),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                     (undefined4)(0x18d0));
        poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)p_Var68)));
        std____ostream_insert_char_std__char_traits_char(poVar15,"beautify_trajectory_in31=",0x19)
        ;
        poVar15 = (ostream *)((ostream *)std__ostream__operator(poVar15,BITCAST(int, fVar38)));
        std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
        poVar15 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar15,0)));
        std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
        poVar15 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar15,0)));
        std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
        poVar15 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, puVar84)));
        std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
        std__ostream___M_insert_double((double)BITCAST(float, puVar39));
        goto LAB_00047c70;
      }
      if (((*(uint *)&DAT_0048e9c0) & 0xfffffffd) == 1) {
        *(float *)local_5894 = local_5954;
        *(float *)(local_5894 + 4) = 0.0;
        *(float *)(local_5894 + 8) = 0.0;
        local_5894[0xc] = (string)0x1;
        local_5894[0xd] = (string)0x0;
        local_5894[0xe] = (string)0x0;
        FUN_00033960((int *)((int *)(local_5914 + -0x54)),(int)(0x48e994),(int *)((int *)local_5894),(_Rb_tree_node_base *)(local_5914));
        p_Var68 = (_Rb_tree_node_base *)(local_5914 + -0x4c);
        ceres_24f8a8((undefined4 *)((undefined4 *)p_Var68),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                     (undefined4)(0x18d5));
        poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)p_Var68)));
        std____ostream_insert_char_std__char_traits_char(poVar15,"beautify_trajectory_in4=",0x18);
        poVar15 = (ostream *)((ostream *)std__ostream__operator(poVar15,BITCAST(int, fVar38)));
        std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
        poVar15 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar15,0)));
        std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
        poVar15 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar15,0)));
        std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
        poVar15 = (ostream *)(std__ostream___M_insert_double(0.0));
        std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
        std__ostream___M_insert_double(0.0);
        goto LAB_00047c70;
      }
    }
    else {
      local_5894[0xc] = (string)((*(uint *)&DAT_0048e9c0) == 1);
      *(uint **)(local_5894 + 4) = (uint *)((*(uint **)&DAT_0048e9b4));
      *(uint **)(local_5894 + 8) = (uint *)((*(uint **)&DAT_0048e9b8));
      local_5894[0xe] = (*(string *)&DAT_0048e9be);
      local_5894[0xd] = (string)0x1;
      *(float *)local_5894 = local_5954;
      FUN_00033960((int *)((int *)(local_5958 + -4)),(int)(0x48e994),(int *)((int *)local_5894),(_Rb_tree_node_base *)((_Rb_tree_node_base *)0x1));
      p_Var68 = (_Rb_tree_node_base *)(local_5914 + -0x7c);
      ceres_24f8a8((undefined4 *)((undefined4 *)p_Var68),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                   (undefined4)(0x18c2));
      poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)p_Var68)));
      std____ostream_insert_char_std__char_traits_char(poVar15,"beautify_trajectory_in2=",0x18);
      poVar15 = (ostream *)((ostream *)std__ostream__operator(poVar15,BITCAST(int, fVar38)));
      std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
      poVar15 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar15,0)));
      std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
      poVar15 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar15,0)));
      std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
      poVar15 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, (*(uint **)&DAT_0048e9b4))));
      std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
      std__ostream___M_insert_double((double)BITCAST(float, (*(uint **)&DAT_0048e9b8)));
LAB_00047c70:
      ceres_24ff84((undefined4 *)((undefined4 *)p_Var68));
    }
    (*(uint *)&DAT_0048e9c0) = 0;
    (*(byte *)&DAT_0048e9bd) = 0;
  }
  else {
    if ((*(uint *)&DAT_0048e9c0) == 1) {
      if ((BITCAST(uint, fVar23) & 0x10) == 0) {
        (*(uint *)&DAT_0048e9c0) = 3;
      }
      goto LAB_00045548;
    }
    if ((*(uint *)&DAT_0048e9c0) != 2) {
      uVar14 = 0;
    }
    if (uVar14 == 0) goto LAB_00045548;
    (*(uint *)&DAT_0048e9c0) = 4;
    if (local_5954 != (float)local_5910) goto LAB_00045556;
LAB_00046ccc:
    if ((BITCAST(uint, fVar23) & 3) != 0) {
      if ((*(byte *)&DAT_0048e9bd) == 0) {
        (*(byte *)&DAT_0048e9bd) = 1;
        (*(uint **)&DAT_0048e9ac) = (uint *)(*local_5998);
        (*(uint **)&DAT_0048e9b0) = (uint *)(local_5998[1]);
        (*(uint **)&DAT_0048e9b4) = (uint *)((*(uint **)&DAT_0048e9ac));
        (*(uint **)&DAT_0048e9b8) = (uint *)((*(uint **)&DAT_0048e9b0));
      }
      else {
        (*(uint **)&DAT_0048e9b4) = (uint *)(*local_5998);
        (*(uint **)&DAT_0048e9b8) = (uint *)(local_5998[1]);
      }
    }
  }
  p_Var68 = (_Rb_tree_node_base *)(local_5914 + -0x44);
  ceres_24f8a8((undefined4 *)((undefined4 *)p_Var68),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x18ec)
              );
  poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)p_Var68)));
  std____ostream_insert_char_std__char_traits_char(poVar15,"beautify_trajectory=",0x14);
  poVar15 = (ostream *)((ostream *)std__ostream__operator(poVar15,BITCAST(int, local_5954)));
  std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
  poVar15 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar15,0)));
  std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
  poVar15 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar15,0)));
  std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
  poVar15 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, (*(uint **)&DAT_0048e9b4))));
  std____ostream_insert_char_std__char_traits_char(poVar15,",",1);
  std__ostream___M_insert_double((double)BITCAST(float, (*(uint **)&DAT_0048e9b8)));
  ceres_24ff84((undefined4 *)((undefined4 *)p_Var68));
LAB_00045762:
  local_58b0 = FUN_0004be44();
  if (local_5954 == (float)local_5910) {
    puVar18 = (undefined1 *)(FUN_0002a36c());
    fVar38 = *(float *)(puVar18 + 0x1148);
    (*(float *)&DAT_0048e814) = FUN_00029504(*(float *)(puVar18 + 0x1150),1.5707964);
    DAT_0048e80c = *(undefined4 *)(puVar18 + 0x114c);
    (*(float *)&DAT_0048e810) = -fVar38;
  }
  else {
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048e9d0));
    p_Var68 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)local_595c[3]);
    DAT_0048e80c = 0;
    local_58e0[-1] = 0.0;
    (*(float **)&DAT_0048e7f8) = (float *)((*(float **)&DAT_0048e7f4));
    *local_58e0 = 0.0;
    *(float **)(local_5894 + 0xc) = (float *)(local_58e0 + -1);
    *(float **)(local_5894 + 0x10) = (float *)(local_58e0 + -1);
    *(float *)(local_5894 + 0x14) = 0.0;
    (*(float *)&DAT_0048e810) = 0.0;
    (*(float *)&DAT_0048e814) = 0.0;
    (*(undefined1 **)&DAT_0048e804) = (undefined1 *)((*(undefined1 **)&DAT_0048e800));
    if (p_Var68 != (_Rb_tree_node_base *)(local_5920 + -0x34)) {
      fVar38 = 0.0;
      fVar23 = 0.0;
      local_5900 = CONCAT44(local_5900._4_4_,&DAT_0048e800);
      do {
        *(float *)local_58a8 = *(float *)(p_Var68 + 0x14);
        *(float *)(local_58a8 + 4) = *(float *)(p_Var68 + 0x18);
        uVar52 = 0;
        if ((*(undefined4 **)&DAT_0048e99c) == (undefined4 *)0x0) {
LAB_0004581e:
          if ((*(float **)&DAT_0048e7f4) == (*(float **)&DAT_0048e7f8)) {
LAB_0004582a:
            if ((*(float **)&DAT_0048e7f8) != (*(float **)&DAT_0048e7fc)) goto LAB_00045838;
LAB_000467e6:
            FUN_0002f2d0((undefined4 *)(&DAT_0048e7f4),(undefined4 *)((undefined4 *)local_58a8));
            goto LAB_0004584e;
          }
LAB_00046814:
          fVar32 = hypotf(SUB84(*(double *)local_58a8,0) - fVar38,
                          BITCAST(float, ((ulonglong)*(double *)local_58a8 >> 0x20)) - fVar23);
          uVar14 = in_fpscr & 0xfffffff | (uint)(fVar32 < 0.05) << 0x1f |
                   (uint)(fVar32 == 0.05) << 0x1e;
          in_fpscr = uVar14 | (uint)NAN(fVar32) << 0x1c;
          bVar9 = (byte)(uVar14 >> 0x18);
          if (!(bool)(bVar9 >> 6 & 1) && bVar9 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))
          goto LAB_0004582a;
        }
        else {
          puVar17 = (undefined4 *)(&DAT_0048e998);
          puVar29 = (undefined4 *)((*(undefined4 **)&DAT_0048e99c));
          do {
            if ((int)puVar29[4] < *(int *)(p_Var68 + 0x10)) {
              puVar37 = (undefined4 *)((undefined4 *)puVar29[3]);
            }
            else {
              puVar37 = (undefined4 *)((undefined4 *)puVar29[2]);
              puVar17 = (undefined4 *)(puVar29);
            }
            puVar29 = (undefined4 *)(puVar37);
          } while (puVar37 != (undefined4 *)0x0);
          uVar52 = 0;
          if ((puVar17 == &DAT_0048e998) || (*(int *)(p_Var68 + 0x10) < (int)puVar17[4]))
          goto LAB_0004581e;
          uVar52 = *(undefined1 *)(puVar17 + 7);
          if (*(char *)((int)puVar17 + 0x1d) == '\0') {
            if (*(char *)((int)puVar17 + 0x1e) != '\0') {
              fVar32 = BITCAST(float, puVar17[6]);
              *(undefined4 *)local_58a8 = puVar17[5];
              *(float *)(local_58a8 + 4) = fVar32;
              goto LAB_0004581e;
            }
            if ((*(float **)&DAT_0048e7f4) != (*(float **)&DAT_0048e7f8)) goto LAB_00046814;
            goto LAB_0004582a;
          }
          fVar38 = BITCAST(float, puVar17[6]);
          *(undefined4 *)local_58a8 = puVar17[5];
          *(float *)(local_58a8 + 4) = fVar38;
          if ((*(float **)&DAT_0048e7f8) == (*(float **)&DAT_0048e7fc)) goto LAB_000467e6;
LAB_00045838:
          if ((*(float **)&DAT_0048e7f8) != (float *)0x0) {
            fVar38 = *(float *)(local_58a8 + 4);
            *(*(float **)&DAT_0048e7f8) = *(float *)local_58a8;
            (*(float **)&DAT_0048e7f8)[1] = fVar38;
          }
          (*(float **)&DAT_0048e7f8) = (float *)((*(float **)&DAT_0048e7f8) + 2);
LAB_0004584e:
          *(undefined1 *)((int)local_588c + -9) = uVar52;
          if ((*(undefined1 **)&DAT_0048e804) == (*(undefined1 **)&DAT_0048e808)) {
            FUN_00033a94((int *)((int *)local_5900),(undefined1 *)((undefined1 *)((int)local_588c + -9)));
          }
          else {
            if ((*(undefined1 **)&DAT_0048e804) != (undefined1 *)0x0) {
              *(*(undefined1 **)&DAT_0048e804) = uVar52;
            }
            (*(undefined1 **)&DAT_0048e804) = (undefined1 *)((*(undefined1 **)&DAT_0048e804) + 1);
          }
          fVar38 = *(float *)local_58a8;
          fVar23 = *(float *)(local_58a8 + 4);
        }
        p_Var68 = (_Rb_tree_node_base *)((_Rb_tree_node_base *)std___Rb_tree_increment(p_Var68));
      } while (p_Var68 != (_Rb_tree_node_base *)(local_5920 + -0x34));
    }
    puVar18 = (undefined1 *)(FUN_0002a36c());
    fVar38 = *(float *)(puVar18 + 0x1148);
    p_Var68 = (_Rb_tree_node_base *)(local_5914 + -0x3c);
    (*(float *)&DAT_0048e814) = FUN_00029504(*(float *)(puVar18 + 0x1150),1.5707964);
    DAT_0048e80c = *(undefined4 *)(puVar18 + 0x114c);
    (*(float *)&DAT_0048e810) = -fVar38;
    ceres_24f8a8((undefined4 *)((undefined4 *)p_Var68),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0x1924));
    poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)p_Var68)));
    std____ostream_insert_char_std__char_traits_char(poVar15,"traj=",5);
    poVar15 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar15));
    std____ostream_insert_char_std__char_traits_char(poVar15,"/",1);
    std__ostream___M_insert_unsigned_long((ulong)poVar15);
    ceres_24ff84((undefined4 *)((undefined4 *)p_Var68));
    FUN_00032354((undefined4)(local_5894),(void *)(*(void **)(local_5894 + 8)));
    if (local_5890 != (undefined1 *)0x0) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e9d0);
    }
  }
  lVar88 = FUN_0004be44();
  puVar13 = (undefined1 *)(FUN_000298bc());
  FUN_0009b4d8((int)((int)puVar13));
  local_5900 = FUN_0004be44();
  lVar87 = FUN_0004be44();
  p_Var68 = (_Rb_tree_node_base *)(local_5914 + -0x34);
  *local_5a2c = *local_5a2c + 1;
  ceres_24f8a8((undefined4 *)((undefined4 *)p_Var68),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x194c)
              );
  poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)p_Var68)));
  std____ostream_insert_char_std__char_traits_char(poVar15,"handle ranges time=",0x13);
  uVar14 = (uint)local_5940;
  iVar46 = local_5940._4_4_;
  local_5910 = lVar87 - local_5940;
  local_5908 = lVar87;
  uVar89 = __aeabi_uldivmod(lVar87 - local_5940,1000);
  poVar15 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar89 >> 0x20),poVar15)));
  std____ostream_insert_char_std__char_traits_char(poVar15," (",2);
  uVar89 = __aeabi_uldivmod(CONCAT44((local_59d0._4_4_ - iVar46) - (uint)((uint)local_59d0 < uVar14)
                                     ,(uint)local_59d0 - uVar14),1000);
  poVar15 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar89 >> 0x20),poVar15)));
  std____ostream_insert_char_std__char_traits_char(poVar15," / ",3);
  uVar89 = __aeabi_uldivmod(CONCAT44((local_59d8._4_4_ - local_59d0._4_4_) -
                                     (uint)((uint)local_59d8 < (uint)local_59d0),
                                     (uint)local_59d8 - (uint)local_59d0),1000);
  poVar15 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar89 >> 0x20),poVar15)));
  std____ostream_insert_char_std__char_traits_char(poVar15," / ",3);
  uVar89 = __aeabi_uldivmod(CONCAT44((local_59e0._4_4_ - local_59d8._4_4_) -
                                     (uint)((uint)local_59e0 < (uint)local_59d8),
                                     (uint)local_59e0 - (uint)local_59d8),1000);
  poVar15 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar89 >> 0x20),poVar15)));
  std____ostream_insert_char_std__char_traits_char(poVar15," / ",3);
  uVar89 = __aeabi_uldivmod(CONCAT44((local_59e8._4_4_ - local_59e0._4_4_) -
                                     (uint)((uint)local_59e8 < (uint)local_59e0),
                                     (uint)local_59e8 - (uint)local_59e0),1000);
  poVar15 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar89 >> 0x20),poVar15)));
  std____ostream_insert_char_std__char_traits_char(poVar15," / ",3);
  uVar89 = __aeabi_uldivmod(CONCAT44((local_58c0._4_4_ - local_59e8._4_4_) -
                                     (uint)((_Rb_tree_node_base *)local_58c0 < (uint)local_59e8),
                                     (int)(_Rb_tree_node_base *)local_58c0 - (uint)local_59e8),1000)
  ;
  poVar15 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar89 >> 0x20),poVar15)));
  std____ostream_insert_char_std__char_traits_char(poVar15," / ",3);
  uVar89 = __aeabi_uldivmod(CONCAT44((local_58c8._4_4_ - local_58c0._4_4_) -
                                     (uint)((code *)local_58c8 < (_Rb_tree_node_base *)local_58c0),
                                     (int)(code *)local_58c8 - (int)(_Rb_tree_node_base *)local_58c0
                                    ),1000);
  poVar15 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar89 >> 0x20),poVar15)));
  std____ostream_insert_char_std__char_traits_char(poVar15," / ",3);
  uVar89 = __aeabi_uldivmod(CONCAT44((local_58d0._4_4_ - local_58c8._4_4_) -
                                     (uint)((uint)(float)local_58d0 < (code *)local_58c8),
                                     (int)(float)local_58d0 - (int)(code *)local_58c8),1000);
  poVar15 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar89 >> 0x20),poVar15)));
  std____ostream_insert_char_std__char_traits_char(poVar15," / ",3);
  uVar89 = __aeabi_uldivmod(CONCAT44((local_58f0._4_4_ - local_58d0._4_4_) -
                                     (uint)((uint)local_58f0 < (uint)(float)local_58d0),
                                     (uint)local_58f0 - (int)(float)local_58d0),1000);
  poVar15 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar89 >> 0x20),poVar15)));
  std____ostream_insert_char_std__char_traits_char(poVar15," / ",3);
  uVar89 = __aeabi_uldivmod(CONCAT44((local_58f8._4_4_ - local_58f0._4_4_) -
                                     (uint)((uint)local_58f8 < (uint)local_58f0),
                                     (uint)local_58f8 - (uint)local_58f0),1000);
  poVar15 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar89 >> 0x20),poVar15)));
  std____ostream_insert_char_std__char_traits_char(poVar15," / ",3);
  uVar89 = __aeabi_uldivmod(CONCAT44((local_58b0._4_4_ - local_58f8._4_4_) -
                                     (uint)((float *)local_58b0 < (uint)local_58f8),
                                     (int)(float *)local_58b0 - (uint)local_58f8),1000);
  poVar15 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar89 >> 0x20),poVar15)));
  std____ostream_insert_char_std__char_traits_char(poVar15," / ",3);
  uVar89 = __aeabi_uldivmod(lVar88 - local_58b0,1000);
  poVar15 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar89 >> 0x20),poVar15)));
  std____ostream_insert_char_std__char_traits_char(poVar15," / ",3);
  uVar14 = (uint)(int *)local_5900;
  ppVar65 = (pthread_mutex_t *)(local_5900._4_4_);
  uVar89 = __aeabi_uldivmod(CONCAT44((ostream *)
                                     ((int)&(local_5900._4_4_)->__data +
                                     (-(uint)((int *)local_5900 < (uint)lVar88) -
                                     (int)((ulonglong)lVar88 >> 0x20))),
                                     (int)(int *)local_5900 - (uint)lVar88),1000);
  poVar15 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar89 >> 0x20),poVar15)));
  std____ostream_insert_char_std__char_traits_char(poVar15," / ",3);
  uVar89 = __aeabi_uldivmod(CONCAT44((local_5908._4_4_ - (int)ppVar65->__size) -
                                     (uint)((int *)local_5908 < uVar14),
                                     (int)(int *)local_5908 - uVar14),1000);
  poVar15 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar89 >> 0x20),poVar15)));
  std____ostream_insert_char_std__char_traits_char(poVar15,")",1);
  std__endl_char_std__char_traits_char(poVar15);
  ceres_24ff84((undefined4 *)((undefined4 *)p_Var68));
  bVar6 = local_5910._4_4_ == 0;
  if (local_5910._4_4_ == 0) {
    bVar6 = (uint)(float)local_5910 < 0x497c8;
  }
  if (!bVar6) {
    puts("stuck");
    p_Var68 = (_Rb_tree_node_base *)(local_5914 + -0x2c);
    ceres_24f8a8((undefined4 *)((undefined4 *)p_Var68),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0x195e));
    poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)p_Var68)));
    std__operator(poVar15,"stuck");
    ceres_24ff84((undefined4 *)((undefined4 *)p_Var68));
  }
  if ((local_5954 != BITCAST(float, DAT_00468ad4)) && (local_5954 == BITCAST(float, ((BITCAST(int, local_5954) / 10) * 10)))) {
    iVar46 = (**(code **)(*DAT_0048e634 + 0x30))();
    iVar10 = (**(code **)(*DAT_0048eb34 + 0x30))();
    iVar46 = iVar46 + iVar10;
    piVar48 = (int *)((int *)*local_58d4);
    if (piVar48 != (int *)0x0) {
      iVar10 = (**(code **)(*piVar48 + 0xa4))(piVar48);
      iVar46 = iVar46 + iVar10;
    }
    p_Var68 = (_Rb_tree_node_base *)(local_5914 + -0x24);
    ceres_24f8a8((undefined4 *)((undefined4 *)p_Var68),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),
                 (undefined4)(0x1968));
    ppVar65 = (pthread_mutex_t *)((pthread_mutex_t *)ceres_24ffcc((int)((int)p_Var68)));
    std____ostream_insert_char_std__char_traits_char((ostream *)&ppVar65->__data,"total=",6);
    std__ostream__operator((ostream *)&ppVar65->__data,iVar46);
    ceres_24ff84((undefined4 *)((undefined4 *)p_Var68));
    DAT_00468ad4 = BITCAST(int, local_5954);
  }
  if (pvVar55 != (void *)0x0) {
    operator_delete(pvVar55);
  }
  local_5910._4_4_ = (int)((ulonglong)local_5910 >> 0x20);
  local_5910._0_4_ = local_5954;
  fVar38 = local_59c8;
  goto LAB_00042692;
LAB_000432d8:
  iVar46 = pthread_mutex_lock(ppVar58);
  if (iVar46 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar46);
  }
  ppVar65 = (pthread_mutex_t *)(*(pthread_mutex_t **)(iVar10 + 0x70));
  memcpy(local_5898,&(ppVar65->__data).__owner,0x1c28);
  *(int *)(iVar10 + 0x78) = *(int *)(iVar10 + 0x78) + -1;
  std____detail___List_node_base___M_unhook();
  operator_delete(ppVar65);
  pthread_mutex_unlock(ppVar58);
LAB_0004330e:
  puVar17 = (undefined4 *)((undefined4 *)((int)local_58a0 + -0xc));
  ceres_24f8a8((undefined4 *)(puVar17),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc"),(undefined4)(0x170f)
              );
  poVar15 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar17)));
  std__operator(poVar15,"get ranges ok");
  ceres_24ff84((undefined4 *)(puVar17));
  lVar88 = FUN_0004be44();
  DAT_0048e834 = (undefined4)((ulonglong)lVar88 >> 0x20);
  DAT_0048e830 = (undefined4)lVar88;
  DAT_0048e818 = '\0';
  DAT_0048e7c9 = '\0';
  lVar88 = FUN_0004be44();
  bVar6 = true;
  goto LAB_0004336c;
LAB_00045f22:
  DAT_0048ea08 = 1;
  std____ostream_insert_char_std__char_traits_char(local_59c4,"total = ",8);
  puVar13 = (undefined1 *)(local_58dc);
  iVar46 = *(int *)(local_58dc + -0x7c);
  *(int *)(local_58dc + -0x7c) = iVar46 + 1;
  poVar36 = (ostream *)((ostream *)std__ostream__operator(poVar15,iVar46));
  std__endl_char_std__char_traits_char(poVar36);
  std____ostream_insert_char_std__char_traits_char(poVar15,"Finishing trajectory with ID \'",0x1e)
  ;
  poVar15 = (ostream *)((ostream *)std__ostream__operator(poVar15,*(int *)(puVar13 + -0x78)));
  std____ostream_insert_char_std__char_traits_char(poVar15,"\'...",4);
  std__endl_char_std__char_traits_char(poVar15);
  if (*(int *)(puVar13 + -0x74) == 0) {
    if (*(int *)(local_58dc + -0x70) == 0) goto LAB_00045f94;
LAB_00046ab8:
    std__thread__join();
    if (*(int *)(local_58dc + -0x6c) != 0) goto LAB_00046acc;
LAB_00045fa2:
    if (*(int *)(local_58dc + -0x68) == 0) goto LAB_00045fb0;
LAB_00046ae0:
    std__thread__join();
    iVar46 = *(int *)(local_58dc + -100);
  }
  else {
    std__thread__join();
    if (*(int *)(local_58dc + -0x70) != 0) goto LAB_00046ab8;
LAB_00045f94:
    if (*(int *)(local_58dc + -0x6c) == 0) goto LAB_00045fa2;
LAB_00046acc:
    std__thread__join();
    if (*(int *)(local_58dc + -0x68) != 0) goto LAB_00046ae0;
LAB_00045fb0:
    iVar46 = *(int *)(local_58dc + -100);
  }
  if (iVar46 != 0) {
    std__thread__join();
  }
  if ((int *)*local_588c != (int *)0x0) {
    (**(code **)(*(int *)*local_588c + 4))();
  }
  piVar48 = (int *)(local_5934);
  *local_5934 = (int)(local_58b8[0x451] + 8);
  FUN_00029a7c((undefined4 *)(local_5934));
  operator_delete_ov2(piVar48,0x188);
  piVar76 = (int *)((int *)local_5980[1]);
  piVar48 = (int *)((int *)local_58a4[-0x1f]);
  while (piVar31 = (int *)(piVar48), piVar76 != piVar48) {
    while( true ) {
      piVar48 = (int *)(piVar31 + 1);
      if ((int *)*piVar31 == (int *)0x0) break;
      (**(code **)(*(int *)*piVar31 + 4))();
      piVar31 = (int *)(piVar48);
      if (piVar76 == piVar48) goto LAB_00046012;
    }
  }
LAB_00046012:
  if ((int *)local_588c[-2] != (int *)0x0) {
    (**(code **)(*(int *)local_588c[-2] + 4))();
  }
  ImuManual_vf01((undefined4 *)(local_58d8));
  puVar18 = (undefined1 *)(FUN_000ee444());
  FUN_000ee534((undefined1 *)(puVar18));
  (**(code **)(*DAT_0048e634 + 0x14))(DAT_0048e634,*(undefined4 *)(local_58dc + -0x78));
  FUN_00027560((uint *)((uint *)apuStack_5378),(char *)("vm"));
  FUN_0004ad6c((undefined4 *)(apuStack_5378));
  if (apuStack_5378[0] != auStack_5370) {
    operator_delete(apuStack_5378[0]);
  }
  piVar48 = (int *)(DAT_0048e634);
  if (DAT_0048e634 != (int *)0x0) {
    if (*(code **)(*DAT_0048e634 + 4) == (code *)local_58b8[0x4c7]) {
      MapBuilder_vf00((undefined4 *)(DAT_0048e634));
      operator_delete_ov2(piVar48,0x1e0);
    }
    else {
      (**(code **)(*DAT_0048e634 + 4))();
    }
  }
  if ((*(int *)(local_58dc + -0x58) == 0) && (*(int *)(local_58dc + -0x5c) == 0)) {
    FUN_00032354((undefined4)(local_595c),(void *)((void *)local_595c[2]));
    if ((void *)local_5984[3] != (void *)0x0) {
      operator_delete((void *)local_5984[3]);
    }
    if (*(void **)(local_5920 + -0x50) != (void *)0x0) {
      operator_delete(*(void **)(local_5920 + -0x50));
    }
    FUN_000338c0((int *)((int *)local_5974));
    if ((void *)local_58a4[-0x1c] != (void *)0x0) {
      operator_delete((void *)local_58a4[-0x1c]);
    }
    if (*(undefined1 **)(local_5920 + -0x68) != local_5920 + -0x60) {
      operator_delete(*(undefined1 **)(local_5920 + -0x68));
    }
    if ((((*(int *)(local_58dc + -100) == 0) && (*(int *)(local_58dc + -0x68) == 0)) &&
        (*(int *)(local_58dc + -0x6c) == 0)) &&
       ((*(int *)(local_58dc + -0x70) == 0 && (*(int *)(local_58dc + -0x74) == 0)))) {
      FUN_000336a4((undefined4)(local_5918),(void *)((void *)local_5918[2]));
      FUN_00033390((undefined4)(local_5924),(void *)(*(void **)(local_5924 + 8)));
      if ((undefined4 *)local_5918[-0xc] != local_5918 + -10) {
        operator_delete((undefined4 *)local_5918[-0xc]);
      }
      if ((void *)local_58a4[-0x1f] != (void *)0x0) {
        operator_delete((void *)local_58a4[-0x1f]);
      }
      if ((undefined4 *)local_5918[-0x12] != local_5918 + -0x10) {
        operator_delete((undefined4 *)local_5918[-0x12]);
      }
      return 0;
    }
  }
LAB_00046c96:
                    /* WARNING: Subroutine does not return */
  std__terminate();
}

