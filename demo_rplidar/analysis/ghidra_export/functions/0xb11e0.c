
void FUN_000b11e0(int param_1)

{
  bool bVar1;
  ostream *poVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  string *psVar6;
  undefined1 *puVar7;
  int *piVar8;
  uint va1;
  undefined4 *puVar9;
  undefined4 auStack_2e8 [2];
  undefined4 auStack_2e0 [2];
  undefined4 auStack_2d8 [2];
  undefined4 auStack_2d0 [2];
  undefined4 auStack_2c8 [2];
  undefined4 auStack_2c0 [2];
  undefined4 auStack_2b8 [2];
  undefined1 local_2b0 [16];
  undefined1 *local_2a0;
  undefined4 local_29c;
  undefined1 local_298 [16];
  undefined1 *local_288;
  uint local_284;
  undefined1 local_280 [16];
  undefined1 *local_270 [2];
  undefined1 auStack_268 [16];
  char *local_258;
  int iStack_254;
  char acStack_250 [16];
  undefined1 *local_240 [2];
  undefined1 auStack_238 [16];
  undefined1 *local_228 [2];
  undefined1 auStack_220 [16];
  undefined1 *local_210 [2];
  undefined1 auStack_208 [16];
  undefined1 *local_1f8 [2];
  undefined1 auStack_1f0 [16];
  undefined1 *local_1e0 [2];
  undefined1 auStack_1d8 [16];
  undefined1 *local_1c8 [2];
  undefined1 auStack_1c0 [16];
  undefined1 *local_1b0 [2];
  undefined1 auStack_1a8 [16];
  undefined1 *local_198 [2];
  undefined1 auStack_190 [16];
  char *local_180;
  int iStack_17c;
  char acStack_178 [16];
  undefined1 *local_168 [2];
  undefined1 auStack_160 [16];
  undefined1 *local_150 [2];
  undefined1 auStack_148 [16];
  undefined1 *local_138 [2];
  undefined1 auStack_130 [16];
  undefined1 *local_120 [2];
  undefined1 auStack_118 [16];
  undefined1 *local_108 [2];
  undefined1 auStack_100 [16];
  undefined1 *local_f0 [2];
  undefined1 auStack_e8 [16];
  undefined1 *local_d8 [2];
  undefined1 auStack_d0 [16];
  undefined1 *local_c0 [2];
  undefined1 auStack_b8 [16];
  char acStack_a8 [132];
  
  local_29c = 0;
  local_298[0] = 0;
  local_284 = 0;
  local_280[0] = 0;
  local_2a0 = (undefined1 *)(local_298);
  local_288 = (undefined1 *)(local_280);
  ceres_24f8a8((undefined4 *)(auStack_2e8),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc")
               ,(undefined4)(0x685));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2e8)));
  std__operator(poVar2,"Relocation::requestEmployer(), begin");
  ceres_24ff84((undefined4 *)(auStack_2e8));
  ceres_24f8a8((undefined4 *)(auStack_2e0),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc")
               ,(undefined4)(0x686));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2e0)));
  std____ostream_insert_char_std__char_traits_char
            (poVar2,"Relocation::requestEmployer(), m_valid_info=",0x2c);
  std__ostream___M_insert_bool(SUB41(poVar2,0));
  ceres_24ff84((undefined4 *)(auStack_2e0));
  if (*(char *)(param_1 + 0x56d) != '\0') {
    puVar3 = (undefined1 *)(FUN_00060c94());
    bVar1 = FUN_00172410((int)((int)puVar3));
    if (bVar1) {
      puVar3 = (undefined1 *)(FUN_00060c94());
      iVar4 = FUN_001723c0((int)((int)puVar3));
      puVar3 = (undefined1 *)(FUN_00060c94());
      iVar5 = FUN_0017200c((int)((int)puVar3),(int)(iVar4),(int *)((int *)local_2b0));
      if (iVar5 == 0) {
        ceres_24f8a8((undefined4 *)(auStack_2c8),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x69f)
                    );
        poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2c8)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar2,"Relocation::requestEmployer(), current mapfile=",0x2f);
        FUN_000ad0b4((uint *)((uint *)local_270),(char *)("./MAP_"));
        FUN_0004c670((string *)((string *)&local_258),(uint *)((uint *)local_270),(undefined1)(local_2b0[0]));
        std____ostream_insert_char_std__char_traits_char(poVar2,local_258,iStack_254);
        if (local_258 != acStack_250) {
          operator_delete(local_258);
        }
        if (local_270[0] != auStack_268) {
          operator_delete(local_270[0]);
        }
        ceres_24ff84((undefined4 *)(auStack_2c8));
        FUN_000ad0b4((uint *)((uint *)local_240),(char *)("./MAP_"));
        FUN_0004c670((string *)((string *)local_228),(uint *)((uint *)local_240),(undefined1)(local_2b0[0]));
        bVar1 = FUN_0004e134((undefined4 *)((undefined4 *)local_228));
        if (local_228[0] != auStack_220) {
          operator_delete(local_228[0]);
        }
        if (local_240[0] != auStack_238) {
          operator_delete(local_240[0]);
        }
        if (bVar1) {
          memset(acStack_a8,0,0x80);
          FUN_000ad0b4((uint *)((uint *)local_210),(char *)("./MAP_"));
          FUN_0004c670((string *)((string *)local_1f8),(uint *)((uint *)local_210),(undefined1)(local_2b0[0]));
          std____cxx11__string__operator((string *)&local_288,(string *)local_1f8);
          if (local_1f8[0] != auStack_1f0) {
            operator_delete(local_1f8[0]);
          }
          if (local_210[0] != auStack_208) {
            operator_delete(local_210[0]);
          }
          FUN_000ad0b4((uint *)((uint *)local_1e0),(char *)("/"));
          FUN_000ad0b4((uint *)((uint *)local_1c8),(char *)("\\"));
          FUN_0004bf84((char *)((char *)&local_288),(uint *)((uint *)local_1e0),(uint *)((uint *)local_1c8));
          if (local_1c8[0] != auStack_1c0) {
            operator_delete(local_1c8[0]);
          }
          if (local_1e0[0] != auStack_1d8) {
            operator_delete(local_1e0[0]);
          }
          iVar5 = std____cxx11__string__find_last_of((char *)&local_288,0x407578,0xffffffff);
          va1 = iVar5 + 1;
          if (local_284 < va1) {
                    /* WARNING: Subroutine does not return */
            std____throw_out_of_range_fmt
                      ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                       "basic_string::substr",va1,local_284);
          }
          std____cxx11__string__string((string *)local_1b0,(string *)&local_288,va1,0xffffffff);
          std____cxx11__string__operator((string *)&local_2a0,(string *)local_1b0);
          if (local_1b0[0] != auStack_1a8) {
            operator_delete(local_1b0[0]);
          }
          snprintf(acStack_a8,0x80,"%s%s","/tmp/",local_2a0);
          ceres_24f8a8((undefined4 *)(auStack_2c0),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                       (undefined4)(0x6ae));
          poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2c0)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar2,"Relocation::requestEmployer(), copy file, cp ",0x2d);
          FUN_000ad0b4((uint *)((uint *)local_198),(char *)("./MAP_"));
          FUN_0004c670((string *)((string *)&local_180),(uint *)((uint *)local_198),(undefined1)(local_2b0[0]));
          poVar2 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar2,local_180,iStack_17c));
          std____ostream_insert_char_std__char_traits_char(poVar2," ",1);
          std__operator(poVar2,acStack_a8);
          if (local_180 != acStack_178) {
            operator_delete(local_180);
          }
          if (local_198[0] != auStack_190) {
            operator_delete(local_198[0]);
          }
          ceres_24ff84((undefined4 *)(auStack_2c0));
          FUN_000ad0b4((uint *)((uint *)local_168),(char *)("./MAP_"));
          FUN_0004c670((string *)((string *)local_150),(uint *)((uint *)local_168),(undefined1)(local_2b0[0]));
          FUN_000ad0b4((uint *)((uint *)local_c0),(char *)(acStack_a8));
          bVar1 = FUN_0004e840((undefined4 *)((undefined4 *)local_150),(undefined4 *)((undefined4 *)local_c0));
          if (local_c0[0] != auStack_b8) {
            operator_delete(local_c0[0]);
          }
          if (local_150[0] != auStack_148) {
            operator_delete(local_150[0]);
          }
          if (local_168[0] != auStack_160) {
            operator_delete(local_168[0]);
          }
          if (bVar1) {
            FUN_000626e4((undefined4)(iVar4),(char *)(acStack_a8));
            FUN_000adadc();
            puVar7 = (undefined1 *)(FUN_000298bc());
            if (*(int *)(puVar7 + 0x38) == 0) {
              piVar8 = (int *)((int *)FUN_0002a36c());
              (**(code **)(*piVar8 + 0xd0))();
            }
          }
          else {
            FUN_000626e4((undefined4)(0),(char *)((char *)0x0));
          }
          bVar1 = FUN_0004be1c();
          if (bVar1) {
            FUN_000ad0b4((uint *)((uint *)local_138),(char *)("./MAP_"));
            FUN_0004c670((string *)((string *)local_120),(uint *)((uint *)local_138),(undefined1)(local_2b0[0]));
            FUN_0004d808((uint *)((uint *)local_108));
            FUN_0004bec4((uint *)((uint *)local_f0));
            FUN_0002c208((int *)((int *)local_d8),(char *)((char *)local_108),(uint *)((uint *)local_f0));
            psVar6 = (string *)((string *)std____cxx11__string__append((char *)local_d8));
            std____cxx11__string__string((string *)local_c0,psVar6);
            FUN_001906d0((undefined4 *)((undefined4 *)local_120),(undefined4 *)((undefined4 *)local_c0));
            if (local_c0[0] != auStack_b8) {
              operator_delete(local_c0[0]);
            }
            if (local_d8[0] != auStack_d0) {
              operator_delete(local_d8[0]);
            }
            if (local_f0[0] != auStack_e8) {
              operator_delete(local_f0[0]);
            }
            if (local_108[0] != auStack_100) {
              operator_delete(local_108[0]);
            }
            if (local_120[0] != auStack_118) {
              operator_delete(local_120[0]);
            }
            if (local_138[0] != auStack_130) {
              operator_delete(local_138[0]);
            }
          }
        }
        else {
          FUN_000626e4((undefined4)(0),(char *)((char *)0x0));
        }
        ceres_24f8a8((undefined4 *)(auStack_2b8),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0x6cb)
                    );
        poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2b8)));
        std__operator(poVar2,"Relocation::requestEmployer() end");
        ceres_24ff84((undefined4 *)(auStack_2b8));
        goto joined_r0x000b161e;
      }
      puVar9 = (undefined4 *)(auStack_2d0);
      ceres_24f8a8((undefined4 *)(puVar9),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                   (undefined4)(0x698));
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar9)));
      std____ostream_insert_char_std__char_traits_char
                (poVar2,"Relocation::requestEmployer(), get employer info failed,employer=",0x41);
      std__ostream___M_insert_unsigned_long((ulong)poVar2);
    }
    else {
      puVar9 = (undefined4 *)(auStack_2d8);
      ceres_24f8a8((undefined4 *)(puVar9),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
                   (undefined4)(0x68f));
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)puVar9)));
      std__operator(poVar2,"Relocation::requestEmployer(), no employer");
    }
    ceres_24ff84((undefined4 *)(puVar9));
  }
  FUN_000626e4((undefined4)(0),(char *)((char *)0x0));
joined_r0x000b161e:
  if (local_288 != local_280) {
    operator_delete(local_288);
  }
  if (local_2a0 != local_298) {
    operator_delete(local_2a0);
  }
  return;
}

