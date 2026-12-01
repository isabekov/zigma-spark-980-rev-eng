
void * FUN_000754ac(int param_1,char *param_2,undefined4 *param_3)

{
  string *psVar1;
  ostream *poVar2;
  bool bVar3;
  byte bVar4;
  ostream *poVar5;
  int iVar6;
  undefined1 *puVar7;
  ostream *poVar8;
  uint __n;
  ostream **ppoVar9;
  string *this_;
  string *psVar10;
  uint in_fpscr;
  float fVar11;
  ulonglong uVar12;
  undefined1 *local_1c80 [40];
  string *local_1be0;
  undefined1 *local_1bdc;
  ostream *local_1bd8;
  string *local_1bd4;
  string *local_1bd0;
  int *local_1bcc;
  undefined1 **local_1bc8;
  ostream **local_1bc4;
  ostream *local_1bc0;
  undefined4 *local_1bbc;
  char cStack_1bb8;
  char cStack_1bb7;
  char cStack_1bb6;
  char cStack_1bb5;
  undefined4 auStack_1bb4 [2];
  undefined4 auStack_1bac [2];
  undefined4 auStack_1ba4 [7];
  string asStack_1b88 [4];
  undefined4 auStack_1b84 [2];
  undefined4 auStack_1b7c [2];
  undefined4 auStack_1b74 [2];
  undefined4 auStack_1b6c [2];
  undefined4 auStack_1b64 [2];
  undefined4 auStack_1b5c [2];
  string asStack_1b54 [8];
  undefined4 auStack_1b4c [2];
  string asStack_1b44 [28];
  string asStack_1b28 [4];
  undefined1 *apuStack_1b24 [2];
  undefined1 auStack_1b1c [16];
  undefined1 *apuStack_1b0c [2];
  undefined1 local_1b04 [16];
  uint auStack_1af4 [3];
  undefined1 auStack_1ae8 [12];
  undefined1 *apuStack_1adc [2];
  undefined1 auStack_1ad4 [16];
  undefined1 *apuStack_1ac4 [2];
  undefined1 auStack_1abc [16];
  undefined1 *apuStack_1aac [2];
  undefined1 auStack_1aa4 [16];
  uint auStack_1a94 [3];
  ostream aoStack_1a88 [12];
  undefined1 *apuStack_1a7c [2];
  undefined1 auStack_1a74 [16];
  undefined1 *apuStack_1a64 [2];
  undefined1 auStack_1a5c [16];
  undefined1 *apuStack_1a4c [2];
  undefined1 auStack_1a44 [16];
  string asStack_1a34 [12];
  undefined4 auStack_1a28 [3];
  string asStack_1a1c [20];
  undefined1 *apuStack_1a08 [7];
  ostream *local_19ec;
  ostream *local_19e8;
  ostream *local_19e4;
  undefined4 local_19e0;
  undefined4 local_19dc;
  undefined4 local_19d8;
  ostream *local_19d4;
  ostream *local_19d0;
  ostream *local_19cc;
  float local_19c8;
  float local_19c4;
  float local_19c0;
  float local_19bc;
  int local_19b8;
  int local_19b4;
  undefined4 local_19b0;
  undefined4 local_19ac;
  undefined4 auStack_19a8 [3];
  undefined4 local_199c;
  undefined1 auStack_1998 [180];
  int local_18e4;
  int local_18e0;
  int local_18d8;
  int local_18d4;
  int local_18cc;
  int local_18c8;
  int local_18c0;
  int local_18bc;
  int local_18a0;
  int local_189c;
  float local_1884;
  float local_1880;
  float local_187c;
  int local_1878;
  float local_1874;
  float local_1870;
  float local_186c;
  float local_1868 [9];
  undefined4 local_1844;
  
  local_1bc4 = (ostream **)(&local_19e8);
  local_19e8 = (ostream *)((ostream *)0x0);
  local_19e4 = (ostream *)((ostream *)0x0);
  local_19e0 = 0;
  local_19dc = 0;
  local_19d8 = 0;
  local_19d4 = (ostream *)((ostream *)0x0);
  local_19d0 = (ostream *)((ostream *)0x0);
  local_19cc = (ostream *)((ostream *)0x0);
  local_19ec = (ostream *)((ostream *)0x0);
  local_1bc8 = (undefined1 **)(&__DT_PLTGOT);
  local_1bbc = (undefined4 *)(param_3);
  FUN_0016fc30((undefined4 *)(auStack_19a8));
  if (param_2 == (char *)0x0) {
    ceres_24f8a8((undefined4 *)(auStack_1bb4),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3c36));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1bb4)));
    std__operator(poVar5,"GetMapExtra,path null");
    ceres_24ff84((undefined4 *)(auStack_1bb4));
    if (local_1bbc != (undefined4 *)0x0) {
      local_1bc0 = (ostream *)((void *)0x0);
      *local_1bbc = 0xffffffff;
      goto LAB_0007562a;
    }
  }
  else {
    FUN_0005e8c4((uint *)((uint *)apuStack_1b24),(char *)(param_2));
    bVar3 = FUN_0004e134((undefined4 *)(apuStack_1b24));
    if (apuStack_1b24[0] != auStack_1b1c) {
      operator_delete(apuStack_1b24[0]);
    }
    if (bVar3) {
      local_1bd4 = (string *)(asStack_1b88);
      ceres_24f8a8((undefined4 *)(auStack_1ba4),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3c40)
                  );
      local_1bc0 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1ba4)));
      std____ostream_insert_char_std__char_traits_char(local_1bc0,"GetMapExtra,map_path=",0x15);
      std__operator(local_1bc0,param_2);
      ceres_24ff84((undefined4 *)(auStack_1ba4));
      FUN_0005e8c4((uint *)((uint *)apuStack_1b0c),(char *)(param_2));
      bVar4 = FUN_0016fff4((int)((int)auStack_19a8),(undefined4 *)(apuStack_1b0c));
      local_1bd0 = (string *)((string *)(uint)bVar4);
      if (apuStack_1b0c[0] != local_1b04) {
        operator_delete(apuStack_1b0c[0]);
      }
      if (local_1bd0 == (string *)0x0) {
        psVar10 = (string *)(local_1bd4 + -0x14);
        ceres_24f8a8((undefined4 *)((undefined4 *)psVar10),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                     (undefined4)(0x3c42));
        poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)psVar10)));
        std__operator(poVar5,"GetMapExtra,parse error");
        ceres_24ff84((undefined4 *)((undefined4 *)psVar10));
        if (local_1bbc != (undefined4 *)0x0) {
          local_1bc0 = (ostream *)((void *)0x0);
          *local_1bbc = 0xfffffffc;
          goto LAB_0007562a;
        }
      }
      else {
        local_1bcc = (int *)((int *)(param_1 + 0x2610));
        local_1bc0 = (ostream *)((void *)(param_1 + 0x26a0));
        memset(local_1bcc,0,0x8c);
        memset((void *)(param_1 + 0x26a0),0,0x80);
        poVar5 = (ostream *)(*(ostream **)(param_1 + 0x2750));
        poVar8 = (ostream *)(*(ostream **)(param_1 + 0x2754));
        *(undefined4 *)(param_1 + 0x2724) = *(undefined4 *)(param_1 + 0x2720);
        *(undefined4 *)(param_1 + 0x2730) = *(undefined4 *)(param_1 + 0x272c);
        *(undefined4 *)(param_1 + 0x273c) = *(undefined4 *)(param_1 + 0x2738);
        *(undefined4 *)(param_1 + 0x2748) = *(undefined4 *)(param_1 + 0x2744);
        local_1bd8 = (ostream *)(poVar5);
        for (; poVar5 != poVar8; poVar5 = (ostream *)(poVar5 + 0x14)) {
          if (*(void **)(poVar5 + 8) != (void *)0x0) {
            operator_delete(*(void **)(poVar5 + 8));
          }
        }
        puVar7 = (undefined1 *)(*(undefined1 **)(param_1 + 0x2768));
        *(ostream **)(param_1 + 0x2754) = (ostream *)(local_1bd8);
        *(undefined4 *)(param_1 + 0x2760) = *(undefined4 *)(param_1 + 0x275c);
        local_1bcc[0x31] = -0x40800000;
        local_1bcc[0x30] = -0x40800000;
        local_1bcc[0x2f] = -0x40800000;
        *(undefined4 *)(param_1 + 0x276c) = 0;
        *puVar7 = 0;
        psVar10 = (string *)(local_1bd4 + -0xc);
        *(undefined4 *)(param_1 + 0x26a0) = local_199c;
        ceres_24f8a8((undefined4 *)((undefined4 *)psVar10),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                     (undefined4)(0x3c50));
        poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)psVar10)));
        std____ostream_insert_char_std__char_traits_char(poVar5,"GetMapExtra,map id=",0x13);
        std__ostream___M_insert_unsigned_long((ulong)poVar5);
        ceres_24ff84((undefined4 *)((undefined4 *)psVar10));
        local_19c8 = -1.0;
        local_19c4 = -1.0;
        local_19b0 = 0x3d4ccccd;
        local_19ac = 0;
        iVar6 = cartographer_205c38((int)((int)auStack_1998));
        if (0 < iVar6) {
          cartographer_206ce8((undefined4 *)(local_1c80));
          cartographer_207eac((undefined4)(local_1c80),(undefined4)(&local_19ec),(undefined4)(local_1bc4 + 2),(undefined4)(local_1bc4 + 10),(undefined4)(local_1bc4 + 0xc)
                             );
          if (local_1878 == 0) {
            local_19c8 = -1.0;
            local_19c4 = -1.0;
          }
          else {
            fVar11 = BITCAST(float, VCVT_S32_TO_F32(local_19b4,(byte)(in_fpscr >> 0x16) & 3));
            local_19c8 = local_1884 / 0.05 + local_19c0;
            local_19c4 = (fVar11 - local_1880 / 0.05) - local_19bc;
          }
          local_1c80[0] = (undefined1 *)(local_1bc8[0x495] + 8);
          FUN_0006e3b0((undefined4 *)(local_1c80));
          *(undefined4 *)(param_1 + 0x26a8) = local_1844;
          *(undefined4 *)(param_1 + 0x26a4) = 0x74696232;
          *(undefined4 *)(param_1 + 0x26ac) = 0;
          *(undefined4 *)(param_1 + 0x26b0) = local_19b0;
          *(int *)(param_1 + 0x26bc) = (int)local_19c0;
          *(int *)(param_1 + 0x26b4) = local_19b8;
          *(int *)(param_1 + 0x26b8) = local_19b4;
          *(int *)(param_1 + 0x26c0) = (int)local_19bc;
          ceres_24f8a8((undefined4 *)(auStack_1b84),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                       (undefined4)(0x3c67));
          poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1b84)));
          std____ostream_insert_char_std__char_traits_char(poVar5,"GetMapExtra,map w=",0x12);
          poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,local_19b8));
          std____ostream_insert_char_std__char_traits_char(poVar5,",h=",3);
          poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,local_19b4));
          std____ostream_insert_char_std__char_traits_char(poVar5,",ox=",4);
          poVar5 = (ostream *)(std__ostream___M_insert_double((double)local_19c0));
          std____ostream_insert_char_std__char_traits_char(poVar5,",oy=",4);
          std__ostream___M_insert_double((double)local_19bc);
          ceres_24ff84((undefined4 *)(auStack_1b84));
          poVar2 = (ostream *)(local_19d4);
          poVar8 = (ostream *)(local_19e4);
          poVar5 = (ostream *)(local_19e8);
          if ((local_19b8 < 1) || (local_19b4 < 1)) {
            *(undefined4 *)(param_1 + 0x26c8) = 0;
          }
          else {
            local_19d4 = (ostream *)(local_19ec);
            local_19ec = (ostream *)(poVar2);
            local_19e8 = (ostream *)(poVar2);
            local_19e4 = (ostream *)(local_19cc);
            local_19d0 = (ostream *)(poVar5);
            local_19cc = (ostream *)(poVar8);
            ceres_24f8a8((undefined4 *)(auStack_1b7c),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                         (undefined4)(0x3c6f));
            poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1b7c)));
            std____ostream_insert_char_std__char_traits_char
                      (poVar5,"GetMapExtra,denose_edage,st=",0x1c);
            uVar12 = FUN_0004be44();
            uVar12 = __aeabi_uldivmod(uVar12,1000);
            std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar12 >> 0x20),poVar5));
            ceres_24ff84((undefined4 *)(auStack_1b7c));
            FUN_0002fe64((int)((int)&local_19ec));
            ceres_24f8a8((undefined4 *)(auStack_1b74),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                         (undefined4)(0x3c72));
            poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1b74)));
            std____ostream_insert_char_std__char_traits_char
                      (poVar5,"GetMapExtra,denose_edage,et=",0x1c);
            uVar12 = FUN_0004be44();
            uVar12 = __aeabi_uldivmod(uVar12,1000);
            std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar12 >> 0x20),poVar5));
            ceres_24ff84((undefined4 *)(auStack_1b74));
            ceres_24f8a8((undefined4 *)(auStack_1b6c),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                         (undefined4)(0x3c78));
            poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1b6c)));
            std____ostream_insert_char_std__char_traits_char
                      (poVar5,"GetMapExtra,denoise group,st=",0x1d);
            uVar12 = FUN_0004be44();
            uVar12 = __aeabi_uldivmod(uVar12,1000);
            poVar5 = (ostream *)(std__ostream___M_insert_unsigned_long_long
                               (CONCAT44((int)(uVar12 >> 0x20),poVar5)));
            std____ostream_insert_char_std__char_traits_char(poVar5,",valid=",7);
            if (((local_1874 == 0.0) && (local_1870 == 0.0)) && (local_186c == 0.0)) {
              local_1bd0 = (string *)((string *)(uint)(local_1868[0] != 0.0));
            }
            std__ostream___M_insert_bool(SUB41(poVar5,0));
            ceres_24ff84((undefined4 *)(auStack_1b6c));
            if (((local_1874 != 0.0) || (local_1870 != 0.0)) ||
               ((local_186c != 0.0 || (local_1868[0] != 0.0)))) {
              ppoVar9 = (ostream **)(local_1bc4 + -7);
              local_1bc4[-7] = (ostream *)((ostream *)0x0);
              local_1bc4[-6] = (ostream *)((ostream *)0x0);
              local_1bc4[-5] = (ostream *)((ostream *)0x0);
              FUN_000347ac((int *)((int *)ppoVar9),(undefined4 *)(&local_1874));
              FUN_0007548c((int *)((int *)ppoVar9),(undefined4 *)(&local_1870));
              FUN_0007548c((int *)((int *)ppoVar9),(undefined4 *)(&local_186c));
              FUN_0007548c((int *)((int *)ppoVar9),(undefined4 *)(local_1868));
              ceres_24f8a8((undefined4 *)(auStack_1b64),
                           (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
                           ,(undefined4)(0x3c7f));
              poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1b64)));
              std____ostream_insert_char_std__char_traits_char
                        (poVar5,"GetMapExtra,denoise group,start_x=",0x22);
              poVar5 = (ostream *)(std__ostream___M_insert_double((double)*(float *)local_1bc4[-7]));
              std____ostream_insert_char_std__char_traits_char(poVar5,",start_y=",9);
              poVar5 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(local_1bc4[-7] + 4)));
              std____ostream_insert_char_std__char_traits_char(poVar5,",end_x=",7);
              poVar5 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(local_1bc4[-7] + 8)));
              std____ostream_insert_char_std__char_traits_char(poVar5,",end_y=",7);
              std__ostream___M_insert_double((double)*(float *)(local_1bc4[-7] + 0xc));
              ceres_24ff84((undefined4 *)(auStack_1b64));
              if (local_1bc4[-7] != (ostream *)0x0) {
                operator_delete(local_1bc4[-7]);
              }
            }
            ceres_24f8a8((undefined4 *)(auStack_1b5c),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                         (undefined4)(0x3c87));
            local_1bd0 = (string *)((string *)ceres_24ffcc((int)((int)auStack_1b5c)));
            std____ostream_insert_char_std__char_traits_char
                      ((ostream *)local_1bd0,"GetMapExtra,magic=",0x12);
            cStack_1bb8 = *(char *)(param_1 + 0x26a4);
            poVar5 = (ostream *)(std____ostream_insert_char_std__char_traits_char
                               ((ostream *)local_1bd0,&cStack_1bb8,1));
            cStack_1bb7 = *(char *)(param_1 + 0x26a5);
            poVar5 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar5,&cStack_1bb7,1));
            cStack_1bb6 = *(char *)(param_1 + 0x26a6);
            poVar5 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar5,&cStack_1bb6,1));
            cStack_1bb5 = *(char *)(param_1 + 0x26a7);
            std____ostream_insert_char_std__char_traits_char(poVar5,&cStack_1bb5,1);
            ceres_24ff84((undefined4 *)(auStack_1b5c));
            if (*(int *)(param_1 + 0x26a4) == 0x74696232) {
              __n = (uint)(local_19d0 + (3 - (int)local_19d4)) >> 2;
              if (__n == 0) {
                poVar5 = (ostream *)((ostream *)0x0);
                local_1bd0 = (string *)((string *)0x0);
              }
              else {
                poVar5 = (ostream *)(operator_new(__n));
                local_1bd0 = (string *)((string *)(poVar5 + __n));
                memset(poVar5,0,__n);
              }
              FUN_0002ab0c((int *)((int *)(local_1bc4 + 5)),(int)((int)poVar5),(int)(__n));
              local_1bd4 = (string *)(asStack_1b54);
              local_19cc = (ostream *)((ostream *)local_1bd0);
              local_19d0 = (ostream *)((ostream *)local_1bd0);
              local_1bd0 = (string *)((string *)local_19d4);
              local_19d4 = (ostream *)(poVar5);
              ceres_24f8a8((undefined4 *)((undefined4 *)local_1bd4),
                           (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
                           ,(undefined4)(0x3c91));
              poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_1bd4)));
              std____ostream_insert_char_std__char_traits_char
                        (poVar5,"GetMapExtra,format 2bit ",0x18);
              poVar5 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar5));
              std____ostream_insert_char_std__char_traits_char(poVar5,"->",2);
              std__ostream___M_insert_unsigned_long((ulong)poVar5);
              ceres_24ff84((undefined4 *)((undefined4 *)local_1bd4));
              if (local_1bd0 != (string *)0x0) {
                operator_delete(local_1bd0);
              }
            }
            *(ostream **)(param_1 + 0x26c8) = (ostream *)(local_19d4);
            *(int *)(param_1 + 0x26c4) = (int)local_19d0 - (int)local_19d4;
            poVar8 = (ostream *)(*(ostream **)(param_1 + 0x2720));
            *(ostream **)(param_1 + 0x2720) = (ostream *)(local_19d4);
            *(ostream **)(param_1 + 0x2724) = (ostream *)(local_19d0);
            poVar5 = (ostream *)(*(ostream **)(param_1 + 0x2728));
            *(ostream **)(param_1 + 0x2728) = (ostream *)(local_19cc);
            local_19d4 = (ostream *)(poVar8);
            local_19d0 = (ostream *)(poVar8);
            local_19cc = (ostream *)(poVar5);
            ceres_24f8a8((undefined4 *)(auStack_1b4c),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                         (undefined4)(0x3c98));
            poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1b4c)));
            std____ostream_insert_char_std__char_traits_char(poVar5,"GetMapExtra,show size=",0x16)
            ;
            std__ostream__operator(poVar5,*(int *)(param_1 + 0x26c4));
            ceres_24ff84((undefined4 *)(auStack_1b4c));
          }
          *(float *)(param_1 + 0x26cc) = local_19c8;
          *(float *)(param_1 + 0x26d0) = local_19c4;
          if (local_1878 == 0) {
            local_187c = -1.0;
          }
          local_1bd0 = (string *)(asStack_1b28);
          local_1bd4 = (string *)(asStack_1b44);
          *(float *)(param_1 + 0x26d4) = local_187c;
          ceres_24f8a8((undefined4 *)((undefined4 *)local_1bd4),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                       (undefined4)(0x3cb2));
          local_1bd8 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_1bd4)));
          std____ostream_insert_char_std__char_traits_char(local_1bd8,"GetMapExtra,dock_x=",0x13);
          poVar5 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x26cc)));
          std____ostream_insert_char_std__char_traits_char(poVar5,",dock_y=",8);
          poVar5 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x26d0)));
          std____ostream_insert_char_std__char_traits_char(poVar5,",dock_theta=",0xc);
          std__ostream___M_insert_double((double)*(float *)(param_1 + 0x26d4));
          ceres_24ff84((undefined4 *)((undefined4 *)local_1bd4));
          *(int *)(param_1 + 0x26dc) = local_18e0 - local_18e4;
          iVar6 = (local_18e0 - local_18e4 >> 2) * -0x33333333;
          *(undefined4 *)(param_1 + 0x26d8) = 0;
          *(int *)(param_1 + 0x26e0) = iVar6;
          if (iVar6 < 1) {
            *(undefined4 *)(param_1 + 0x26e4) = 0;
          }
          else {
            FUN_0006c46c((int *)((int *)(param_1 + 0x272c)),(int *)(&local_18e4));
            *(undefined4 *)(param_1 + 0x26e4) = *(undefined4 *)(param_1 + 0x272c);
          }
          *(int *)(param_1 + 0x26e8) = local_18d4 - local_18d8;
          iVar6 = (local_18d4 - local_18d8 >> 2) * 0x38e38e39;
          *(int *)(param_1 + 0x26ec) = iVar6;
          if (iVar6 < 1) {
            *(undefined4 *)(param_1 + 0x26f0) = 0;
          }
          else {
            FUN_0006c564((int *)((int *)(param_1 + 0x2738)),(int *)(&local_18d8));
            *(undefined4 *)(param_1 + 0x26f0) = *(undefined4 *)(param_1 + 0x2738);
          }
          *(int *)(param_1 + 0x26f4) = local_18c8 - local_18cc;
          iVar6 = local_18c8 - local_18cc >> 4;
          *(int *)(param_1 + 0x26f8) = iVar6;
          if (iVar6 < 1) {
            *(undefined4 *)(param_1 + 0x26fc) = 0;
          }
          else {
            FUN_0006c65c((int *)((int *)(param_1 + 0x2744)),(int *)(&local_18cc));
            *(undefined4 *)(param_1 + 0x26fc) = *(undefined4 *)(param_1 + 0x2744);
          }
          *(int *)(param_1 + 0x2700) = local_18bc - local_18c0;
          iVar6 = (local_18bc - local_18c0 >> 2) * -0x33333333;
          *(int *)(param_1 + 0x2704) = iVar6;
          if (iVar6 < 1) {
            *(undefined4 *)(param_1 + 0x2708) = 0;
          }
          else {
            FUN_0006c71c((int *)(local_1bcc + 0x50),(int *)(&local_18c0));
            *(undefined4 *)(param_1 + 0x2708) = *(undefined4 *)(param_1 + 0x2750);
          }
          psVar10 = (string *)(local_1bd0 + -0x14);
          ceres_24f8a8((undefined4 *)((undefined4 *)psVar10),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                       (undefined4)(0x3cdf));
          poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)psVar10)));
          std____ostream_insert_char_std__char_traits_char(poVar5,"GetMapExtra,vw_version=",0x17);
          poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,*(int *)(param_1 + 0x26d8)));
          std____ostream_insert_char_std__char_traits_char(poVar5,",vw_lines=",10);
          poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,*(int *)(param_1 + 0x26e0)));
          std____ostream_insert_char_std__char_traits_char(poVar5,",vw_quad=",9);
          poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,*(int *)(param_1 + 0x26ec)));
          std____ostream_insert_char_std__char_traits_char(poVar5,",vw_circular=",0xd);
          poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,*(int *)(param_1 + 0x26f8)));
          std____ostream_insert_char_std__char_traits_char(poVar5,",vw_polyon=",0xb);
          std__ostream__operator(poVar5,*(int *)(param_1 + 0x2704));
          ceres_24ff84((undefined4 *)((undefined4 *)psVar10));
          *(int *)(param_1 + 10000) = local_189c - local_18a0;
          iVar6 = (local_189c - local_18a0 >> 2) * -0x2b1da461;
          *(undefined4 *)(param_1 + 0x270c) = 0;
          *(int *)(param_1 + 0x2714) = iVar6;
          if (iVar6 < 1) {
            *(undefined4 *)(param_1 + 0x2718) = 0;
          }
          else {
            FUN_0006caac((int *)((int *)(param_1 + 0x275c)),(int *)(&local_18a0));
            *(undefined4 *)(param_1 + 0x2718) = *(undefined4 *)(param_1 + 0x275c);
          }
          psVar10 = (string *)(local_1bd0 + -0xc);
          ceres_24f8a8((undefined4 *)((undefined4 *)psVar10),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                       (undefined4)(0x3cf0));
          poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)psVar10)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar5,"GetMapExtra,rooms_version=",0x1a);
          poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,*(int *)(param_1 + 0x270c)));
          std____ostream_insert_char_std__char_traits_char(poVar5,",rooms_count=",0xd);
          std__ostream__operator(poVar5,*(int *)(param_1 + 0x2714));
          ceres_24ff84((undefined4 *)((undefined4 *)psVar10));
          std____cxx11__string___M_assign((string *)(param_1 + 0x2768));
          psVar10 = (string *)(local_1bd0 + -4);
          ceres_24f8a8((undefined4 *)((undefined4 *)psVar10),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                       (undefined4)(0x3cf5));
          poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)psVar10)));
          std____ostream_insert_char_std__char_traits_char(poVar5,"GetMapExtra,mapname=",0x14);
          std____ostream_insert_char_std__char_traits_char
                    (poVar5,*(char **)(param_1 + 0x2768),*(int *)(param_1 + 0x276c));
          ceres_24ff84((undefined4 *)((undefined4 *)psVar10));
          if (local_1bbc != (undefined4 *)0x0) {
            *local_1bbc = 0;
          }
          bVar3 = FUN_0004be1c();
          if (bVar3) {
            this_ = (string *)((string *)(local_1bc4 + -7));
            FUN_0005e8c4((uint *)((uint *)this_),(char *)(param_2));
            local_1bd8 = (ostream *)((ostream *)auStack_1ae8);
            FUN_0004d808((uint *)(auStack_1af4));
            FUN_0004bec4((uint *)((uint *)apuStack_1adc));
            FUN_0002c208((int *)((int *)apuStack_1ac4),(char *)((char *)auStack_1af4),(uint *)((uint *)apuStack_1adc));
            psVar10 = (string *)((string *)std____cxx11__string__append((char *)apuStack_1ac4));
            local_1bbc = (undefined4 *)(auStack_1a28);
            local_1bd4 = (string *)(asStack_1a34);
            std____cxx11__string__string(local_1bd4,psVar10);
            local_1bdc = (undefined1 *)(local_1bc8[0x568]);
            local_1bd0 = (string *)((string *)apuStack_1aac);
            FUN_0005eac8((uint *)((uint *)apuStack_1aac),(undefined4)(local_1bdc),(size_t)(0x10),(char *)("%u"),(undefined1)((undefined1)local_199c));
            psVar10 = (string *)(local_1bd0);
            local_1bd0 = (string *)((string *)apuStack_1a4c);
            FUN_0002c208((int *)((int *)apuStack_1a4c),(char *)((char *)local_1bd4),(uint *)((uint *)psVar10));
            psVar10 = (string *)((string *)std____cxx11__string__append((char *)apuStack_1a4c));
            local_1bc8 = (undefined1 **)(apuStack_1a08);
            local_1be0 = (string *)(asStack_1a1c);
            std____cxx11__string__string(asStack_1a1c,psVar10);
            FUN_001906d0((undefined4 *)((undefined4 *)this_),(undefined4 *)((undefined4 *)asStack_1a1c));
            if ((undefined1 **)local_1bc8[-5] != local_1bc8 + -3) {
              operator_delete(local_1bc8[-5]);
            }
            if (apuStack_1a4c[0] != auStack_1a44) {
              operator_delete(apuStack_1a4c[0]);
            }
            if (apuStack_1aac[0] != auStack_1aa4) {
              operator_delete(apuStack_1aac[0]);
            }
            if ((undefined4 *)local_1bbc[-3] != local_1bbc + -1) {
              operator_delete((undefined4 *)local_1bbc[-3]);
            }
            if (apuStack_1ac4[0] != auStack_1abc) {
              operator_delete(apuStack_1ac4[0]);
            }
            if (apuStack_1adc[0] != auStack_1ad4) {
              operator_delete(apuStack_1adc[0]);
            }
            if ((ostream *)*(undefined1 **)(local_1bd8 + -0xc) != local_1bd8 + -4) {
              operator_delete(*(undefined1 **)(local_1bd8 + -0xc));
            }
            if (local_1bc4[-7] != (ostream *)(local_1bc4 + -5)) {
              operator_delete(local_1bc4[-7]);
            }
            local_1bd8 = (ostream *)(aoStack_1a88);
            FUN_0004d808((uint *)(auStack_1a94));
            FUN_0004bec4((uint *)((uint *)apuStack_1a7c));
            FUN_0002c208((int *)((int *)apuStack_1a64),(char *)((char *)auStack_1a94),(uint *)((uint *)apuStack_1a7c));
            psVar10 = (string *)((string *)std____cxx11__string__append((char *)apuStack_1a64));
            std____cxx11__string__string(local_1bd0,psVar10);
            psVar1 = (string *)(local_1bd4);
            FUN_0005eac8((uint *)((uint *)local_1bd4),(undefined4)(local_1bdc),(size_t)(0x10),(char *)("%u"),(undefined1)((undefined1)local_199c));
            psVar10 = (string *)(local_1be0);
            FUN_0002c208((int *)((int *)local_1be0),(char *)((char *)local_1bd0),(uint *)((uint *)psVar1));
            psVar10 = (string *)((string *)std____cxx11__string__append((char *)psVar10));
            std____cxx11__string__string(this_,psVar10);
            FUN_0006078c((int *)(local_1bcc),(undefined4 *)((undefined4 *)this_),(int)(1));
            if (local_1bc4[-7] != (ostream *)(local_1bc4 + -5)) {
              operator_delete(local_1bc4[-7]);
            }
            if ((undefined1 **)local_1bc8[-5] != local_1bc8 + -3) {
              operator_delete(local_1bc8[-5]);
            }
            if ((undefined4 *)local_1bbc[-3] != local_1bbc + -1) {
              operator_delete((undefined4 *)local_1bbc[-3]);
            }
            if (apuStack_1a4c[0] != auStack_1a44) {
              operator_delete(apuStack_1a4c[0]);
            }
            if (apuStack_1a64[0] != auStack_1a5c) {
              operator_delete(apuStack_1a64[0]);
            }
            if (apuStack_1a7c[0] != auStack_1a74) {
              operator_delete(apuStack_1a7c[0]);
            }
            if (*(ostream **)(local_1bd8 + -0xc) != local_1bd8 + -4) {
              operator_delete(*(ostream **)(local_1bd8 + -0xc));
            }
          }
          goto LAB_0007562a;
        }
        psVar10 = (string *)(local_1bd4 + -4);
        ceres_24f8a8((undefined4 *)((undefined4 *)psVar10),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                     (undefined4)(0x3c5c));
        poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)psVar10)));
        std__operator(poVar5,"cells_size zero");
        ceres_24ff84((undefined4 *)((undefined4 *)psVar10));
      }
    }
    else {
      ceres_24f8a8((undefined4 *)(auStack_1bac),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3c3b)
                  );
      poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1bac)));
      std____ostream_insert_char_std__char_traits_char(poVar5,"GetMapExtra,file not exist(",0x1b);
      poVar5 = (ostream *)(std__operator(poVar5,param_2));
      std__operator(poVar5,")");
      ceres_24ff84((undefined4 *)(auStack_1bac));
      if (local_1bbc != (undefined4 *)0x0) {
        local_1bc0 = (ostream *)((void *)0x0);
        *local_1bbc = 0xfffffffd;
        goto LAB_0007562a;
      }
    }
  }
  local_1bc0 = (ostream *)((void *)0x0);
LAB_0007562a:
  FUN_0016fe3c((undefined4 *)(auStack_19a8));
  FUN_0002aa44((undefined4 *)(&local_19ec));
  return (void *)(local_1bc0);
}

