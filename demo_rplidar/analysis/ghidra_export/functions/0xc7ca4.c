/* REVIEW(float-cast): pcode has 2 int->float and 3 float->int reinterpret casts; rewrote 2 and 4 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_000c7ca4(void *param_1,int *param_2,int *param_3,void *param_4,int param_5,int param_6,
            float *param_7,undefined4 *param_8,int param_9,byte param_10)

{
  bool bVar1;
  char cVar2;
  ostream *poVar3;
  int extraout_r0;
  int extraout_r0_00;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float *pfVar11;
  undefined4 uVar12;
  int iVar13;
  float *pfVar14;
  undefined4 auStack_1bd4 [2];
  undefined4 auStack_1bcc [2];
  undefined4 auStack_1bc4 [2];
  undefined4 auStack_1bbc [2];
  undefined4 auStack_1bb4 [2];
  undefined4 auStack_1bac [2];
  undefined4 auStack_1ba4 [2];
  undefined4 auStack_1b9c [2];
  undefined4 auStack_1b94 [2];
  void *apvStack_1b8c [3];
  float *pfStack_1b80;
  float *local_1b7c;
  float *local_1b78;
  void *local_1b74 [3];
  undefined4 local_1b68;
  undefined4 local_1b64;
  undefined4 local_1b60;
  undefined4 local_1b5c;
  undefined1 *apuStack_1b58 [2];
  undefined1 auStack_1b50 [16];
  char *pcStack_1b40;
  int local_1b3c;
  char acStack_1b38 [16];
  undefined1 *apuStack_1b28 [2];
  undefined1 auStack_1b20 [16];
  undefined1 *local_1b10 [2];
  undefined1 auStack_1b08 [16];
  undefined1 *local_1af8 [2];
  undefined1 auStack_1af0 [16];
  void *apvStack_1ae0 [3];
  int aiStack_1ad4 [8];
  float *local_1ab4;
  float local_1ab0;
  float local_1aac;
  float local_1aa8;
  undefined1 *local_1aa4;
  int local_1aa0;
  undefined1 local_1a9c [44];
  int local_1a70;
  int local_1a6c;
  int *local_19a8;
  int local_19a4;
  int local_19a0;
  int local_199c;
  undefined1 auStack_1998 [260];
  float afStack_1894 [19];
  char local_1848;
  
  FUN_000b1878((undefined4 *)(apvStack_1ae0));
  local_1a70 = param_2[0xd];
  local_1a6c = param_2[0xe];
  local_1af8[0] = (undefined1 *)(&DAT_00000005);
  local_1ab4 = (float *)((float *)0x1);
  local_19a8 = (int *)((int *)0x0);
  local_19a4 = 0;
  local_19a0 = local_1a70;
  local_199c = local_1a6c;
  FUN_00204fe8((int *)(param_2),(int *)(&local_1a70),(int *)((int *)&local_19a8),(uint *)((uint *)local_1af8),(undefined4 *)(&local_1ab4));
  FUN_00142408((int)(0x3f000000),(int *)(&local_1a70),(int *)(param_2),(int *)(param_3));
  local_1b68 = 0;
  local_1b64 = 0;
  local_1b60 = 0;
  local_1b5c = 0;
  FUN_000ad0b4((uint *)((uint *)apuStack_1b58),(char *)("local"));
  FUN_000723e8((int *)((int *)apvStack_1ae0),(undefined4 *)(apuStack_1b58));
  if (apuStack_1b58[0] != auStack_1b50) {
    operator_delete(apuStack_1b58[0]);
  }
  ceres_24f8a8((undefined4 *)(auStack_1bd4),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x1d7));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1bd4)));
  std____ostream_insert_char_std__char_traits_char
            (poVar3,"QuickHough: matching current map id=",0x24);
  std__ostream__operator(poVar3,param_6);
  ceres_24ff84((undefined4 *)(auStack_1bd4));
  if (-1 < param_6) {
    if (param_9 < 0) {
      FUN_000b7c68((undefined4 *)(&local_19a8),(undefined4)(param_1),(int)(param_5),(int)(1));
      FUN_0013f440((int)((int)&local_1a70));
      bVar1 = FUN_00142634((int *)(&local_1a70),(int *)((int *)&local_19a8),(undefined4)(param_6));
      if (bVar1) {
        FUN_00141668((undefined4 *)(apvStack_1b8c),(int)((int)&local_1a70));
        FUN_000b5194((int)((int)param_1),(int *)((int *)apvStack_1b8c));
        if (apvStack_1b8c[0] != (void *)0x0) {
          operator_delete(apvStack_1b8c[0]);
        }
      }
      FUN_0002aa44((undefined4 *)(&local_19a8));
    }
    FUN_000c758c((int)((int)param_1),(void *)(param_4),(byte)(param_10),(int)(1),(int)(param_5),(undefined4)(&local_1b68),(float *)(param_7),(undefined4)(param_6));
    FUN_000ad9f0((int)((int)param_1));
    if (*(char *)((int)param_1 + 0xd30) == '\0') {
      ceres_24f8a8((undefined4 *)(auStack_1bcc),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x1e6));
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1bcc)));
      std__operator(poVar3," user cancel");
      uVar12 = 3;
      ceres_24ff84((undefined4 *)(auStack_1bcc));
      goto LAB_000c80da;
    }
    if (extraout_r0 != 0) {
      ceres_24f8a8((undefined4 *)(auStack_1bc4),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x1eb));
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1bc4)));
      std__operator(poVar3,"QuickHough: current map ok");
      ceres_24ff84((undefined4 *)(auStack_1bc4));
      ceres_24f8a8((undefined4 *)(auStack_1bbc),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x1ec));
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1bbc)));
      std____ostream_insert_char_std__char_traits_char(poVar3,"QuickHough, t=",0xe);
      FUN_00029584((uint *)((uint *)&pcStack_1b40),(int *)((int *)apvStack_1ae0));
      std____ostream_insert_char_std__char_traits_char(poVar3,pcStack_1b40,local_1b3c);
      if (pcStack_1b40 != acStack_1b38) {
        operator_delete(pcStack_1b40);
      }
      uVar12 = 2;
      ceres_24ff84((undefined4 *)(auStack_1bbc));
      goto LAB_000c80da;
    }
  }
  FUN_000ad0b4((uint *)((uint *)apuStack_1b28),(char *)("global"));
  FUN_000723e8((int *)((int *)apvStack_1ae0),(undefined4 *)(apuStack_1b28));
  if (apuStack_1b28[0] != auStack_1b20) {
    operator_delete(apuStack_1b28[0]);
  }
  ceres_24f8a8((undefined4 *)(auStack_1bb4),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(500));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1bb4)));
  std____ostream_insert_char_std__char_traits_char
            (poVar3,"QuickHough: matching spare map count=",0x25);
  std__ostream___M_insert_unsigned_long((ulong)poVar3);
  ceres_24ff84((undefined4 *)(auStack_1bb4));
  puVar6 = (undefined4 *)((undefined4 *)param_8[1]);
  puVar8 = (undefined4 *)((undefined4 *)*param_8);
  local_1b7c = (float *)((float *)0x0);
  pfStack_1b80 = (float *)((float *)0x0);
  local_1b78 = (float *)((float *)0x0);
  if (puVar8 == puVar6) {
LAB_000c83ea:
    ceres_24f8a8((undefined4 *)(auStack_1b94),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x239));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1b94)));
    std____ostream_insert_char_std__char_traits_char(poVar3,"QuickHough, t=",0xe);
    FUN_00029584((uint *)((uint *)&local_19a8),(int *)((int *)apvStack_1ae0));
    std____ostream_insert_char_std__char_traits_char(poVar3,(char *)local_19a8,local_19a4);
    if (local_19a8 != &local_19a0) {
      operator_delete(local_19a8);
    }
    uVar12 = 3;
    ceres_24ff84((undefined4 *)(auStack_1b94));
  }
  else {
    puVar10 = (undefined4 *)(puVar8);
    do {
      puVar9 = (undefined4 *)(puVar10 + 6);
      ceres_24f8a8((undefined4 *)(auStack_1bac),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x1fa));
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1bac)));
      std____ostream_insert_char_std__char_traits_char(poVar3,"QuickHough: spare ",0x12);
      HintPreloadData(puVar9);
      HintPreloadData(puVar10 + 7);
      std____ostream_insert_char_std__char_traits_char(poVar3,(char *)*puVar10,puVar10[1]);
      ceres_24ff84((undefined4 *)(auStack_1bac));
      FUN_0016fc30((undefined4 *)(&local_19a8));
      local_1b10[0] = (undefined1 *)(auStack_1b08);
      FUN_000ad040((uint *)((uint *)local_1b10),(undefined1 *)((undefined1 *)*puVar10),
                   (int)((int)((undefined1 *)*puVar10 + puVar10[1])));
      cVar2 = FUN_0016fff4((int)((int)&local_19a8),(undefined4 *)(local_1b10));
      if (((cVar2 == '\0') || (local_1848 == '\0')) || (local_199c == param_6)) {
        puVar4 = (undefined1 *)(local_1b10[0]);
        if (local_1b10[0] != auStack_1b08) {
LAB_000c8020:
          operator_delete(puVar4);
        }
      }
      else {
        if (local_1b10[0] != auStack_1b08) {
          operator_delete(local_1b10[0]);
        }
        if (param_9 < ((int)puVar6 - (int)puVar8 >> 3) * -0x55555555) {
          FUN_000b7c68((undefined4 *)(&local_1ab4),(undefined4)(param_1),(int)((int)auStack_1998),(int)(0));
          FUN_0013f440((int)((int)&local_1a70));
          bVar1 = FUN_00142634((int *)(&local_1a70),(int *)((int *)&local_1ab4),(undefined4)(local_199c));
          if (bVar1) {
            FUN_00141668((undefined4 *)(local_1b74),(int)((int)&local_1a70));
            FUN_000b5194((int)((int)param_1),(int *)((int *)local_1b74));
            if (local_1b74[0] != (void *)0x0) {
              operator_delete(local_1b74[0]);
            }
          }
          FUN_0002aa44((undefined4 *)(&local_1ab4));
        }
        FUN_000c758c((int)((int)param_1),(void *)(param_4),(byte)(param_10),(int)(1),(int)((int)auStack_1998),(undefined4)(&local_1b68),(float *)(afStack_1894),
                     (undefined4)(local_199c));
        FUN_000ad9f0((int)((int)param_1));
        if (*(char *)((int)param_1 + 0xd30) == '\0') {
          ceres_24f8a8((undefined4 *)(auStack_1ba4),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                       (undefined4)(0x209));
          poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1ba4)));
          std__operator(poVar3," user cancel");
          ceres_24ff84((undefined4 *)(auStack_1ba4));
          uVar12 = 3;
          FUN_0016fe3c((undefined4 *)(&local_19a8));
          goto LAB_000c8300;
        }
        if (extraout_r0_00 != 0) {
          local_1ab0 = *(float *)((int)param_1 + 0x574);
          local_1aac = *(float *)((int)param_1 + 0x578);
          local_1aa8 = *(float *)((int)param_1 + 0x57c);
          local_1ab4 = (float *)(*(float **)((int)param_1 + 0x570));
          local_1aa4 = (undefined1 *)(local_1a9c);
          local_1aa0 = 0;
          local_1a9c[0] = 0;
          std____cxx11__string___M_assign((string *)&local_1aa4);
          if (local_1b7c == local_1b78) {
            FUN_000b4f58((int *)((int *)&pfStack_1b80),(undefined4 *)(&local_1ab4));
          }
          else {
            pfVar7 = (float *)((float *)0x0);
            if (local_1b7c != (float *)0x0) {
              local_1b7c[4] = BITCAST(float, (local_1b7c + 6));
              *local_1b7c = BITCAST(float, local_1ab4);
              local_1b7c[1] = local_1ab0;
              local_1b7c[2] = local_1aac;
              local_1b7c[3] = local_1aa8;
              FUN_000ad040((uint *)((uint *)(local_1b7c + 4)),(undefined1 *)(local_1aa4),(int)((int)(local_1aa4 + local_1aa0)));
              pfVar7 = (float *)(local_1b7c);
            }
            local_1b7c = (float *)(pfVar7 + 10);
          }
          if (local_1aa4 != local_1a9c) {
            operator_delete(local_1aa4);
          }
        }
        FUN_000ad0b4((uint *)((uint *)local_1af8),(char *)("spare"));
        FUN_000723e8((int *)((int *)apvStack_1ae0),(undefined4 *)(local_1af8));
        puVar4 = (undefined1 *)(local_1af8[0]);
        if (local_1af8[0] != auStack_1af0) goto LAB_000c8020;
      }
      FUN_0016fe3c((undefined4 *)(&local_19a8));
      pfVar11 = (float *)(local_1b7c);
      pfVar7 = (float *)(pfStack_1b80);
      puVar10 = (undefined4 *)(puVar9);
    } while (puVar6 != puVar9);
    if (pfStack_1b80 == local_1b7c) goto LAB_000c83ea;
    iVar13 = (int)local_1b7c - (int)pfStack_1b80;
    FUN_000c140c((undefined4 *)(pfStack_1b80),(undefined4 *)(local_1b7c),(int)((0x1f - LZCOUNT((iVar13 >> 3) * -0x33333333)) * 2),(undefined1)(0));
    if (iVar13 < 0x2a8) {
      FUN_000ad414((undefined4 *)(pfVar7),(undefined4 *)(pfVar11));
    }
    else {
      pfVar14 = (float *)(pfVar7 + 0xa0);
      FUN_000ad414((undefined4 *)(pfVar7),(undefined4 *)(pfVar14));
      for (; pfVar11 != pfVar14; pfVar14 = (float *)(pfVar14 + 10)) {
        FUN_000ad330((undefined4 *)(pfVar14));
      }
    }
    *(float *)((int)param_1 + 0x570) = *pfStack_1b80;
    *(float *)((int)param_1 + 0x574) = pfStack_1b80[1];
    *(float *)((int)param_1 + 0x578) = pfStack_1b80[2];
    *(undefined1 *)((int)param_1 + 0x56e) = 1;
    FUN_0016fc30((undefined4 *)(&local_19a8));
    local_1ab4 = (float *)(&local_1aac);
    FUN_000ad040((uint *)((uint *)&local_1ab4),(undefined1 *)(BITCAST(undefined1 *, pfStack_1b80[4])),
                 (int)((int)(BITCAST(undefined1 *, pfStack_1b80[4]) + (int)pfStack_1b80[5])));
    FUN_0016fff4((int)((int)&local_19a8),(undefined4 *)(&local_1ab4));
    if (local_1ab4 != &local_1aac) {
      operator_delete(local_1ab4);
    }
    ceres_24f8a8((undefined4 *)(auStack_1b9c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x231));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1b9c)));
    std____ostream_insert_char_std__char_traits_char
              (poVar3,"QuickHough: select best map! mapid:",0x23);
    poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar3));
    std____ostream_insert_char_std__char_traits_char(poVar3," score= ",8);
    poVar3 = (ostream *)(std__ostream___M_insert_double((double)pfStack_1b80[3]));
    std____ostream_insert_char_std__char_traits_char(poVar3," pose= ( ",9);
    poVar3 = (ostream *)(std__ostream___M_insert_double((double)*pfStack_1b80));
    std____ostream_insert_char_std__char_traits_char(poVar3," , ",3);
    poVar3 = (ostream *)(std__ostream___M_insert_double((double)pfStack_1b80[1]));
    std____ostream_insert_char_std__char_traits_char(poVar3," , ",3);
    poVar3 = (ostream *)(std__ostream___M_insert_double((double)pfStack_1b80[2]));
    std____ostream_insert_char_std__char_traits_char(poVar3," )",2);
    std__endl_char_std__char_traits_char(poVar3);
    ceres_24ff84((undefined4 *)(auStack_1b9c));
    FUN_000bb7fc((void *)(param_1),(int)((int)&local_19a8));
    puVar5 = (undefined1 *)(FUN_00060c94());
    FUN_00174934((int)((int)puVar5),(int)(local_199c));
    FUN_000adb8c((int)((int)param_1));
    uVar12 = 4;
    *(undefined1 *)((int)param_1 + 0x47a1) = 1;
    FUN_0016fe3c((undefined4 *)(&local_19a8));
  }
LAB_000c8300:
  pfVar7 = (float *)(local_1b7c);
  pfVar11 = (float *)(pfStack_1b80);
  if (pfStack_1b80 != local_1b7c) {
    do {
      if (BITCAST(float *, pfVar11[4]) != pfVar11 + 6) {
        operator_delete(BITCAST(float *, pfVar11[4]));
      }
      pfVar11 = (float *)(pfVar11 + 10);
    } while (pfVar7 != pfVar11);
    pfVar7 = (float *)(pfStack_1b80);
  }
  if (pfVar7 != (float *)0x0) {
    operator_delete(pfVar7);
  }
LAB_000c80da:
  FUN_0013f3e4((undefined4 *)(&local_1a70));
  FUN_0002cfb8((int *)(aiStack_1ad4));
  if (apvStack_1ae0[0] != (void *)0x0) {
    operator_delete(apvStack_1ae0[0]);
  }
  return uVar12;
}

