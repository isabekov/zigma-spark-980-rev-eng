
/* WARNING: Removing unreachable block (ram,0x00193512) */
/* WARNING: Removing unreachable block (ram,0x00193a50) */
/* WARNING: Removing unreachable block (ram,0x001941b2) */
/* WARNING: Removing unreachable block (ram,0x00193a14) */
/* WARNING: Removing unreachable block (ram,0x00193a20) */
/* WARNING: Removing unreachable block (ram,0x00194564) */
/* WARNING: Removing unreachable block (ram,0x00194572) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0019325c(char *param_1)

{
  bool bVar1;
  bool bVar2;
  ostream *poVar3;
  size_t sVar4;
  int iVar5;
  undefined4 *puVar6;
  _List_node_base **pp_Var7;
  int *piVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined1 **ppuVar9;
  uint uVar10;
  char *pcVar11;
  uint va1;
  int *piVar12;
  uint __n;
  _List_node_base *p_Var13;
  int iVar14;
  uint uVar15;
  undefined1 **ppuVar16;
  uint *puVar18;
  uint *puVar17;
  char *pcVar19;
  uint uVar20;
  undefined1 *puVar21;
  int iVar22;
  undefined4 *puVar23;
  _List_node_base *p_Var24;
  void *pvVar25;
  undefined4 *puVar26;
  void *pvVar27;
  _List_node_base *p_Var28;
  _List_node_base **pp_Var29;
  _List_node_base *p_Var30;
  void *pvVar31;
  void *pvVar32;
  void *pvVar33;
  void *pvVar34;
  uint *puVar35;
  bool bVar36;
  _List_node_base **local_524;
  _List_node_base *local_520;
  _List_node_base **local_51c;
  _List_node_base *local_50c;
  _List_node_base *local_508;
  _List_node_base *local_4e0;
  _List_node_base *local_4dc;
  uint local_4d8;
  _List_node_base **local_4d4;
  uint local_4d0;
  uint local_4cc;
  uint local_4c8;
  uint *local_4c4;
  uint *local_4c0;
  uint local_4bc;
  uint local_4b8;
  uint local_4b4;
  uint local_4b0;
  char local_4ac [8];
  char local_4a4 [8];
  char local_49c [8];
  undefined4 auStack_494 [2];
  undefined4 auStack_48c [2];
  _List_node_base *local_484;
  int *local_480;
  undefined1 local_47c;
  undefined1 local_47b;
  int local_478;
  int *local_474;
  undefined4 local_46c;
  int *local_468;
  undefined4 local_464;
  uint *local_460;
  uint local_45c;
  uint local_458 [4];
  _List_node_base **local_448;
  _List_node_base *local_444;
  _List_node_base *local_440 [4];
  _List_node_base *local_430;
  uint local_42c;
  uint local_428 [4];
  _List_node_base *local_418;
  uint local_414;
  uint local_410 [4];
  uint *local_400;
  uint local_3fc;
  uint local_3f8 [4];
  uint *local_3e8;
  uint local_3e4;
  uint local_3e0 [4];
  uint *local_3d0;
  uint local_3cc;
  uint local_3c8 [4];
  uint *local_3b8;
  uint local_3b4;
  uint local_3b0 [4];
  undefined1 *local_3a0 [2];
  undefined1 auStack_398 [16];
  undefined1 **local_388;
  undefined1 **local_384;
  undefined4 local_380;
  char local_37c;
  uint *local_378;
  uint local_374;
  uint local_370 [4];
  undefined4 local_360;
  undefined4 local_35c;
  undefined4 local_358;
  undefined1 local_354;
  _List_node_base *local_350;
  _List_node_base *local_34c;
  _List_node_base *local_348 [4];
  _List_node_base **local_338;
  _List_node_base **local_334;
  int local_330;
  char local_32c;
  _List_node_base *local_328;
  int *local_324;
  undefined4 local_320;
  uint local_31c;
  uint local_318 [2];
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 local_308;
  uint local_304;
  ulong local_300;
  ulong local_2fc;
  _List_node_base *local_2f8;
  uint local_2f4;
  uint local_2f0 [4];
  undefined4 local_2e0;
  uint local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  _List_node_base local_2cc;
  _List_node_base local_2cb;
  undefined4 local_2c8;
  undefined1 auStack_4c [36];
  _List_node_base a_Stack_28 [4];
  
  local_320 = (_List_node_base *)((_List_node_base *)CONCAT22(local_320._2_2_,CONCAT11(local_320._1_1_,local_320._0_1_)))
  ;
  ceres_24f8a8((undefined4 *)((undefined4 *)&local_328),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"),(undefined4)(0x158)
              );
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_328)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"zlog parse dir=",0xf);
  if (param_1 == (char *)0x0) {
    std__ios__clear(poVar3 + *(int *)(*(int *)poVar3 + -0xc),
                    *(uint *)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0x14) | 1);
  }
  else {
    sVar4 = strlen(param_1);
    std____ostream_insert_char_std__char_traits_char(poVar3,param_1,sVar4);
  }
  ceres_24ff84((undefined4 *)((undefined4 *)&local_328));
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar5);
  }
  FUN_00192528((int *)((int *)&DAT_004cfd90));
  (*(int *)&DAT_004cfd98) = 0;
  DAT_004cfd68 = 0;
  DAT_004cfd6c = 0;
  (*(_List_node_base **)&DAT_004cfd90) = (_List_node_base *)((_List_node_base *)&DAT_004cfd90);
  DAT_004cfd94 = (undefined4 *)(&DAT_004cfd90);
  local_3a0[0] = (undefined1 *)(auStack_398);
  if (param_1 == (char *)0x0) {
    pcVar11 = (char *)((char *)0xffffffff);
  }
  else {
    sVar4 = strlen(param_1);
    pcVar11 = (char *)(param_1 + sVar4);
  }
  FUN_0018f0e4((uint *)((uint *)local_3a0),(undefined1 *)(param_1),(int)((int)pcVar11));
  local_388 = (undefined1 **)((undefined1 **)0x0);
  local_384 = (undefined1 **)((undefined1 **)0x0);
  local_380 = 0;
  local_37c = '\0';
  libbacktrace_libstdcxx_3c83d4((int *)((int *)local_3a0));
  pcVar11 = (char *)((char *)0xffffffff);
  local_378 = (uint *)(local_370);
  if (param_1 != (char *)0x0) {
    sVar4 = strlen(param_1);
    pcVar11 = (char *)(param_1 + sVar4);
  }
  FUN_0018f0e4((uint *)((uint *)&local_378),(undefined1 *)(param_1),(int)((int)pcVar11));
  local_360 = 0;
  local_35c = 0;
  local_358 = 0;
  local_354 = 0;
  libbacktrace_libstdcxx_3c83d4((int *)((int *)&local_378));
  libbacktrace_libstdcxx_3c6588((char *)(local_4ac),(undefined4)(&local_378));
  if ((byte)(local_4ac[0] + 1U) < 2) {
    FUN_0004dfb4((undefined4 *)(&local_378));
  }
  else {
    pcVar11 = (char *)((char *)0xffffffff);
    local_350 = (_List_node_base *)((_List_node_base *)local_348);
    if (param_1 != (char *)0x0) {
      sVar4 = strlen(param_1);
      pcVar11 = (char *)(param_1 + sVar4);
    }
    FUN_0018f0e4((uint *)((uint *)&local_350),(undefined1 *)(param_1),(int)((int)pcVar11));
    local_338 = (_List_node_base **)((_List_node_base **)0x0);
    local_334 = (_List_node_base **)((_List_node_base **)0x0);
    local_330 = 0;
    local_32c = '\0';
    libbacktrace_libstdcxx_3c83d4((int *)((int *)&local_350));
    libbacktrace_libstdcxx_3c6588((char *)(local_4a4),(undefined4)(&local_350));
    FUN_0004dfb4((undefined4 *)(&local_350));
    FUN_0004dfb4((undefined4 *)(&local_378));
    if (local_4a4[0] == '\x02') {
      pcVar11 = (char *)((char *)0xffffffff);
      local_328 = (_List_node_base *)((_List_node_base *)&local_320);
      if (param_1 != (char *)0x0) {
        sVar4 = strlen(param_1);
        pcVar11 = (char *)(param_1 + sVar4);
      }
      FUN_0018f0e4((uint *)((uint *)&local_328),(undefined1 *)(param_1),(int)((int)pcVar11));
      local_310 = 0;
      local_30c = 0;
      local_308 = 0;
      local_304 = local_304 & 0xffffff00;
      libbacktrace_libstdcxx_3c83d4((int *)((int *)&local_328));
      libbacktrace_libstdcxx_3c5340((int *)((int *)&local_484),(undefined4 *)((undefined4 *)&local_328),(int)(0),(int *)((int *)0x0));
      FUN_0004dfb4((undefined4 *)((undefined4 *)&local_328));
      local_474 = (int *)(local_480);
      if (local_480 != (int *)0x0) {
        piVar8 = (int *)(local_480 + 1);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar8);
          bVar36 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar36);
        *piVar8 = *piVar8 + 1;
        DataMemoryBarrier(0x1b);
      }
      local_324 = (int *)((int *)0x0);
      local_328 = (_List_node_base *)((_List_node_base *)0x0);
      libbacktrace_libstdcxx_3c2a1c((int)((int)&local_328));
      local_328 = (_List_node_base *)(local_484);
      local_324 = (int *)(local_480);
      if (local_480 != (int *)0x0) {
        local_480 = (int *)(local_480 + 1);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_480);
          bVar36 = (bool)hasExclusiveAccess(local_480);
        } while (!bVar36);
        *local_480 = *local_480 + 1;
        DataMemoryBarrier(0x1b);
      }
      local_320._0_2_ = CONCAT11(local_47b,local_47c);
      local_46c = 0;
      local_468 = (int *)((int *)0x0);
      local_464 = 0;
      libbacktrace_libstdcxx_3c2a1c((int)((int)&local_328));
      while (local_468 != local_474) {
        puVar6 = (undefined4 *)((undefined4 *)libbacktrace_libstdcxx_3c2aa4((int *)(&local_478)));
        libbacktrace_libstdcxx_3c6588((char *)(local_49c),(undefined4)(puVar6));
        uVar15 = local_458[0];
        if (local_49c[0] == '\x01') {
          local_458[0]._0_1_ = 0;
          local_458[0] = uVar15 & 0xffffff00;
          local_45c = 0;
          p_Var13 = (_List_node_base *)((_List_node_base *)puVar6[1]);
          local_460 = (uint *)(local_458);
          puVar21 = (undefined1 *)((undefined1 *)*puVar6);
          if (puVar21 != (undefined1 *)-(int)p_Var13 && puVar21 == (undefined1 *)0x0) {
            local_350 = (_List_node_base *)((_List_node_base *)local_348);
                    /* WARNING: Subroutine does not return */
            std____throw_logic_error("basic_string::_M_construct null not valid");
          }
          local_4e0 = (_List_node_base *)(p_Var13);
          if (p_Var13 < (_List_node_base *)0x10) {
            if (p_Var13 == (_List_node_base *)0x1) {
              local_348[0] = (_List_node_base *)((_List_node_base *)CONCAT31(local_348[0]._1_3_,*puVar21));
              local_350 = (_List_node_base *)((_List_node_base *)local_348);
            }
            else {
              local_350 = (_List_node_base *)((_List_node_base *)local_348);
              if (p_Var13 != (_List_node_base *)0x0) {
                goto LAB_00193e4a;
              }
            }
          }
          else {
            local_350 = (_List_node_base *)((_List_node_base *)local_348);
            local_350 = (_List_node_base *)((_List_node_base *)
                        std____cxx11__string___M_create((uint *)&local_350,(uint)&local_4e0));
            local_348[0] = (_List_node_base *)(local_4e0);
LAB_00193e4a:
            memcpy(local_350,puVar21,(size_t)p_Var13);
          }
          local_34c = (_List_node_base *)(local_4e0);
          local_350[(int)local_4e0] = (_List_node_base)0x0;
          local_338 = (_List_node_base **)((_List_node_base **)0x0);
          local_334 = (_List_node_base **)((_List_node_base **)0x0);
          uVar20 = puVar6[7] - puVar6[6];
          local_330 = 0;
          uVar15 = ((int)uVar20 >> 2) * -0x45d1745d;
          pp_Var7 = (_List_node_base **)((_List_node_base **)0x0);
          if (uVar15 != 0) {
            if (0x5d1745d < uVar15) {
                    /* WARNING: Subroutine does not return */
              std____throw_bad_alloc();
            }
            pp_Var7 = (_List_node_base **)(operator_new(uVar20));
          }
          local_330 = uVar20 + (int)pp_Var7;
          puVar23 = (undefined4 *)((undefined4 *)puVar6[6]);
          puVar26 = (undefined4 *)((undefined4 *)puVar6[7]);
          local_338 = (_List_node_base **)(pp_Var7);
          local_334 = (_List_node_base **)(pp_Var7);
          while( true ) {
            if (puVar23 == puVar26) break;
            if (pp_Var7 != (_List_node_base **)0x0) {
              FUN_0018fa90((uint *)((uint *)pp_Var7),(undefined4 *)(puVar23));
              pp_Var7[10] = (_List_node_base *)((_List_node_base *)puVar23[10]);
            }
            puVar23 = (undefined4 *)(puVar23 + 0xb);
            pp_Var7 = (_List_node_base **)(pp_Var7 + 0xb);
          }
          local_32c = *(char *)(puVar6 + 9);
          pp_Var29 = (_List_node_base **)((_List_node_base **)0x0);
          if (local_32c == '\0') {
            pp_Var29 = (_List_node_base **)(local_338);
          }
          ppuVar16 = (undefined1 **)((undefined1 **)0x0);
          if (local_37c == '\0') {
            ppuVar16 = (undefined1 **)(local_388);
          }
          bVar36 = false;
          bVar2 = false;
          local_334 = (_List_node_base **)(pp_Var7);
          while( true ) {
            bVar1 = bVar2;
            if (local_32c == '\0') {
              bVar1 = local_334 == pp_Var29;
            }
            if (bVar1) break;
            bVar1 = bVar36;
            if (local_37c == '\0') {
              bVar1 = local_384 == ppuVar16;
            }
            if (bVar1) break;
            if (local_37c == '\0') {
              ppuVar9 = (undefined1 **)(ppuVar16);
            }
            else {
              ppuVar9 = (undefined1 **)(local_3a0);
            }
            if (local_32c == '\0') {
              pp_Var7 = (_List_node_base **)(pp_Var29);
            }
            else {
              pp_Var7 = (_List_node_base **)(&local_350);
            }
            iVar5 = libbacktrace_libstdcxx_3c7e58((undefined4 *)(pp_Var7),(undefined4 *)(ppuVar9));
            if (iVar5 != 0) break;
            if (local_32c == '\0') {
              pp_Var29 = (_List_node_base **)(pp_Var29 + 0xb);
              if (local_37c != '\0') goto LAB_00193e78;
LAB_00193e6a:
              ppuVar16 = (undefined1 **)(ppuVar16 + 0xb);
            }
            else {
              bVar2 = true;
              if (local_37c == '\0') goto LAB_00193e6a;
LAB_00193e78:
              bVar36 = true;
            }
          }
          if (local_32c == '\0') {
            if (pp_Var29 != local_334) {
              pp_Var7 = (_List_node_base **)(pp_Var29);
              goto LAB_00193bae;
            }
          }
          else {
            pp_Var7 = (_List_node_base **)(&local_350);
            if (!bVar2) {
LAB_00193bae:
              p_Var13 = (_List_node_base *)(pp_Var7[1]);
              p_Var24 = (_List_node_base *)(*pp_Var7);
              local_448 = (_List_node_base **)(local_440);
              local_4dc = (_List_node_base *)(p_Var13);
              if (p_Var13 < (_List_node_base *)0x10) {
                if (p_Var13 == (_List_node_base *)0x1) {
                  local_440[0] = (_List_node_base *)((_List_node_base *)CONCAT31(local_440[0]._1_3_,*p_Var24));
                }
                else if (p_Var13 != (_List_node_base *)0x0) {
                  goto LAB_001945f8;
                }
              }
              else {
                local_448 = (_List_node_base **)((_List_node_base **)
                            std____cxx11__string___M_create((uint *)&local_448,(uint)&local_4dc));
                local_440[0] = (_List_node_base *)(local_4dc);
LAB_001945f8:
                memcpy(local_448,p_Var24,(size_t)p_Var13);
              }
              local_444 = (_List_node_base *)(local_4dc);
              *(_List_node_base *)((int)local_448 + (int)local_4dc) = (_List_node_base)0x0;
              uVar15 = puVar6[1];
              puVar21 = (undefined1 *)((undefined1 *)*puVar6);
              local_4d8 = uVar15;
              if (uVar15 < 0x10) {
                if (uVar15 == 1) {
                  local_370[0] = CONCAT31(local_370[0]._1_3_,*puVar21);
                  local_378 = (uint *)(local_370);
                }
                else {
                  local_378 = (uint *)(local_370);
                  if (uVar15 != 0) {
                    goto LAB_001945c2;
                  }
                }
              }
              else {
                local_378 = (uint *)(local_370);
                local_378 = (uint *)((uint *)std____cxx11__string___M_create
                                              ((uint *)&local_378,(uint)&local_4d8));
                local_370[0] = local_4d8;
LAB_001945c2:
                memcpy(local_378,puVar21,uVar15);
              }
              local_374 = local_4d8;
              *(char *)((int)local_378 + local_4d8) = '\0';
              if (local_32c == '\0') {
                bVar36 = local_334 == pp_Var29 + 0xb;
                if (local_444 != (_List_node_base *)0x0) goto LAB_00193c28;
LAB_00193c44:
                if (bVar36) {
                  local_50c = (_List_node_base *)((_List_node_base *)0xfffffffe);
                }
                else {
                  local_50c = (_List_node_base *)((_List_node_base *)0xffffffff);
                }
              }
              else {
                bVar36 = true;
                if (local_444 != (_List_node_base *)0x0) {
LAB_00193c28:
                  if (*(char *)local_448 != '0' || local_444 == (_List_node_base *)0x1) {
                    p_Var24 = (_List_node_base *)((_List_node_base *)((int)local_448 + (int)local_444));
                    p_Var13 = (_List_node_base *)((_List_node_base *)
                              FUN_001931e4((undefined1 *)((undefined1 *)local_448),(undefined1 *)(p_Var24),(undefined1 *)(isdigit)));
                    pp_Var7 = (_List_node_base **)(local_448);
                    if (p_Var24 == p_Var13) {
                      piVar8 = (int *)(__errno_location());
                      iVar5 = *piVar8;
                      *piVar8 = 0;
                      local_50c = (_List_node_base *)((_List_node_base *)strtoul((char *)pp_Var7,(char **)&local_4d4,10))
                      ;
                      if (pp_Var7 != local_4d4) {
                        if (*piVar8 != 0x22) {
                          if (*piVar8 == 0) {
                            *piVar8 = iVar5;
                          }
                          goto LAB_00193c52;
                        }
                        std____throw_out_of_range("stoul");
                      }
                      std____throw_invalid_argument("stoul");
                      if (*piVar8 == 0) {
                        *piVar8 = iVar5;
                      }
                      goto LAB_0019400c;
                    }
                  }
                  goto LAB_00193c44;
                }
                local_50c = (_List_node_base *)((_List_node_base *)0xfffffffe);
              }
LAB_00193c52:
              puVar35 = (uint *)((uint *)((int)local_378 + local_374));
              if (local_378 == puVar35) {
LAB_00193f92:
                std____cxx11__string___M_assign((string *)&local_460);
                local_51c = (_List_node_base **)((_List_node_base **)0x0);
                local_520 = (_List_node_base *)((_List_node_base *)0x0);
              }
              else {
                uVar15 = (uint)((char *)((int)local_378 + 1) < (char *)((int)puVar35 + -0x1f));
                if (puVar35 < (uint *)0x1f) {
                  uVar15 = 0;
                }
                puVar18 = (uint *)(local_378);
                if (uVar15 != 0) {
                  uVar15 = 0;
                  puVar17 = (uint *)(local_378);
                  do {
                    puVar18 = (uint *)(puVar17 + 8);
                    pcVar11 = (char *)((char *)((int)puVar17 + 0x21));
                    if ((char)*puVar17 == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if (*(char *)((int)puVar17 + 1) == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if (*(char *)((int)puVar17 + 2) == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    HintPreloadData((char *)((int)puVar17 + 0x22));
                    if (*(char *)((int)puVar17 + 3) == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if ((char)puVar17[1] == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if (*(char *)((int)puVar17 + 5) == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if (*(char *)((int)puVar17 + 6) == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if (*(char *)((int)puVar17 + 7) == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if ((char)puVar17[2] == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if (*(char *)((int)puVar17 + 9) == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if (*(char *)((int)puVar17 + 10) == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if (*(char *)((int)puVar17 + 0xb) == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if ((char)puVar17[3] == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if (*(char *)((int)puVar17 + 0xd) == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if (*(char *)((int)puVar17 + 0xe) == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if (*(char *)((int)puVar17 + 0xf) == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if ((char)puVar17[4] == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if (*(char *)((int)puVar17 + 0x11) == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if (*(char *)((int)puVar17 + 0x12) == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if (*(char *)((int)puVar17 + 0x13) == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if ((char)puVar17[5] == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if (*(char *)((int)puVar17 + 0x15) == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if (*(char *)((int)puVar17 + 0x16) == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if (*(char *)((int)puVar17 + 0x17) == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if ((char)puVar17[6] == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if (*(char *)((int)puVar17 + 0x19) == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if (*(char *)((int)puVar17 + 0x1a) == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if (*(char *)((int)puVar17 + 0x1b) == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if ((char)puVar17[7] == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if (*(char *)((int)puVar17 + 0x1d) == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if (*(char *)((int)puVar17 + 0x1e) == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    if (*(char *)((int)puVar17 + 0x1f) == '.') {
                      uVar15 = uVar15 + 1;
                    }
                    puVar17 = (uint *)(puVar18);
                  } while (pcVar11 < (char *)((int)puVar35 + -0x1f));
                }
                do {
                  puVar17 = (uint *)((uint *)((int)puVar18 + 1));
                  if ((char)*puVar18 == '.') {
                    uVar15 = uVar15 + 1;
                  }
                  puVar18 = (uint *)(puVar17);
                } while (puVar35 != puVar17);
                if ((int)uVar15 < 2) goto LAB_00193f92;
                uVar20 = std____cxx11__string__rfind((char)&local_378,0x2e);
                puVar35 = (uint *)(local_378);
                uVar15 = local_374;
                if (uVar20 <= local_374) {
                  uVar15 = uVar20;
                }
                local_3b8 = (uint *)(local_3b0);
                if (local_378 != (uint *)-uVar15 && local_378 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
                  std____throw_logic_error("basic_string::_M_construct null not valid");
                }
                local_4d0 = uVar15;
                if (uVar15 < 0x10) {
                  if (uVar15 == 1) {
                    local_3b0[0] = CONCAT31(local_3b0[0]._1_3_,(char)*local_378);
                  }
                  else if (uVar15 != 0) goto LAB_0019474a;
                }
                else {
                  local_3b8 = (uint *)((uint *)std____cxx11__string___M_create
                                                ((uint *)&local_3b8,(uint)&local_4d0));
                  local_3b0[0] = local_4d0;
LAB_0019474a:
                  memcpy(local_3b8,puVar35,uVar15);
                }
                *(undefined1 *)((int)local_3b8 + local_4d0) = 0;
                local_3b4 = local_4d0;
                uVar15 = std____cxx11__string__rfind((char)&local_3b8,0x2e);
                if (local_3b8 != local_3b0) {
                  operator_delete(local_3b8);
                }
                uVar10 = (uVar20 - 1) - uVar15;
                va1 = uVar15 + 1;
                if (local_374 < va1) {
                    /* WARNING: Subroutine does not return */
                  std____throw_out_of_range_fmt
                            ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                             "basic_string::substr",va1,local_374);
                }
                __n = local_374 - va1;
                if (uVar10 <= local_374 - va1) {
                  __n = uVar10;
                }
                pcVar11 = (char *)((char *)((int)local_378 + va1));
                local_400 = (uint *)(local_3f8);
                if (pcVar11 != (char *)-__n && pcVar11 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                  std____throw_logic_error("basic_string::_M_construct null not valid");
                }
                local_4cc = __n;
                if (__n < 0x10) {
                  if (__n == 1) {
                    local_3f8[0] = CONCAT31(local_3f8[0]._1_3_,*(char *)((int)local_378 + va1));
                  }
                  else if (__n != 0) goto LAB_00194960;
                }
                else {
                  local_400 = (uint *)((uint *)std____cxx11__string___M_create
                                                ((uint *)&local_400,(uint)&local_4cc));
                  local_3f8[0] = local_4cc;
LAB_00194960:
                  memcpy(local_400,pcVar11,__n);
                }
                *(char *)((int)local_400 + local_4cc) = '\0';
                uVar20 = uVar20 + 1;
                local_3fc = local_4cc;
                if (local_374 < uVar20) {
                    /* WARNING: Subroutine does not return */
                  std____throw_out_of_range_fmt
                            ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                             "basic_string::substr",uVar20,local_374);
                }
                pcVar11 = (char *)((char *)((int)local_378 + uVar20));
                local_3e8 = (uint *)(local_3e0);
                if (pcVar11 == (char *)0x0 && (char *)((int)local_378 + local_374) != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                  std____throw_logic_error("basic_string::_M_construct null not valid");
                }
                uVar10 = local_374 - uVar20;
                local_4c8 = uVar10;
                if (uVar10 < 0x10) {
                  if (uVar10 == 1) {
                    local_3e0[0] = CONCAT31(local_3e0[0]._1_3_,*(char *)((int)local_378 + uVar20));
                  }
                  else if (uVar10 != 0) goto LAB_001947d4;
                }
                else {
                  local_3e8 = (uint *)((uint *)std____cxx11__string___M_create
                                                ((uint *)&local_3e8,(uint)&local_4c8));
                  local_3e0[0] = local_4c8;
LAB_001947d4:
                  memcpy(local_3e8,pcVar11,uVar10);
                }
                *(char *)((int)local_3e8 + local_4c8) = '\0';
                local_3e4 = local_4c8;
                if (((((local_3fc == 0) || ((char)*local_400 == '0' && local_3fc != 1)) ||
                     (pcVar19 = (char *)((char *)((int)local_400 + local_3fc)),
                     pcVar11 = (char *)(FUN_001931e4((undefined1 *)((undefined1 *)local_400),(undefined1 *)(pcVar19),(undefined1 *)(isdigit))),
                     pcVar19 != pcVar11)) ||
                    ((local_3e4 == 0 || ((char)*local_3e8 == '0' && local_3e4 != 1)))) ||
                   (pcVar19 = (char *)((char *)((int)local_3e8 + local_3e4)),
                   pcVar11 = (char *)(FUN_001931e4((undefined1 *)((undefined1 *)local_3e8),(undefined1 *)(pcVar19),(undefined1 *)(isdigit))),
                   pcVar19 != pcVar11)) {
                  if (local_3e8 != local_3e0) {
                    operator_delete(local_3e8);
                  }
                  if (local_400 != local_3f8) {
                    operator_delete(local_400);
                  }
                  goto LAB_00193f92;
                }
                if (local_374 < uVar15) {
                  uVar15 = local_374;
                }
                local_3d0 = (uint *)(local_3c8);
                FUN_0018f0e4((uint *)((uint *)&local_3d0),(undefined1 *)((undefined1 *)local_378),
                             (int)((int)((int)local_378 + uVar15)));
                puVar35 = (uint *)(local_460);
                if (local_3d0 == local_3c8) {
                  std____cxx11__string___M_assign((string *)&local_460);
                }
                else {
                  if (local_460 != local_458) {
                    local_45c = local_3cc;
                    local_460 = (uint *)(local_3d0);
                    uVar15 = local_458[0];
                    local_458[0] = local_3c8[0];
                    if (puVar35 != (uint *)0x0) {
                      local_3d0 = (uint *)(puVar35);
                      local_3c8[0] = uVar15;
                      goto LAB_001948aa;
                    }
                  }
                  local_458[0] = local_3c8[0];
                  local_45c = local_3cc;
                  local_460 = (uint *)(local_3d0);
                  local_3d0 = (uint *)(local_3c8);
                }
LAB_001948aa:
                local_3cc = 0;
                *(undefined1 *)local_3d0 = 0;
                if (local_3d0 != local_3c8) {
                  operator_delete(local_3d0);
                }
                piVar8 = (int *)(__errno_location());
                puVar35 = (uint *)(local_400);
                local_51c = (_List_node_base **)((_List_node_base **)*piVar8);
                *piVar8 = 0;
                local_520 = (_List_node_base *)((_List_node_base *)strtoul((char *)local_400,(char **)&local_4c4,10));
                puVar18 = (uint *)(local_3e8);
                if (puVar35 == local_4c4) {
LAB_00194aaa:
                  std____throw_invalid_argument("stoul");
LAB_00194a88:
                  if (*piVar8 == 0) {
                    *piVar8 = (int)local_51c;
                  }
                  if (local_3e8 != local_3e0) {
                    operator_delete(local_3e8);
                  }
                  if (local_400 != local_3f8) {
                    operator_delete(local_400);
                  }
LAB_0019400c:
                  if (local_378 != local_370) {
                    operator_delete(local_378);
                  }
                  if (local_448 != local_440) {
                    operator_delete(local_448);
                  }
                  FUN_0004dfb4((undefined4 *)(&local_350));
                  if (local_460 != local_458) {
                    operator_delete(local_460);
                  }
                  libbacktrace_libstdcxx_3c2a1c((int)((int)&local_46c));
                  libbacktrace_libstdcxx_3c2a1c((int)((int)&local_478));
                  libbacktrace_libstdcxx_3c2a1c((int)((int)&local_484));
                  FUN_0004dfb4((undefined4 *)(local_3a0));
                  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
                    /* WARNING: Subroutine does not return */
                  __cxa_end_cleanup();
                }
                iVar5 = *piVar8;
                if (iVar5 == 0x22) {
                  std____throw_out_of_range("stoul");
                  goto LAB_00194aaa;
                }
                iVar14 = (int)local_51c;
                if (iVar5 != 0) {
                  iVar14 = iVar5;
                }
                *piVar8 = 0;
                local_51c = (_List_node_base **)((_List_node_base **)strtoul((char *)local_3e8,(char **)&local_4c0,10));
                if (puVar18 == local_4c0) {
LAB_00194a80:
                  std____throw_invalid_argument("stoul");
                  local_51c = (_List_node_base **)((_List_node_base **)iVar14);
                  goto LAB_00194a88;
                }
                if (*piVar8 == 0x22) {
                  std____throw_out_of_range("stoul");
                  goto LAB_00194a80;
                }
                if (*piVar8 == 0) {
                  *piVar8 = iVar14;
                }
                if (local_3e8 != local_3e0) {
                  operator_delete(local_3e8);
                }
                if (local_400 != local_3f8) {
                  operator_delete(local_400);
                }
              }
              uVar15 = local_45c;
              puVar35 = (uint *)(local_460);
              local_328 = (_List_node_base *)((_List_node_base *)0x0);
              local_324 = (int *)((int *)0x0);
              local_31c = 0;
              local_318[0] = local_318[0] & 0xffffff00;
              local_2f4 = 0;
              local_2f0[0] = local_2f0[0] & 0xffffff00;
              local_430 = (_List_node_base *)((_List_node_base *)local_428);
              local_320 = (_List_node_base *)((_List_node_base *)local_318);
              local_2f8 = (_List_node_base *)((_List_node_base *)local_2f0);
              if (local_460 != (uint *)-local_45c && local_460 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
                std____throw_logic_error("basic_string::_M_construct null not valid");
              }
              local_4bc = local_45c;
              if (local_45c < 0x10) {
                if (local_45c == 1) {
                  local_428[0] = CONCAT31(local_428[0]._1_3_,(char)*local_460);
                }
                else if (local_45c != 0) {
                  goto LAB_00194584;
                }
              }
              else {
                local_430 = (_List_node_base *)((_List_node_base *)
                            std____cxx11__string___M_create((uint *)&local_430,(uint)&local_4bc));
                local_428[0] = local_4bc;
LAB_00194584:
                memcpy(local_430,puVar35,uVar15);
              }
              local_42c = local_4bc;
              local_430[local_4bc] = (_List_node_base)0x0;
              uVar15 = local_318[0];
              p_Var13 = (_List_node_base *)(local_320);
              if (local_430 == (_List_node_base *)local_428) {
                std____cxx11__string___M_assign((string *)&local_320);
              }
              else {
                if (local_320 != (_List_node_base *)local_318) {
                  local_320 = (_List_node_base *)(local_430);
                  local_31c = local_4bc;
                  local_318[0] = local_428[0];
                  if (p_Var13 != (_List_node_base *)0x0) {
                    local_430 = (_List_node_base *)(p_Var13);
                    local_428[0] = uVar15;
                    goto LAB_00194080;
                  }
                }
                local_318[0] = local_428[0];
                local_31c = local_4bc;
                local_320 = (_List_node_base *)(local_430);
                local_430 = (_List_node_base *)((_List_node_base *)local_428);
              }
LAB_00194080:
              local_42c = 0;
              *local_430 = (_List_node_base)0x0;
              if (local_430 != (_List_node_base *)local_428) {
                operator_delete(local_430);
              }
              local_304 = (uint)local_50c;
              local_300 = (ulong)local_520;
              local_2fc = (ulong)local_51c;
              puVar21 = (undefined1 *)((undefined1 *)*puVar6);
              uVar15 = puVar6[1];
              local_418 = (_List_node_base *)((_List_node_base *)local_410);
              local_4b8 = uVar15;
              if (uVar15 < 0x10) {
                if (uVar15 == 1) {
                  local_410[0] = CONCAT31(local_410[0]._1_3_,*puVar21);
                }
                else if (uVar15 != 0) goto LAB_00194248;
              }
              else {
                local_418 = (_List_node_base *)((_List_node_base *)
                            std____cxx11__string___M_create((uint *)&local_418,(uint)&local_4b8));
                local_410[0] = local_4b8;
LAB_00194248:
                memcpy(local_418,puVar21,uVar15);
              }
              local_414 = local_4b8;
              local_418[local_4b8] = (_List_node_base)0x0;
              p_Var13 = (_List_node_base *)(local_2f8);
              if (local_418 == (_List_node_base *)local_410) {
                std____cxx11__string___M_assign((string *)&local_2f8);
              }
              else {
                if (local_2f8 != (_List_node_base *)local_2f0) {
                  local_2f8 = (_List_node_base *)(local_418);
                  local_2f4 = local_4b8;
                  uVar15 = local_2f0[0];
                  local_2f0[0] = local_410[0];
                  if (p_Var13 != (_List_node_base *)0x0) {
                    local_418 = (_List_node_base *)(p_Var13);
                    local_410[0] = uVar15;
                    goto LAB_00194100;
                  }
                }
                local_2f0[0] = local_410[0];
                local_2f4 = local_4b8;
                local_2f8 = (_List_node_base *)(local_418);
                local_418 = (_List_node_base *)((_List_node_base *)local_410);
              }
LAB_00194100:
              local_414 = 0;
              *local_418 = (_List_node_base)0x0;
              if (local_418 != (_List_node_base *)local_410) {
                operator_delete(local_418);
              }
              local_2dc = libbacktrace_libstdcxx_3c5fdc((undefined4 *)(puVar6));
              local_2d0 = 0;
              local_2d8 = 0;
              local_2d4 = 0;
              local_2cc = (_List_node_base)0x0;
              local_2e0 = 0xffffffff;
              local_2cb = (_List_node_base)0x1;
              p_Var24 = (_List_node_base *)(operator_new(0x6c));
              uVar15 = local_31c;
              p_Var13 = (_List_node_base *)(local_320);
              *(int **)(p_Var24 + 0xc) = (int *)(local_324);
              *(_List_node_base **)(p_Var24 + 8) = (_List_node_base *)(local_328);
              if (local_324 != (int *)0x0) {
                piVar8 = (int *)(local_324 + 1);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar8);
                  bVar36 = (bool)hasExclusiveAccess(piVar8);
                } while (!bVar36);
                *piVar8 = *piVar8 + 1;
                DataMemoryBarrier(0x1b);
              }
              p_Var30 = (_List_node_base *)(p_Var24 + 0x18);
              *(_List_node_base **)(p_Var24 + 0x10) = (_List_node_base *)(p_Var30);
              if (local_320 != (_List_node_base *)-local_31c && local_320 == (_List_node_base *)0x0)
              {
                    /* WARNING: Subroutine does not return */
                std____throw_logic_error("basic_string::_M_construct null not valid");
              }
              local_4b4 = local_31c;
              if (local_31c < 0x10) {
                if (local_31c == 1) {
                  p_Var24[0x18] = *local_320;
                }
                else if (local_31c != 0) goto LAB_001944fe;
              }
              else {
                p_Var30 = (_List_node_base *)((_List_node_base *)
                          std____cxx11__string___M_create((uint *)(p_Var24 + 0x10),(uint)&local_4b4))
                ;
                *(_List_node_base **)(p_Var24 + 0x10) = (_List_node_base *)(p_Var30);
                *(uint *)(p_Var24 + 0x18) = local_4b4;
LAB_001944fe:
                memcpy(p_Var30,p_Var13,uVar15);
                p_Var30 = (_List_node_base *)(*(_List_node_base **)(p_Var24 + 0x10));
              }
              uVar15 = local_2f4;
              p_Var13 = (_List_node_base *)(local_2f8);
              *(uint *)(p_Var24 + 0x14) = local_4b4;
              p_Var30[local_4b4] = (_List_node_base)0x0;
              p_Var30 = (_List_node_base *)(p_Var24 + 0x40);
              *(_List_node_base **)(p_Var24 + 0x38) = (_List_node_base *)(p_Var30);
              *(uint *)(p_Var24 + 0x2c) = local_304;
              *(ulong *)(p_Var24 + 0x34) = local_2fc;
              *(undefined4 *)(p_Var24 + 0x28) = local_308;
              *(ulong *)(p_Var24 + 0x30) = local_300;
              if (local_2f8 != (_List_node_base *)-local_2f4 && local_2f8 == (_List_node_base *)0x0)
              {
                    /* WARNING: Subroutine does not return */
                std____throw_logic_error("basic_string::_M_construct null not valid");
              }
              local_4b0 = local_2f4;
              if (local_2f4 < 0x10) {
                if (local_2f4 == 1) {
                  p_Var24[0x40] = *local_2f8;
                }
                else if (local_2f4 != 0) goto LAB_001944ee;
              }
              else {
                p_Var30 = (_List_node_base *)((_List_node_base *)
                          std____cxx11__string___M_create((uint *)(p_Var24 + 0x38),(uint)&local_4b0))
                ;
                *(_List_node_base **)(p_Var24 + 0x38) = (_List_node_base *)(p_Var30);
                *(uint *)(p_Var24 + 0x40) = local_4b0;
LAB_001944ee:
                memcpy(p_Var30,p_Var13,uVar15);
                p_Var30 = (_List_node_base *)(*(_List_node_base **)(p_Var24 + 0x38));
              }
              *(uint *)(p_Var24 + 0x3c) = local_4b0;
              p_Var30[local_4b0] = (_List_node_base)0x0;
              *(uint *)(p_Var24 + 0x54) = local_2dc;
              *(undefined4 *)(p_Var24 + 0x50) = local_2e0;
              *(undefined4 *)(p_Var24 + 0x5c) = local_2d4;
              *(undefined4 *)(p_Var24 + 0x60) = local_2d0;
              p_Var24[100] = local_2cc;
              *(undefined4 *)(p_Var24 + 0x58) = local_2d8;
              p_Var24[0x65] = local_2cb;
              *(undefined4 *)(p_Var24 + 0x68) = local_2c8;
              std____detail___List_node_base___M_hook(p_Var24);
              (*(int *)&DAT_004cfd98) = (*(int *)&DAT_004cfd98) + 1;
              bVar36 = CARRY4(DAT_004cfd68,local_2dc);
              DAT_004cfd68 = DAT_004cfd68 + local_2dc;
              DAT_004cfd6c = DAT_004cfd6c + (uint)bVar36;
              if (local_2f8 != (_List_node_base *)local_2f0) {
                operator_delete(local_2f8);
              }
              if (local_320 != (_List_node_base *)local_318) {
                operator_delete(local_320);
              }
              piVar8 = (int *)(local_324);
              if (local_324 != (int *)0x0) {
                piVar12 = (int *)(local_324 + 1);
                DataMemoryBarrier(0x1b);
                do {
                  ExclusiveAccess(piVar12);
                  iVar5 = *piVar12;
                  bVar36 = (bool)hasExclusiveAccess(piVar12);
                } while (!bVar36);
                *piVar12 = iVar5 + -1;
                DataMemoryBarrier(0x1b);
                if (iVar5 == 1) {
                  (**(code **)(*local_324 + 8))(local_324);
                  DataMemoryBarrier(0x1b);
                  piVar12 = (int *)(piVar8 + 2);
                  do {
                    ExclusiveAccess(piVar12);
                    iVar5 = *piVar12;
                    bVar36 = (bool)hasExclusiveAccess(piVar12);
                  } while (!bVar36);
                  *piVar12 = iVar5 + -1;
                  DataMemoryBarrier(0x1b);
                  if (iVar5 == 1) {
                    (**(code **)(*piVar8 + 0xc))(piVar8);
                  }
                }
              }
              if (local_378 != local_370) {
                operator_delete(local_378);
              }
              if (local_448 != local_440) {
                operator_delete(local_448);
              }
            }
          }
          pp_Var7 = (_List_node_base **)(local_334);
          local_524 = (_List_node_base **)(local_338);
          if (local_334 != local_338) {
            local_51c = (_List_node_base **)(local_338 + 0x1c);
            do {
              local_508 = (_List_node_base *)(local_51c[-0x15]);
              local_50c = (_List_node_base *)(local_51c[-0x16]);
              HintPreloadData(local_51c);
              HintPreloadData(local_524 + 0x1d);
              if (local_50c != local_508) {
                local_520 = (_List_node_base *)(local_50c + 0x70);
                do {
                  pvVar32 = (void *)(*(void **)(local_520 + -0x58));
                  pvVar33 = (void *)(*(void **)(local_520 + -0x54));
                  HintPreloadData(local_520);
                  HintPreloadData(local_50c + 0x74);
                  if (pvVar32 != pvVar33) {
                    pvVar31 = (void *)((void *)((int)pvVar32 + 8));
                    do {
                      pvVar27 = (void *)(*(void **)((int)pvVar31 + 0x10));
                      pvVar34 = (void *)(*(void **)((int)pvVar31 + 0x14));
                      if (pvVar27 != pvVar34) {
                        pvVar25 = (void *)((void *)((int)pvVar27 + 8));
                        do {
                          puVar23 = (undefined4 *)(*(undefined4 **)((int)pvVar25 + 0x14));
                          puVar6 = (undefined4 *)(*(undefined4 **)((int)pvVar25 + 0x10));
                          if (*(undefined4 **)((int)pvVar25 + 0x10) != puVar23) {
                            do {
                              puVar26 = (undefined4 *)(puVar6 + 0xb);
                              FUN_0004dfb4((undefined4 *)(puVar6));
                              puVar6 = (undefined4 *)(puVar26);
                            } while (puVar23 != puVar26);
                            puVar23 = (undefined4 *)(*(undefined4 **)((int)pvVar25 + 0x10));
                          }
                          if (puVar23 != (undefined4 *)0x0) {
                            operator_delete(puVar23);
                          }
                          if (pvVar25 != *(void **)((int)pvVar25 + -8)) {
                            operator_delete(*(void **)((int)pvVar25 + -8));
                          }
                          pvVar27 = (void *)((void *)((int)pvVar27 + 0x2c));
                          pvVar25 = (void *)((void *)((int)pvVar25 + 0x2c));
                        } while (pvVar34 != pvVar27);
                        pvVar34 = (void *)(*(void **)((int)pvVar31 + 0x10));
                      }
                      if (pvVar34 != (void *)0x0) {
                        operator_delete(pvVar34);
                      }
                      if (pvVar31 != *(void **)((int)pvVar31 + -8)) {
                        operator_delete(*(void **)((int)pvVar31 + -8));
                      }
                      pvVar32 = (void *)((void *)((int)pvVar32 + 0x2c));
                      pvVar31 = (void *)((void *)((int)pvVar31 + 0x2c));
                    } while (pvVar33 != pvVar32);
                    pvVar33 = (void *)(*(void **)(local_520 + -0x58));
                  }
                  if (pvVar33 != (void *)0x0) {
                    operator_delete(pvVar33);
                  }
                  if (*(_List_node_base **)(local_520 + -0x70) != local_50c + 8) {
                    operator_delete(*(_List_node_base **)(local_520 + -0x70));
                  }
                  local_520 = (_List_node_base *)(local_520 + 0x2c);
                  local_50c = (_List_node_base *)(local_50c + 0x2c);
                } while (local_508 != local_50c);
                local_508 = (_List_node_base *)(local_51c[-0x16]);
              }
              if (local_508 != (_List_node_base *)0x0) {
                operator_delete(local_508);
              }
              if (local_51c[-0x1c] != (_List_node_base *)(local_524 + 2)) {
                operator_delete(local_51c[-0x1c]);
              }
              local_51c = (_List_node_base **)(local_51c + 0xb);
              local_524 = (_List_node_base **)(local_524 + 0xb);
            } while (pp_Var7 != local_524);
          }
          if (local_338 != (_List_node_base **)0x0) {
            operator_delete(local_338);
          }
          if (local_350 != (_List_node_base *)local_348) {
            operator_delete(local_350);
          }
          if (local_460 != local_458) {
            operator_delete(local_460);
          }
        }
        libbacktrace_libstdcxx_3c4fa4((undefined4)(&local_478));
      }
      libbacktrace_libstdcxx_3c2a1c((int)((int)&local_46c));
      libbacktrace_libstdcxx_3c2a1c((int)((int)&local_478));
      libbacktrace_libstdcxx_3c2a1c((int)((int)&local_484));
    }
  }
  if (((*(_List_node_base **)&DAT_004cfd90) != (_List_node_base *)&DAT_004cfd90) &&
     (*(_List_node_base ***)(*(_List_node_base **)&DAT_004cfd90) != &DAT_004cfd90)) {
    local_348[0] = (_List_node_base *)((_List_node_base *)0x0);
    local_350 = (_List_node_base *)((_List_node_base *)&local_350);
    local_34c = (_List_node_base *)((_List_node_base *)&local_350);
    p_Var13 = (_List_node_base *)((_List_node_base *)&local_328);
    do {
      *(undefined4 *)(p_Var13 + 8) = 0;
      *(_List_node_base **)p_Var13 = (_List_node_base *)(p_Var13);
      *(_List_node_base **)(p_Var13 + 4) = (_List_node_base *)(p_Var13);
      p_Var13 = (_List_node_base *)(p_Var13 + 0xc);
    } while (a_Stack_28 != p_Var13);
    p_Var13 = (_List_node_base *)((_List_node_base *)&local_328);
    do {
      if (*(_List_node_base **)(*(_List_node_base **)&DAT_004cfd90) != local_350 && local_350 != (*(_List_node_base **)&DAT_004cfd90)) {
        std____detail___List_node_base___M_transfer(local_350,(*(_List_node_base **)&DAT_004cfd90));
        (*(int *)&DAT_004cfd98) = (*(int *)&DAT_004cfd98) + -1;
        local_348[0] = (_List_node_base *)(local_348[0] + 1);
      }
      if (p_Var13 == (_List_node_base *)&local_328) {
LAB_00193654:
        std____detail___List_node_base__swap((_List_node_base *)&local_350,p_Var13);
        p_Var24 = (_List_node_base *)(local_348[0]);
        local_348[0] = (_List_node_base *)(*(_List_node_base **)(p_Var13 + 8));
        *(_List_node_base **)(p_Var13 + 8) = (_List_node_base *)(p_Var24);
        p_Var13 = (_List_node_base *)(p_Var13 + 0xc);
      }
      else {
        p_Var24 = (_List_node_base *)((_List_node_base *)&local_328);
        p_Var30 = (_List_node_base *)((_List_node_base *)&local_328);
        if (local_328 != (_List_node_base *)&local_328) {
          p_Var28 = (_List_node_base *)((_List_node_base *)&local_328);
          do {
            FUN_0018f158((_List_node_base *)(p_Var28),(_List_node_base *)((_List_node_base *)&local_350));
            std____detail___List_node_base__swap((_List_node_base *)&local_350,p_Var28);
            p_Var30 = (_List_node_base *)(p_Var28 + 0xc);
            p_Var24 = (_List_node_base *)(*(_List_node_base **)(p_Var28 + 8));
            *(_List_node_base **)(p_Var28 + 8) = (_List_node_base *)(local_348[0]);
            local_348[0] = (_List_node_base *)(p_Var24);
            if (p_Var13 == p_Var30) goto LAB_00193654;
            p_Var24 = (_List_node_base *)(*(_List_node_base **)p_Var30);
            p_Var28 = (_List_node_base *)(p_Var30);
          } while (*(_List_node_base **)p_Var30 != p_Var30);
        }
        std____detail___List_node_base__swap((_List_node_base *)&local_350,p_Var24);
        p_Var24 = (_List_node_base *)(local_348[0]);
        local_348[0] = (_List_node_base *)(*(_List_node_base **)(p_Var30 + 8));
        *(_List_node_base **)(p_Var30 + 8) = (_List_node_base *)(p_Var24);
      }
    } while ((*(_List_node_base **)&DAT_004cfd90) != (_List_node_base *)&DAT_004cfd90);
    p_Var24 = (_List_node_base *)((_List_node_base *)&local_31c);
    (*(_List_node_base **)&DAT_004cfd90) = (_List_node_base *)((_List_node_base *)&DAT_004cfd90);
    while( true ) {
      if (p_Var13 == p_Var24) break;
      FUN_0018f158((_List_node_base *)(p_Var24),(_List_node_base *)(p_Var24 + -0xc));
      p_Var24 = (_List_node_base *)(p_Var24 + 0xc);
    }
    puVar21 = (undefined1 *)(auStack_4c);
    p_Var24 = (_List_node_base *)(a_Stack_28);
    std____detail___List_node_base__swap((_List_node_base *)&DAT_004cfd90,p_Var13 + -0xc);
    iVar5 = *(int *)(p_Var13 + -4);
    *(int *)(p_Var13 + -4) = (*(int *)&DAT_004cfd98);
    (*(int *)&DAT_004cfd98) = iVar5;
    do {
      p_Var24 = (_List_node_base *)(p_Var24 + -0xc);
      HintPreloadData(puVar21);
      p_Var13 = (_List_node_base *)(*(_List_node_base **)(puVar21 + 0x18));
      while (p_Var24 != p_Var13) {
        p_Var30 = (_List_node_base *)(*(_List_node_base **)p_Var13);
        if (*(_List_node_base **)(p_Var13 + 0x38) != p_Var13 + 0x40) {
          operator_delete(*(_List_node_base **)(p_Var13 + 0x38));
        }
        if (*(_List_node_base **)(p_Var13 + 0x10) != p_Var13 + 0x18) {
          operator_delete(*(_List_node_base **)(p_Var13 + 0x10));
        }
        piVar8 = (int *)(*(int **)(p_Var13 + 0xc));
        if (piVar8 != (int *)0x0) {
          piVar12 = (int *)(piVar8 + 1);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar12);
            iVar5 = *piVar12;
            bVar36 = (bool)hasExclusiveAccess(piVar12);
          } while (!bVar36);
          *piVar12 = iVar5 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar5 == 1) {
            (**(code **)(*piVar8 + 8))(piVar8);
            DataMemoryBarrier(0x1b);
            piVar12 = (int *)(piVar8 + 2);
            do {
              ExclusiveAccess(piVar12);
              iVar5 = *piVar12;
              bVar36 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar36);
            *piVar12 = iVar5 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar5 == 1) {
              (**(code **)(*piVar8 + 0xc))(piVar8);
            }
          }
        }
        operator_delete(p_Var13);
        p_Var13 = (_List_node_base *)(p_Var30);
      }
      HintPreloadData(puVar21);
      puVar21 = (undefined1 *)(puVar21 + -0xc);
    } while (p_Var24 != (_List_node_base *)&local_328);
    FUN_00192528((int *)((int *)&local_350));
  }
  ceres_24f8a8((undefined4 *)(&local_448),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"),(undefined4)(0x13f)
              );
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_448)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"zlog info(",10);
  std____ostream_insert_char_std__char_traits_char(poVar3,"parse dir",9);
  std____ostream_insert_char_std__char_traits_char(poVar3,"):",2);
  ceres_24ff84((undefined4 *)(&local_448));
  ceres_24f8a8((undefined4 *)(&local_460),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"),(undefined4)(0x140)
              );
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_460)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"  size=",7);
  poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1,poVar3)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"/",1);
  poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1_00,poVar3)));
  std____ostream_insert_char_std__char_traits_char(poVar3,", limit=",8);
  poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1_01,poVar3)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"/",1);
  std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1_02,poVar3));
  ceres_24ff84((undefined4 *)(&local_460));
  ceres_24f8a8((undefined4 *)(&local_46c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"),(undefined4)(0x143)
              );
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_46c)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"  history:",10);
  ceres_24ff84((undefined4 *)(&local_46c));
  if ((*(_List_node_base **)&DAT_004cfd90) != (_List_node_base *)&DAT_004cfd90) {
    iVar5 = 0;
    p_Var13 = (_List_node_base *)((*(_List_node_base **)&DAT_004cfd90));
    do {
      ceres_24f8a8((undefined4 *)(&local_478),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"),
                   (undefined4)(0x145));
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_478)));
      std____ostream_insert_char_std__char_traits_char(poVar3,"[",1);
      poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,iVar5));
      std____ostream_insert_char_std__char_traits_char(poVar3,"]name=",6);
      poVar3 = (ostream *)(std____ostream_insert_char_std__char_traits_char
                         (poVar3,(char *)*(_List_node_base **)(p_Var13 + 0x38),
                          (int)*(_List_node_base **)(p_Var13 + 0x3c)));
      std____ostream_insert_char_std__char_traits_char(poVar3,",handle=",8);
      poVar3 = (ostream *)((ostream *)
               std__ostream__operator(poVar3,(int)*(_List_node_base **)(p_Var13 + 0x50)));
      std____ostream_insert_char_std__char_traits_char(poVar3,",size=",6);
      std__ostream___M_insert_unsigned_long((ulong)poVar3);
      iVar5 = iVar5 + 1;
      ceres_24ff84((undefined4 *)(&local_478));
      p_Var13 = (_List_node_base *)(*(_List_node_base **)p_Var13);
    } while (p_Var13 != (_List_node_base *)&DAT_004cfd90);
  }
  ceres_24f8a8((undefined4 *)(auStack_48c),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"),(undefined4)(0x149)
              );
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_48c)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"  current:",10);
  ceres_24ff84((undefined4 *)(auStack_48c));
  iVar5 = (*(int *)&DAT_004cfda0);
  if ((*(int *)&DAT_004cfd9c) != (*(int *)&DAT_004cfda0)) {
    iVar22 = 1;
    iVar14 = (*(int *)&DAT_004cfd9c);
    do {
      HintPreloadData(iVar14 + 0x110);
      if (*(int *)(iVar14 + 0x48) != -1) {
        ceres_24f8a8((undefined4 *)(auStack_494),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc")
                     ,(undefined4)(0x14d));
        poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_494)));
        std____ostream_insert_char_std__char_traits_char(poVar3,"[",1);
        poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,iVar22 + -1));
        std____ostream_insert_char_std__char_traits_char(poVar3,"]handle=",8);
        poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,iVar22));
        std____ostream_insert_char_std__char_traits_char(poVar3,",name=",6);
        poVar3 = (ostream *)(std____ostream_insert_char_std__char_traits_char
                           (poVar3,*(char **)(iVar14 + 0x30),*(int *)(iVar14 + 0x34)));
        std____ostream_insert_char_std__char_traits_char(poVar3,",handle=",8);
        poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,*(int *)(iVar14 + 0x48)));
        std____ostream_insert_char_std__char_traits_char(poVar3,",size=",6);
        HintPreloadData(iVar14 + 0x114);
        std__ostream___M_insert_unsigned_long((ulong)poVar3);
        ceres_24ff84((undefined4 *)(auStack_494));
      }
      iVar14 = iVar14 + 100;
      iVar22 = iVar22 + 1;
    } while (iVar5 != iVar14);
  }
  FUN_0004dfb4((undefined4 *)(local_3a0));
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
  return;
}

