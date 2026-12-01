// rea decompile_all
// name: FUN_000754ac
// address: 0x754ac
// body: available
// range: 0x754ac-0x762b5 inclusive
// range: 0x763a8-0x76451 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_000754ac(int param_1,char *param_2,undefined4 *param_3)

{
  string *psVar1;
  ostream *poVar2;
  int iVar3;
  ostream *poVar4;
  undefined1 *puVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  ostream *poVar6;
  uint __n;
  ostream **ppoVar7;
  string *this;
  string *psVar8;
  uint in_fpscr;
  float fVar9;
  undefined8 uVar10;
  undefined *local_1c80 [40];
  string *local_1be0;
  undefined *local_1bdc;
  ostream *local_1bd8;
  string *local_1bd4;
  string *local_1bd0;
  void *local_1bcc;
  undefined **local_1bc8;
  ostream **local_1bc4;
  ostream *local_1bc0;
  undefined4 *local_1bbc;
  char cStack_1bb8;
  char cStack_1bb7;
  char cStack_1bb6;
  char cStack_1bb5;
  undefined1 auStack_1bb4 [8];
  undefined1 auStack_1bac [8];
  undefined1 auStack_1ba4 [28];
  string asStack_1b88 [4];
  undefined1 auStack_1b84 [8];
  undefined1 auStack_1b7c [8];
  undefined1 auStack_1b74 [8];
  undefined1 auStack_1b6c [8];
  undefined1 auStack_1b64 [8];
  undefined1 auStack_1b5c [8];
  string asStack_1b54 [8];
  undefined1 auStack_1b4c [8];
  string asStack_1b44 [28];
  string asStack_1b28 [4];
  undefined1 *apuStack_1b24 [2];
  undefined1 auStack_1b1c [16];
  undefined1 *apuStack_1b0c [2];
  undefined1 local_1b04 [16];
  undefined1 auStack_1af4 [12];
  undefined1 auStack_1ae8 [12];
  undefined1 *apuStack_1adc [2];
  undefined1 auStack_1ad4 [16];
  undefined1 *apuStack_1ac4 [2];
  undefined1 auStack_1abc [16];
  undefined1 *apuStack_1aac [2];
  undefined1 auStack_1aa4 [16];
  undefined1 auStack_1a94 [12];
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
  undefined *apuStack_1a08 [7];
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
  undefined1 auStack_19a8 [12];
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
  
  local_1bc4 = &local_19e8;
  local_19e8 = (ostream *)0x0;
  local_19e4 = (ostream *)0x0;
  local_19e0 = 0;
  local_19dc = 0;
  local_19d8 = 0;
  local_19d4 = (ostream *)0x0;
  local_19d0 = (ostream *)0x0;
  local_19cc = (ostream *)0x0;
  local_19ec = (ostream *)0x0;
  local_1bc8 = &__DT_PLTGOT;
  local_1bbc = param_3;
  FUN_0016fc30(auStack_19a8);
  if (param_2 == (char *)0x0) {
    FUN_0024f8a8(auStack_1bb4,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x3c36);
    poVar4 = (ostream *)FUN_0024ffcc(auStack_1bb4);
    std::operator<<(poVar4,"GetMapExtra,path null");
    FUN_0024ff84(auStack_1bb4);
    if (local_1bbc != (undefined4 *)0x0) {
      local_1bc0 = (void *)0x0;
      *local_1bbc = 0xffffffff;
      goto LAB_0007562a;
    }
  }
  else {
    FUN_0005e8c4(apuStack_1b24,param_2);
    iVar3 = FUN_0004e134(apuStack_1b24);
    if (apuStack_1b24[0] != auStack_1b1c) {
      operator_delete(apuStack_1b24[0]);
    }
    if (iVar3 == 0) {
      FUN_0024f8a8(auStack_1bac,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x3c3b
                  );
      poVar4 = (ostream *)FUN_0024ffcc(auStack_1bac);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,"GetMapExtra,file not exist(",0x1b);
      poVar4 = std::operator<<(poVar4,param_2);
      std::operator<<(poVar4,")");
      FUN_0024ff84(auStack_1bac);
      if (local_1bbc != (undefined4 *)0x0) {
        local_1bc0 = (void *)0x0;
        *local_1bbc = 0xfffffffd;
        goto LAB_0007562a;
      }
    }
    else {
      local_1bd4 = asStack_1b88;
      FUN_0024f8a8(auStack_1ba4,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x3c40
                  );
      local_1bc0 = (ostream *)FUN_0024ffcc(auStack_1ba4);
      std::__ostream_insert<char,std::char_traits<char>>(local_1bc0,"GetMapExtra,map_path=",0x15);
      std::operator<<(local_1bc0,param_2);
      FUN_0024ff84(auStack_1ba4);
      FUN_0005e8c4(apuStack_1b0c,param_2);
      local_1bd0 = (string *)FUN_0016fff4(auStack_19a8,apuStack_1b0c);
      if (apuStack_1b0c[0] != local_1b04) {
        operator_delete(apuStack_1b0c[0]);
      }
      if (local_1bd0 == (string *)0x0) {
        psVar8 = local_1bd4 + -0x14;
        FUN_0024f8a8(psVar8,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                     0x3c42);
        poVar4 = (ostream *)FUN_0024ffcc(psVar8);
        std::operator<<(poVar4,"GetMapExtra,parse error");
        FUN_0024ff84(psVar8);
        if (local_1bbc != (undefined4 *)0x0) {
          local_1bc0 = (void *)0x0;
          *local_1bbc = 0xfffffffc;
          goto LAB_0007562a;
        }
      }
      else {
        local_1bcc = (void *)(param_1 + 0x2610);
        local_1bc0 = (void *)(param_1 + 0x26a0);
        memset(local_1bcc,0,0x8c);
        memset((void *)(param_1 + 0x26a0),0,0x80);
        poVar4 = *(ostream **)(param_1 + 0x2750);
        poVar6 = *(ostream **)(param_1 + 0x2754);
        *(undefined4 *)(param_1 + 0x2724) = *(undefined4 *)(param_1 + 0x2720);
        *(undefined4 *)(param_1 + 0x2730) = *(undefined4 *)(param_1 + 0x272c);
        *(undefined4 *)(param_1 + 0x273c) = *(undefined4 *)(param_1 + 0x2738);
        *(undefined4 *)(param_1 + 0x2748) = *(undefined4 *)(param_1 + 0x2744);
        local_1bd8 = poVar4;
        for (; poVar4 != poVar6; poVar4 = poVar4 + 0x14) {
          if (*(void **)(poVar4 + 8) != (void *)0x0) {
            operator_delete(*(void **)(poVar4 + 8));
          }
        }
        puVar5 = *(undefined1 **)(param_1 + 0x2768);
        *(ostream **)(param_1 + 0x2754) = local_1bd8;
        *(undefined4 *)(param_1 + 0x2760) = *(undefined4 *)(param_1 + 0x275c);
        *(undefined4 *)((int)local_1bcc + 0xc4) = 0xbf800000;
        *(undefined4 *)((int)local_1bcc + 0xc0) = 0xbf800000;
        *(undefined4 *)((int)local_1bcc + 0xbc) = 0xbf800000;
        *(undefined4 *)(param_1 + 0x276c) = 0;
        *puVar5 = 0;
        psVar8 = local_1bd4 + -0xc;
        *(undefined4 *)(param_1 + 0x26a0) = local_199c;
        FUN_0024f8a8(psVar8,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                     0x3c50);
        poVar4 = (ostream *)FUN_0024ffcc(psVar8);
        std::__ostream_insert<char,std::char_traits<char>>(poVar4,"GetMapExtra,map id=",0x13);
        std::ostream::_M_insert<unsigned_long>((ulong)poVar4);
        FUN_0024ff84(psVar8);
        local_19c8 = -1.0;
        local_19c4 = -1.0;
        local_19b0 = 0x3d4ccccd;
        local_19ac = 0;
        iVar3 = FUN_00205c38(auStack_1998);
        if (0 < iVar3) {
          FUN_00206ce8(local_1c80,auStack_1998);
          FUN_00207eac(local_1c80,&local_19ec,local_1bc4 + 2,local_1bc4 + 10,local_1bc4 + 0xc);
          if (local_1878 == 0) {
            local_19c8 = -1.0;
            local_19c4 = -1.0;
          }
          else {
            fVar9 = (float)VectorSignedToFloat(local_19b4,(byte)(in_fpscr >> 0x16) & 3);
            local_19c8 = local_1884 / 0.05 + local_19c0;
            local_19c4 = (fVar9 - local_1880 / 0.05) - local_19bc;
          }
          local_1c80[0] = local_1bc8[0x495] + 8;
          FUN_0006e3b0(local_1c80);
          *(undefined4 *)(param_1 + 0x26a8) = local_1844;
          *(undefined4 *)(param_1 + 0x26a4) = 0x74696232;
          *(undefined4 *)(param_1 + 0x26ac) = 0;
          *(undefined4 *)(param_1 + 0x26b0) = local_19b0;
          *(int *)(param_1 + 0x26bc) = (int)local_19c0;
          *(int *)(param_1 + 0x26b4) = local_19b8;
          *(int *)(param_1 + 0x26b8) = local_19b4;
          *(int *)(param_1 + 0x26c0) = (int)local_19bc;
          FUN_0024f8a8(auStack_1b84,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                       0x3c67);
          poVar4 = (ostream *)FUN_0024ffcc(auStack_1b84);
          std::__ostream_insert<char,std::char_traits<char>>(poVar4,"GetMapExtra,map w=",0x12);
          poVar4 = (ostream *)std::ostream::operator<<(poVar4,local_19b8);
          std::__ostream_insert<char,std::char_traits<char>>(poVar4,",h=",3);
          poVar4 = (ostream *)std::ostream::operator<<(poVar4,local_19b4);
          std::__ostream_insert<char,std::char_traits<char>>(poVar4,",ox=",4);
          poVar4 = std::ostream::_M_insert<double>((double)local_19c0);
          std::__ostream_insert<char,std::char_traits<char>>(poVar4,",oy=",4);
          std::ostream::_M_insert<double>((double)local_19bc);
          FUN_0024ff84(auStack_1b84);
          poVar2 = local_19d4;
          poVar6 = local_19e4;
          poVar4 = local_19e8;
          if ((local_19b8 < 1) || (local_19b4 < 1)) {
            *(undefined4 *)(param_1 + 0x26c8) = 0;
          }
          else {
            local_19d4 = local_19ec;
            local_19ec = poVar2;
            local_19e8 = poVar2;
            local_19e4 = local_19cc;
            local_19d0 = poVar4;
            local_19cc = poVar6;
            FUN_0024f8a8(auStack_1b7c,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                         0x3c6f);
            poVar4 = (ostream *)FUN_0024ffcc(auStack_1b7c);
            std::__ostream_insert<char,std::char_traits<char>>
                      (poVar4,"GetMapExtra,denose_edage,st=",0x1c);
            uVar10 = FUN_0004be44();
            __aeabi_uldivmod((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),1000,0);
            std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar4));
            FUN_0024ff84(auStack_1b7c);
            FUN_0002fe64(&local_19ec);
            FUN_0024f8a8(auStack_1b74,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                         0x3c72);
            poVar4 = (ostream *)FUN_0024ffcc(auStack_1b74);
            std::__ostream_insert<char,std::char_traits<char>>
                      (poVar4,"GetMapExtra,denose_edage,et=",0x1c);
            uVar10 = FUN_0004be44();
            __aeabi_uldivmod((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),1000,0);
            std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_00,poVar4));
            FUN_0024ff84(auStack_1b74);
            FUN_0024f8a8(auStack_1b6c,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                         0x3c78);
            poVar4 = (ostream *)FUN_0024ffcc(auStack_1b6c);
            std::__ostream_insert<char,std::char_traits<char>>
                      (poVar4,"GetMapExtra,denoise group,st=",0x1d);
            uVar10 = FUN_0004be44();
            __aeabi_uldivmod((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),1000,0);
            poVar4 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_01,poVar4));
            std::__ostream_insert<char,std::char_traits<char>>(poVar4,",valid=",7);
            if (((local_1874 == 0.0) && (local_1870 == 0.0)) && (local_186c == 0.0)) {
              local_1bd0 = (string *)(uint)(local_1868[0] != 0.0);
            }
            std::ostream::_M_insert<bool>(SUB41(poVar4,0));
            FUN_0024ff84(auStack_1b6c);
            if (((local_1874 != 0.0) || (local_1870 != 0.0)) ||
               ((local_186c != 0.0 || (local_1868[0] != 0.0)))) {
              ppoVar7 = local_1bc4 + -7;
              local_1bc4[-7] = (ostream *)0x0;
              local_1bc4[-6] = (ostream *)0x0;
              local_1bc4[-5] = (ostream *)0x0;
              FUN_000347ac(ppoVar7,&local_1874);
              FUN_0007548c(ppoVar7,&local_1870);
              FUN_0007548c(ppoVar7,&local_186c);
              FUN_0007548c(ppoVar7,local_1868);
              FUN_0024f8a8(auStack_1b64,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
                           ,0x3c7f);
              poVar4 = (ostream *)FUN_0024ffcc(auStack_1b64);
              std::__ostream_insert<char,std::char_traits<char>>
                        (poVar4,"GetMapExtra,denoise group,start_x=",0x22);
              poVar4 = std::ostream::_M_insert<double>((double)*(float *)local_1bc4[-7]);
              std::__ostream_insert<char,std::char_traits<char>>(poVar4,",start_y=",9);
              poVar4 = std::ostream::_M_insert<double>((double)*(float *)(local_1bc4[-7] + 4));
              std::__ostream_insert<char,std::char_traits<char>>(poVar4,",end_x=",7);
              poVar4 = std::ostream::_M_insert<double>((double)*(float *)(local_1bc4[-7] + 8));
              std::__ostream_insert<char,std::char_traits<char>>(poVar4,",end_y=",7);
              std::ostream::_M_insert<double>((double)*(float *)(local_1bc4[-7] + 0xc));
              FUN_0024ff84(auStack_1b64);
              if (local_1bc4[-7] != (ostream *)0x0) {
                operator_delete(local_1bc4[-7]);
              }
            }
            FUN_0024f8a8(auStack_1b5c,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                         0x3c87);
            local_1bd0 = (string *)FUN_0024ffcc(auStack_1b5c);
            std::__ostream_insert<char,std::char_traits<char>>
                      ((ostream *)local_1bd0,"GetMapExtra,magic=",0x12);
            cStack_1bb8 = *(char *)(param_1 + 0x26a4);
            poVar4 = std::__ostream_insert<char,std::char_traits<char>>
                               ((ostream *)local_1bd0,&cStack_1bb8,1);
            cStack_1bb7 = *(char *)(param_1 + 0x26a5);
            poVar4 = std::__ostream_insert<char,std::char_traits<char>>(poVar4,&cStack_1bb7,1);
            cStack_1bb6 = *(char *)(param_1 + 0x26a6);
            poVar4 = std::__ostream_insert<char,std::char_traits<char>>(poVar4,&cStack_1bb6,1);
            cStack_1bb5 = *(char *)(param_1 + 0x26a7);
            std::__ostream_insert<char,std::char_traits<char>>(poVar4,&cStack_1bb5,1);
            FUN_0024ff84(auStack_1b5c);
            if (*(int *)(param_1 + 0x26a4) == 0x74696232) {
              __n = (uint)(local_19d0 + (3 - (int)local_19d4)) >> 2;
              if (__n == 0) {
                poVar4 = (ostream *)0x0;
                local_1bd0 = (string *)0x0;
              }
              else {
                poVar4 = operator_new(__n);
                local_1bd0 = (string *)(poVar4 + __n);
                memset(poVar4,0,__n);
              }
              FUN_0002ab0c(local_1bc4 + 5,poVar4,__n);
              local_1bd4 = asStack_1b54;
              local_19cc = (ostream *)local_1bd0;
              local_19d0 = (ostream *)local_1bd0;
              local_1bd0 = (string *)local_19d4;
              local_19d4 = poVar4;
              FUN_0024f8a8(local_1bd4,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
                           ,0x3c91);
              poVar4 = (ostream *)FUN_0024ffcc(local_1bd4);
              std::__ostream_insert<char,std::char_traits<char>>
                        (poVar4,"GetMapExtra,format 2bit ",0x18);
              poVar4 = std::ostream::_M_insert<unsigned_long>((ulong)poVar4);
              std::__ostream_insert<char,std::char_traits<char>>(poVar4,"->",2);
              std::ostream::_M_insert<unsigned_long>((ulong)poVar4);
              FUN_0024ff84(local_1bd4);
              if (local_1bd0 != (string *)0x0) {
                operator_delete(local_1bd0);
              }
            }
            *(ostream **)(param_1 + 0x26c8) = local_19d4;
            *(int *)(param_1 + 0x26c4) = (int)local_19d0 - (int)local_19d4;
            poVar6 = *(ostream **)(param_1 + 0x2720);
            *(ostream **)(param_1 + 0x2720) = local_19d4;
            *(ostream **)(param_1 + 0x2724) = local_19d0;
            poVar4 = *(ostream **)(param_1 + 0x2728);
            *(ostream **)(param_1 + 0x2728) = local_19cc;
            local_19d4 = poVar6;
            local_19d0 = poVar6;
            local_19cc = poVar4;
            FUN_0024f8a8(auStack_1b4c,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                         0x3c98);
            poVar4 = (ostream *)FUN_0024ffcc(auStack_1b4c);
            std::__ostream_insert<char,std::char_traits<char>>(poVar4,"GetMapExtra,show size=",0x16)
            ;
            std::ostream::operator<<(poVar4,*(int *)(param_1 + 0x26c4));
            FUN_0024ff84(auStack_1b4c);
          }
          *(float *)(param_1 + 0x26cc) = local_19c8;
          *(float *)(param_1 + 0x26d0) = local_19c4;
          if (local_1878 == 0) {
            local_187c = -1.0;
          }
          local_1bd0 = asStack_1b28;
          local_1bd4 = asStack_1b44;
          *(float *)(param_1 + 0x26d4) = local_187c;
          FUN_0024f8a8(local_1bd4,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                       0x3cb2);
          local_1bd8 = (ostream *)FUN_0024ffcc(local_1bd4);
          std::__ostream_insert<char,std::char_traits<char>>(local_1bd8,"GetMapExtra,dock_x=",0x13);
          poVar4 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x26cc));
          std::__ostream_insert<char,std::char_traits<char>>(poVar4,",dock_y=",8);
          poVar4 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x26d0));
          std::__ostream_insert<char,std::char_traits<char>>(poVar4,",dock_theta=",0xc);
          std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x26d4));
          FUN_0024ff84(local_1bd4);
          *(int *)(param_1 + 0x26dc) = local_18e0 - local_18e4;
          iVar3 = (local_18e0 - local_18e4 >> 2) * -0x33333333;
          *(undefined4 *)(param_1 + 0x26d8) = 0;
          *(int *)(param_1 + 0x26e0) = iVar3;
          if (iVar3 < 1) {
            *(undefined4 *)(param_1 + 0x26e4) = 0;
          }
          else {
            FUN_0006c46c(param_1 + 0x272c,&local_18e4);
            *(undefined4 *)(param_1 + 0x26e4) = *(undefined4 *)(param_1 + 0x272c);
          }
          *(int *)(param_1 + 0x26e8) = local_18d4 - local_18d8;
          iVar3 = (local_18d4 - local_18d8 >> 2) * 0x38e38e39;
          *(int *)(param_1 + 0x26ec) = iVar3;
          if (iVar3 < 1) {
            *(undefined4 *)(param_1 + 0x26f0) = 0;
          }
          else {
            FUN_0006c564(param_1 + 0x2738,&local_18d8);
            *(undefined4 *)(param_1 + 0x26f0) = *(undefined4 *)(param_1 + 0x2738);
          }
          *(int *)(param_1 + 0x26f4) = local_18c8 - local_18cc;
          iVar3 = local_18c8 - local_18cc >> 4;
          *(int *)(param_1 + 0x26f8) = iVar3;
          if (iVar3 < 1) {
            *(undefined4 *)(param_1 + 0x26fc) = 0;
          }
          else {
            FUN_0006c65c(param_1 + 0x2744,&local_18cc);
            *(undefined4 *)(param_1 + 0x26fc) = *(undefined4 *)(param_1 + 0x2744);
          }
          *(int *)(param_1 + 0x2700) = local_18bc - local_18c0;
          iVar3 = (local_18bc - local_18c0 >> 2) * -0x33333333;
          *(int *)(param_1 + 0x2704) = iVar3;
          if (iVar3 < 1) {
            *(undefined4 *)(param_1 + 0x2708) = 0;
          }
          else {
            FUN_0006c71c((int)local_1bcc + 0x140,&local_18c0);
            *(undefined4 *)(param_1 + 0x2708) = *(undefined4 *)(param_1 + 0x2750);
          }
          psVar8 = local_1bd0 + -0x14;
          FUN_0024f8a8(psVar8,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                       0x3cdf);
          poVar4 = (ostream *)FUN_0024ffcc(psVar8);
          std::__ostream_insert<char,std::char_traits<char>>(poVar4,"GetMapExtra,vw_version=",0x17);
          poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(param_1 + 0x26d8));
          std::__ostream_insert<char,std::char_traits<char>>(poVar4,",vw_lines=",10);
          poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(param_1 + 0x26e0));
          std::__ostream_insert<char,std::char_traits<char>>(poVar4,",vw_quad=",9);
          poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(param_1 + 0x26ec));
          std::__ostream_insert<char,std::char_traits<char>>(poVar4,",vw_circular=",0xd);
          poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(param_1 + 0x26f8));
          std::__ostream_insert<char,std::char_traits<char>>(poVar4,",vw_polyon=",0xb);
          std::ostream::operator<<(poVar4,*(int *)(param_1 + 0x2704));
          FUN_0024ff84(psVar8);
          *(int *)(param_1 + 10000) = local_189c - local_18a0;
          iVar3 = (local_189c - local_18a0 >> 2) * -0x2b1da461;
          *(undefined4 *)(param_1 + 0x270c) = 0;
          *(int *)(param_1 + 0x2714) = iVar3;
          if (iVar3 < 1) {
            *(undefined4 *)(param_1 + 0x2718) = 0;
          }
          else {
            FUN_0006caac(param_1 + 0x275c,&local_18a0);
            *(undefined4 *)(param_1 + 0x2718) = *(undefined4 *)(param_1 + 0x275c);
          }
          psVar8 = local_1bd0 + -0xc;
          FUN_0024f8a8(psVar8,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                       0x3cf0);
          poVar4 = (ostream *)FUN_0024ffcc(psVar8);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar4,"GetMapExtra,rooms_version=",0x1a);
          poVar4 = (ostream *)std::ostream::operator<<(poVar4,*(int *)(param_1 + 0x270c));
          std::__ostream_insert<char,std::char_traits<char>>(poVar4,",rooms_count=",0xd);
          std::ostream::operator<<(poVar4,*(int *)(param_1 + 0x2714));
          FUN_0024ff84(psVar8);
          std::__cxx11::string::_M_assign((string *)(param_1 + 0x2768));
          psVar8 = local_1bd0 + -4;
          FUN_0024f8a8(psVar8,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                       0x3cf5);
          poVar4 = (ostream *)FUN_0024ffcc(psVar8);
          std::__ostream_insert<char,std::char_traits<char>>(poVar4,"GetMapExtra,mapname=",0x14);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar4,*(char **)(param_1 + 0x2768),*(int *)(param_1 + 0x276c));
          FUN_0024ff84(psVar8);
          if (local_1bbc != (undefined4 *)0x0) {
            *local_1bbc = 0;
          }
          iVar3 = FUN_0004be1c();
          if (iVar3 != 0) {
            this = (string *)(local_1bc4 + -7);
            FUN_0005e8c4(this,param_2);
            local_1bd8 = (ostream *)auStack_1ae8;
            FUN_0004d808(auStack_1af4);
            FUN_0004bec4(apuStack_1adc);
            FUN_0002c208(apuStack_1ac4,auStack_1af4,apuStack_1adc);
            psVar8 = (string *)std::__cxx11::string::append((char *)apuStack_1ac4);
            local_1bbc = auStack_1a28;
            local_1bd4 = asStack_1a34;
            std::__cxx11::string::string(local_1bd4,psVar8);
            local_1bdc = local_1bc8[0x568];
            local_1bd0 = (string *)apuStack_1aac;
            FUN_0005eac8(apuStack_1aac,local_1bdc,0x10,&DAT_003ce6cc,local_199c);
            psVar8 = local_1bd0;
            local_1bd0 = (string *)apuStack_1a4c;
            FUN_0002c208((string *)apuStack_1a4c,local_1bd4,psVar8);
            psVar8 = (string *)std::__cxx11::string::append((char *)apuStack_1a4c);
            local_1bc8 = apuStack_1a08;
            local_1be0 = asStack_1a1c;
            std::__cxx11::string::string(asStack_1a1c,psVar8);
            FUN_001906d0(this,asStack_1a1c);
            if ((undefined **)local_1bc8[-5] != local_1bc8 + -3) {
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
            local_1bd8 = aoStack_1a88;
            FUN_0004d808(auStack_1a94);
            FUN_0004bec4(apuStack_1a7c);
            FUN_0002c208(apuStack_1a64,auStack_1a94,apuStack_1a7c);
            psVar8 = (string *)std::__cxx11::string::append((char *)apuStack_1a64);
            std::__cxx11::string::string(local_1bd0,psVar8);
            psVar1 = local_1bd4;
            FUN_0005eac8(local_1bd4,local_1bdc,0x10,&DAT_003ce6cc,local_199c);
            psVar8 = local_1be0;
            FUN_0002c208(local_1be0,local_1bd0,psVar1);
            psVar8 = (string *)std::__cxx11::string::append((char *)psVar8);
            std::__cxx11::string::string(this,psVar8);
            FUN_0006078c(local_1bcc,this,1);
            if (local_1bc4[-7] != (ostream *)(local_1bc4 + -5)) {
              operator_delete(local_1bc4[-7]);
            }
            if ((undefined **)local_1bc8[-5] != local_1bc8 + -3) {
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
        psVar8 = local_1bd4 + -4;
        FUN_0024f8a8(psVar8,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                     0x3c5c);
        poVar4 = (ostream *)FUN_0024ffcc(psVar8);
        std::operator<<(poVar4,"cells_size zero");
        FUN_0024ff84(psVar8);
      }
    }
  }
  local_1bc0 = (void *)0x0;
LAB_0007562a:
  FUN_0016fe3c(auStack_19a8);
  FUN_0002aa44(&local_19ec);
  return local_1bc0;
}

