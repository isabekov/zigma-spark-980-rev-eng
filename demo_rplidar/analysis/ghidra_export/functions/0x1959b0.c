/* REVIEW(float-cast): pcode has 0 int->float and 2 float->int reinterpret casts; rewrote 0 and 0 */

/* WARNING: Removing unreachable block (ram,0x0019664a) */
/* WARNING: Removing unreachable block (ram,0x00196642) */
/* WARNING: Removing unreachable block (ram,0x0019642a) */
/* WARNING: Removing unreachable block (ram,0x00196436) */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_001959b0(void)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined1 *puVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int extraout_r0;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint ******ppppppuVar12;
  uint ******ppppppuVar13;
  undefined4 *puVar14;
  uint *****pppppuVar15;
  uint ******ppppppuVar16;
  undefined4 *puVar17;
  int *piVar18;
  uint *******pppppppuVar19;
  uint *******pppppppuVar20;
  undefined4 uVar21;
  undefined4 *puVar22;
  uint *******pppppppuVar23;
  uint *******pppppppuVar24;
  uint *****pppppuVar25;
  undefined4 uVar26;
  int *piVar27;
  undefined4 uVar28;
  float extraout_s0;
  float extraout_s0_00;
  ulonglong uVar29;
  uint ******local_1b0;
  uint *****local_1ac;
  uint ******local_1a8;
  undefined1 **local_1a0;
  uint *****local_198;
  uint *******local_194;
  undefined1 *local_190;
  uint *******local_18c;
  undefined1 auStack_188 [16];
  uint ******local_178;
  uint *****local_174;
  uint *****local_170 [4];
  char *local_160;
  undefined4 local_15c;
  undefined4 local_158 [4];
  uint *******local_148;
  uint *******local_144;
  uint *******local_140 [4];
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined1 local_124;
  uint ******local_120;
  uint *****local_11c;
  undefined1 local_118;
  undefined1 local_117;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined1 local_fc;
  undefined1 *local_f8;
  uint *****local_f4;
  undefined1 local_f0 [32];
  uint *******local_d0;
  uint *******local_cc;
  uint *******local_c8 [4];
  uint ****local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined1 local_ac;
  uint ******local_a8;
  uint *****local_a4;
  undefined4 local_a0;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 local_84;
  uint *****local_80;
  uint *****local_7c;
  uint *****local_78 [8];
  uint ******local_58;
  uint *****local_54;
  undefined4 local_50;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34;
  
  uVar7 = FUN_0004badc((char *)("HOSLAM_ENABLE_ZLOG"),(uint)(0));
  DAT_004cfd34 = (char)uVar7;
  uVar7 = FUN_0004badc((char *)("HOSLAM_ENABLE_ZLOG_PINGPONG"),(uint)(0));
  DAT_004cfd35 = (char)uVar7;
  printf("zlog enable=%d, pingpong=%d\n",(int)DAT_004cfd34,uVar7);
  if (DAT_004cfd34 == '\0') {
    DAT_004cfd38 = (undefined1 *)((code *)&LAB_0018f0ac_1);
    DAT_004cfd3c = (undefined1 *)((code *)&LAB_0018f0a8_1);
    DAT_004cfd40 = (undefined1 *)((code *)&LAB_0018f0a4_1);
    DAT_004cfd44 = (undefined1 *)((code *)&LAB_0018f0a0_1);
    DAT_004cfd48 = (undefined1 *)((code *)&LAB_0018f068_1);
    return 0;
  }
  DAT_004cfd38 = (undefined1 *)(FUN_00192b38 + 1);
  DAT_004cfd3c = (undefined1 *)(FUN_00194e7c + 1);
  DAT_004cfd40 = (undefined1 *)(FUN_0019202c + 1);
  DAT_004cfd44 = (undefined1 *)(FUN_0018f414 + 1);
  DAT_004cfd48 = (undefined1 *)(FUN_0018f464 + 1);
  bVar6 = FUN_0004be1c();
  if ((bVar6) && (uVar7 = FUN_0004d7fc(), uVar7 == 0)) {
    puts("zlog log dir fail");
    return 0xffffffff;
  }
  if (DAT_004cfd35 == '\0') {
    FUN_0004d808((uint *)((uint *)&local_58));
    pppppuVar25 = (uint *****)((*(uint ******)&DAT_004cfdb8));
    ppppppuVar12 = (uint ******)((*(uint *******)&DAT_004cfdb0));
    if (local_58 == (uint ******)&local_50) {
      std____cxx11__string___M_assign((string *)&DAT_004cfdb0);
    }
    else {
      if ((*(uint *******)&DAT_004cfdb0) != &DAT_004cfdb8) {
        (*(uint *******)&DAT_004cfdb0) = (uint ******)(local_58);
        (*(uint ******)&DAT_004cfdb4) = (uint *****)(local_54);
        (*(uint ******)&DAT_004cfdb8) = (uint *****)(local_50);
        if (ppppppuVar12 != (uint ******)0x0) {
          local_58 = (uint ******)(ppppppuVar12);
          local_50 = (uint *****)(pppppuVar25);
          goto LAB_00195b26;
        }
      }
      (*(uint ******)&DAT_004cfdb8) = (uint *****)(local_50);
      (*(uint ******)&DAT_004cfdb4) = (uint *****)(local_54);
      (*(uint *******)&DAT_004cfdb0) = (uint ******)(local_58);
      local_58 = (uint ******)((uint ******)&local_50);
    }
LAB_00195b26:
    local_1a8 = (uint ******)((uint ******)&local_50);
    local_54 = (uint *****)((uint *****)0x0);
    *(char *)local_58 = '\0';
    if (local_58 != local_1a8) {
      operator_delete(local_58);
    }
    pppppuVar25 = (uint *****)((*(uint ******)&DAT_004cfdb4));
    ppppppuVar12 = (uint ******)((*(uint *******)&DAT_004cfdb0));
    local_a8 = (uint ******)((uint ******)&local_a0);
    if ((*(uint *******)&DAT_004cfdb0) != (uint ******)-(int)(*(uint ******)&DAT_004cfdb4) && (*(uint *******)&DAT_004cfdb0) == (uint ******)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_58 = (uint ******)((uint ******)(*(uint ******)&DAT_004cfdb4));
    if ((*(uint ******)&DAT_004cfdb4) < (uint *****)0x10) {
      if ((*(uint ******)&DAT_004cfdb4) == (uint *****)0x1) {
        local_a0 = (uint *****)((uint *****)CONCAT31(local_a0._1_3_,*(char *)(*(uint *******)&DAT_004cfdb0)));
      }
      else if ((*(uint ******)&DAT_004cfdb4) != (uint *****)0x0) goto LAB_0019660a;
    }
    else {
      local_a8 = (uint ******)((uint ******)std____cxx11__string___M_create((uint *)&local_a8,(uint)&local_58));
      local_a0 = (uint *****)((uint *****)local_58);
LAB_0019660a:
      memcpy(local_a8,ppppppuVar12,(size_t)pppppuVar25);
    }
    local_a4 = (uint *****)((uint *****)local_58);
    local_1a8 = (uint ******)((uint ******)&local_50);
    local_1b0 = (uint ******)((uint ******)&local_58);
    *(char *)((int)local_a8 + (int)local_58) = '\0';
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    local_84 = 0;
    libbacktrace_libstdcxx_3c83d4((int *)((int *)&local_a8));
    libbacktrace_libstdcxx_3c8c80((int *)((int *)&local_80),(int)((int)&local_a8));
    libbacktrace_libstdcxx_3c8c80((int *)((int *)local_1b0),(int)((int)&local_80));
    local_f8 = (undefined1 *)(local_f0);
    FUN_0018f1d8((uint *)((uint *)&local_f8),(undefined1 *)((undefined1 *)local_58),(int)((int)((int)local_58 + (int)local_54)));
    FUN_0004dfb4((undefined4 *)(local_1b0));
    FUN_0004dfb4((undefined4 *)(&local_80));
    FUN_0004dfb4((undefined4 *)(&local_a8));
    pppppuVar25 = (uint *****)(local_f4);
    puVar4 = (undefined1 *)(local_f8);
    local_58 = (uint ******)(local_1a8);
    if (local_f8 != (undefined1 *)-(int)local_f4 && local_f8 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_198 = (uint *****)(local_f4);
    if (local_f4 < (uint *****)0x10) {
      if (local_f4 == (uint *****)0x1) {
        local_50 = (uint *****)((uint *****)CONCAT31(local_50._1_3_,*local_f8));
      }
      else if (local_f4 != (uint *****)0x0) goto LAB_00196626;
    }
    else {
      local_58 = (uint ******)((uint ******)std____cxx11__string___M_create((uint *)local_1b0,(uint)&local_198));
      local_50 = (uint *****)(local_198);
LAB_00196626:
      memcpy(local_58,puVar4,(size_t)pppppuVar25);
    }
    local_1a0 = (undefined1 **)(&local_f8);
    local_1ac = (uint *****)((uint *****)&local_80);
    local_1b0 = (uint ******)((uint ******)&local_58);
    *(char *)((int)local_58 + (int)local_198) = '\0';
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_54 = (uint *****)(local_198);
    libbacktrace_libstdcxx_3c83d4((int *)((int *)local_1b0));
    libbacktrace_libstdcxx_3c6588((char *)((char *)&local_160),(undefined4)(local_1b0));
    if ((byte)((char)local_160 + 1U) < 2) {
      FUN_0004dfb4((undefined4 *)(local_1b0));
    }
    else {
      FUN_00191d98((uint *)((uint *)local_1ac),(undefined4 *)(local_1a0));
      libbacktrace_libstdcxx_3c6588((char *)((char *)&local_178),(undefined4)(local_1ac));
      cVar5 = (char)local_178;
      FUN_0004dfb4((undefined4 *)(local_1ac));
      FUN_0004dfb4((undefined4 *)(local_1b0));
      if (cVar5 == '\x02') {
        local_148 = (uint *******)((uint *******)0x0);
        local_144 = (uint *******)((uint *******)0x0);
        local_140[0] = (uint *******)((uint *******)0x0);
        FUN_00191d98((uint *)((uint *)&local_a8),(undefined4 *)(local_1a0));
        libbacktrace_libstdcxx_3c5340((int *)((int *)&local_120),(undefined4 *)(&local_a8),(int)(0),(int *)((int *)0x0));
        FUN_0004dfb4((undefined4 *)(&local_a8));
        if (local_11c != (uint *****)0x0) {
          pppppuVar25 = (uint *****)(local_11c + 1);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(pppppuVar25);
            bVar6 = (bool)hasExclusiveAccess(pppppuVar25);
          } while (!bVar6);
          *pppppuVar25 = (uint ****)((uint ****)((int)*pppppuVar25 + 1));
          DataMemoryBarrier(0x1b);
        }
        local_a4 = (uint *****)(local_11c);
        local_a8 = (uint ******)(local_120);
        local_a0 = (uint *****)((uint *****)CONCAT31(CONCAT21(local_a0._2_2_,local_117),local_118));
        local_54 = (uint *****)((uint *****)0x0);
        local_58 = (uint ******)((uint ******)0x0);
        libbacktrace_libstdcxx_3c2a1c((int)((int)local_1b0));
        local_54 = (uint *****)(local_11c);
        local_58 = (uint ******)(local_120);
        if (local_11c != (uint *****)0x0) {
          local_11c = (uint *****)(local_11c + 1);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_11c);
            bVar6 = (bool)hasExclusiveAccess(local_11c);
          } while (!bVar6);
          *local_11c = (uint ****)((uint ****)((int)*local_11c + 1));
          DataMemoryBarrier(0x1b);
        }
        local_80 = (uint *****)((uint *****)0x0);
        local_50._0_2_ = CONCAT11(local_117,local_118);
        local_7c = (uint *****)((uint *****)0x0);
        libbacktrace_libstdcxx_3c2a1c((int)((int)local_1b0));
        while (local_1ac = (uint *****)((uint *****)&local_80), local_7c != local_a4) {
          puVar9 = (undefined4 *)((undefined4 *)libbacktrace_libstdcxx_3c2aa4((int *)((int *)&local_a8)));
          libbacktrace_libstdcxx_3c6588((char *)((char *)&local_190),(undefined4)(puVar9));
          if (((char)local_190 == '\x02') &&
             (libbacktrace_libstdcxx_3c6228((undefined4)(puVar9)), extraout_r0 != 0)) {
            if (local_144 == local_140[0]) {
              FUN_00192608((int *)((int *)&local_148),(undefined4 *)(puVar9));
            }
            else {
              if (local_144 != (uint *******)0x0) {
                FUN_0018fa90((uint *)((uint *)local_144),(undefined4 *)(puVar9));
              }
              local_144 = (uint *******)(local_144 + 10);
            }
          }
          libbacktrace_libstdcxx_3c4fa4((undefined4)(&local_a8));
        }
        libbacktrace_libstdcxx_3c2a1c((int)((int)local_1ac));
        libbacktrace_libstdcxx_3c2a1c((int)((int)&local_a8));
        libbacktrace_libstdcxx_3c2a1c((int)((int)&local_120));
        pppppppuVar24 = (uint *******)(local_144);
        if (local_148 != local_144) {
          pppppppuVar20 = (uint *******)(local_148 + 0x1e);
          do {
            pppppppuVar23 = (uint *******)((uint *******)pppppppuVar20[-0x1d]);
            ppppppuVar12 = (uint ******)(pppppppuVar20[-0x1e]);
            HintPreloadData(pppppppuVar20);
            local_194 = (uint *******)(pppppppuVar23);
            local_d0 = (uint *******)((uint *******)local_c8);
            if (pppppppuVar23 < &DAT_00000010) {
              if (pppppppuVar23 == (uint *******)0x1) {
                local_c8[0] = (uint *******)((uint *******)CONCAT31(local_c8[0]._1_3_,*(undefined1 *)ppppppuVar12));
              }
              else if (pppppppuVar23 != (uint *******)0x0) goto LAB_00196570;
            }
            else {
              local_d0 = (uint *******)((uint *******)
                         std____cxx11__string___M_create((uint *)&local_d0,(uint)&local_194));
              local_c8[0] = (uint *******)(local_194);
LAB_00196570:
              memcpy(local_d0,ppppppuVar12,(size_t)pppppppuVar23);
            }
            *(undefined1 *)((int)local_d0 + (int)local_194) = 0;
            local_cc = (uint *******)(local_194);
            FUN_0018e5d8((char *)((char *)local_d0));
            if ((uint ********)local_d0 != local_c8) {
              operator_delete(local_d0);
            }
            pppppppuVar23 = (uint *******)(local_144);
            pppppppuVar19 = (uint *******)(pppppppuVar20 + -0x14);
            pppppppuVar20 = (uint *******)(pppppppuVar20 + 10);
          } while (pppppppuVar24 != pppppppuVar19);
          pppppppuVar20 = (uint *******)(local_148);
          pppppppuVar24 = (uint *******)(local_144);
          if (local_148 != local_144) {
            do {
              pppppppuVar24 = (uint *******)(pppppppuVar20 + 10);
              FUN_0004dfb4((undefined4 *)(pppppppuVar20));
              pppppppuVar20 = (uint *******)(pppppppuVar24);
            } while (pppppppuVar23 != pppppppuVar24);
            pppppppuVar24 = (uint *******)(local_148);
          }
        }
        if (pppppppuVar24 != (uint *******)0x0) {
          operator_delete(pppppppuVar24);
        }
      }
    }
    local_190 = (undefined1 *)(local_f8);
    if (local_f8 == local_f0) goto LAB_00195dae;
  }
  else {
    FUN_0004b9d4((uint *)((uint *)&local_190));
    iVar8 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
    puVar4 = (undefined1 *)(local_190);
    if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar8);
    }
    local_148 = (uint *******)((uint *******)local_140);
    if (local_190 != (undefined1 *)-(int)local_18c && local_190 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_194 = (uint *******)(local_18c);
    if (local_18c < (uint *******)0x10) {
      if (local_18c == (uint *******)0x1) {
        local_140[0] = (uint *******)((uint *******)CONCAT31(local_140[0]._1_3_,*local_190));
      }
      else if (local_18c != (uint *******)0x0) goto LAB_001965ea;
    }
    else {
      local_148 = (uint *******)((uint *******)std____cxx11__string___M_create((uint *)&local_148,(uint)&local_194))
      ;
      local_140[0] = (uint *******)(local_194);
LAB_001965ea:
      memcpy(local_148,puVar4,(size_t)local_18c);
    }
    *(undefined1 *)((int)local_148 + (int)local_194) = 0;
    local_130 = 0;
    local_12c = 0;
    local_128 = 0;
    local_124 = 0;
    local_144 = (uint *******)(local_194);
    libbacktrace_libstdcxx_3c83d4((int *)((int *)&local_148));
    local_120 = (uint ******)((uint ******)&local_118);
    FUN_0018f0e4((uint *)((uint *)&local_120),(undefined1 *)(&DAT_003e0a54),(int)(0x3e0a57));
    local_108 = 0;
    local_104 = 0;
    local_100 = 0;
    local_fc = 0;
    libbacktrace_libstdcxx_3c83d4((int *)((int *)&local_120));
    FUN_0018fa90((uint *)((uint *)&local_80),(undefined4 *)(&local_148));
    if ((((local_7c != (uint *****)0x0) &&
         (((undefined1 *)((int)local_80 + (int)local_7c))[-1] != '/')) &&
        (local_11c != (uint *****)0x0)) && (*(char *)local_120 != '/')) {
      pppppuVar25 = (uint *****)((uint *****)((int)local_7c + 1));
      if ((uint ******)local_80 == local_78) {
        local_78[0] = (uint *****)((uint *****)0xf);
      }
      if (local_78[0] < pppppuVar25) {
        std____cxx11__string___M_mutate((uint)&local_80,(uint)local_7c,(char *)0x0,0);
      }
      *(undefined1 *)((int)local_80 + (int)local_7c) = 0x2f;
      *(undefined1 *)((int)local_80 + (int)pppppuVar25) = 0;
      local_7c = (uint *****)(pppppuVar25);
    }
    std____cxx11__string___M_append((char *)&local_80,(uint)local_120);
    libbacktrace_libstdcxx_3c83d4((int *)((int *)&local_80));
    FUN_0018fa90((uint *)((uint *)&local_f8),(undefined4 *)(&local_80));
    FUN_0004dfb4((undefined4 *)(&local_80));
    local_178 = (uint ******)(local_170);
    FUN_0018f1d8((uint *)((uint *)&local_178),(undefined1 *)(local_f8),(int)((int)((int)local_f4 + (int)local_f8)));
    pppppuVar25 = (uint *****)((*(uint ******)&DAT_004cfdb8));
    ppppppuVar12 = (uint ******)((*(uint *******)&DAT_004cfdb0));
    if (local_178 == local_170) {
      std____cxx11__string___M_assign((string *)&DAT_004cfdb0);
    }
    else {
      if ((*(uint *******)&DAT_004cfdb0) != &DAT_004cfdb8) {
        (*(uint *******)&DAT_004cfdb0) = (uint ******)(local_178);
        (*(uint ******)&DAT_004cfdb4) = (uint *****)(local_174);
        (*(uint ******)&DAT_004cfdb8) = (uint *****)(local_170[0]);
        if (ppppppuVar12 != (uint ******)0x0) {
          local_178 = (uint ******)(ppppppuVar12);
          local_170[0] = (uint *****)(pppppuVar25);
          goto LAB_00195c5c;
        }
      }
      (*(uint ******)&DAT_004cfdb8) = (uint *****)(local_170[0]);
      (*(uint ******)&DAT_004cfdb4) = (uint *****)(local_174);
      (*(uint *******)&DAT_004cfdb0) = (uint ******)(local_178);
      local_178 = (uint ******)(local_170);
    }
LAB_00195c5c:
    local_174 = (uint *****)((uint *****)0x0);
    *(char *)local_178 = '\0';
    if (local_178 != local_170) {
      operator_delete(local_178);
    }
    FUN_0004dfb4((undefined4 *)(&local_f8));
    FUN_0004dfb4((undefined4 *)(&local_120));
    local_d0 = (uint *******)((uint *******)local_c8);
    FUN_0018f0e4((uint *)((uint *)&local_d0),(undefined1 *)(&DAT_003e0a58),(int)(0x3e0a5b));
    local_b8 = (uint ****)((uint ****)0x0);
    local_b4 = 0;
    local_b0 = 0;
    local_ac = 0;
    libbacktrace_libstdcxx_3c83d4((int *)((int *)&local_d0));
    FUN_0018fa90((uint *)((uint *)&local_58),(undefined4 *)(&local_148));
    if (((local_54 != (uint *****)0x0) && (((char *)((int)local_58 + (int)local_54))[-1] != '/')) &&
       ((local_cc != (uint *******)0x0 && (*(char *)local_d0 != '/')))) {
      pppppuVar25 = (uint *****)((uint *****)((int)local_54 + 1));
      if (local_58 == (uint ******)&local_50) {
        pppppuVar15 = (uint *****)((uint *****)0xf);
      }
      else {
        pppppuVar15 = (uint *****)(local_50);
      }
      if (pppppuVar15 < pppppuVar25) {
        std____cxx11__string___M_mutate((uint)&local_58,(uint)local_54,(char *)0x0,0);
      }
      *(char *)((int)local_58 + (int)local_54) = '/';
      *(char *)((int)local_58 + (int)pppppuVar25) = '\0';
      local_54 = (uint *****)(pppppuVar25);
    }
    std____cxx11__string___M_append((char *)&local_58,(uint)local_d0);
    libbacktrace_libstdcxx_3c83d4((int *)((int *)&local_58));
    FUN_0018fa90((uint *)((uint *)&local_a8),(undefined4 *)(&local_58));
    FUN_0004dfb4((undefined4 *)(&local_58));
    local_160 = (char *)((char *)local_158);
    FUN_0018f1d8((uint *)((uint *)&local_160),(undefined1 *)((undefined1 *)local_a8),(int)((int)((int)local_a4 + (int)local_a8)));
    uVar21 = (*(undefined4 *)&DAT_004cfdd0);
    pcVar3 = (char *)((*(char **)&DAT_004cfdc8));
    if (local_160 == (char *)local_158) {
      std____cxx11__string___M_assign((string *)&DAT_004cfdc8);
    }
    else {
      if ((*(char **)&DAT_004cfdc8) != (char *)&DAT_004cfdd0) {
        (*(char **)&DAT_004cfdc8) = (char *)(local_160);
        DAT_004cfdcc = local_15c;
        (*(undefined4 *)&DAT_004cfdd0) = local_158[0];
        if (pcVar3 != (char *)0x0) {
          local_160 = (char *)(pcVar3);
          local_158[0] = uVar21;
          goto LAB_00195d3c;
        }
      }
      (*(undefined4 *)&DAT_004cfdd0) = local_158[0];
      DAT_004cfdcc = local_15c;
      (*(char **)&DAT_004cfdc8) = (char *)(local_160);
      local_160 = (char *)((char *)local_158);
    }
LAB_00195d3c:
    local_15c = 0;
    *local_160 = '\0';
    if (local_160 != (char *)local_158) {
      operator_delete(local_160);
    }
    FUN_0004dfb4((undefined4 *)(&local_a8));
    FUN_0004dfb4((undefined4 *)(&local_d0));
    printf("zlog: pingpong curr=%s,next=%s\n",(*(uint *******)&DAT_004cfdb0),(*(char **)&DAT_004cfdc8));
    bVar6 = FUN_0004cf20((char *)((char *)(*(uint *******)&DAT_004cfdb0)));
    if (!bVar6) {
      printf("create %s fail",(*(uint *******)&DAT_004cfdb0));
LAB_001964b2:
      puts("zlog create curr & next dir fail");
      FUN_0004dfb4((undefined4 *)(&local_148));
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
      if (local_190 != auStack_188) {
        operator_delete(local_190);
      }
      return 0xffffffff;
    }
    bVar6 = FUN_0004cf20((char *)((*(char **)&DAT_004cfdc8)));
    if (!bVar6) {
      printf("create %s fail",(*(char **)&DAT_004cfdc8));
      goto LAB_001964b2;
    }
    FUN_0004dfb4((undefined4 *)(&local_148));
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
    if (local_190 == auStack_188) goto LAB_00195dae;
  }
  operator_delete(local_190);
LAB_00195dae:
  local_1a0 = (undefined1 **)(&local_f8);
  local_1a8 = (uint ******)((uint ******)&local_50);
  local_1ac = (uint *****)((uint *****)&local_80);
  local_1b0 = (uint ******)((uint ******)&local_58);
  FUN_0004bb00((char *)("HOSLAM_ZLOG_FILE_SIZE"));
  uVar29 = __aeabi_f2ulz((uint)(extraout_s0 * 1024.0 * 1024.0));
  (*(undefined4 *)&DAT_004cfd5c) = (undefined4)(uVar29 >> 0x20);
  (*(undefined4 *)&DAT_004cfd58) = (undefined4)uVar29;
  FUN_0004bb00((char *)("HOSLAM_ZLOG_TOTAL_SIZE"));
  uVar29 = __aeabi_f2ulz((uint)(extraout_s0_00 * 1024.0 * 1024.0));
  (*(undefined4 *)&DAT_004cfd54) = (undefined4)(uVar29 >> 0x20);
  (*(undefined4 *)&DAT_004cfd50) = (undefined4)uVar29;
  (*(undefined4 *)&DAT_004cfd60) = 0x2000;
  iVar8 = cartographer_219c10((uint)(0x2000));
  puVar2 = (undefined4 *)((*(undefined4 **)&DAT_004cfda0));
  puVar9 = (undefined4 *)((*(undefined4 **)&DAT_004cfd9c));
  (*(int *)&DAT_004cfd64) = iVar8 + 0xc;
  (*(undefined4 *)&DAT_004cfd68) = 0;
  (*(undefined4 *)&DAT_004cfd6c) = 0;
  (*(undefined4 *)&DAT_004cfd70) = 0;
  (*(undefined4 *)&DAT_004cfd74) = 0;
  if ((uint)(((int)(*(undefined4 **)&DAT_004cfda4) - (int)(*(undefined4 **)&DAT_004cfd9c) >> 2) * -0x3d70a3d7) < 0xc) {
    puVar10 = (undefined4 *)(operator_new(0x4b0));
    if (puVar9 != puVar2) {
      puVar17 = (undefined4 *)(puVar9 + 0xe);
      puVar14 = (undefined4 *)(puVar10 + 0xe);
      puVar11 = (undefined4 *)(puVar10);
      do {
        if (puVar11 != (undefined4 *)0x0) {
          uVar21 = puVar17[-0xe];
          puVar14[-0xd] = 0;
          uVar26 = puVar17[-0xd];
          puVar14[-0xe] = uVar21;
          puVar22 = (undefined4 *)(puVar17 + -10);
          puVar17[-0xd] = 0;
          puVar14[-0xd] = uVar26;
          puVar17[-0xe] = 0;
          puVar14[-0xc] = puVar11 + 4;
          if (puVar22 == (undefined4 *)puVar17[-0xc]) {
            uVar21 = puVar17[-9];
            uVar26 = puVar17[-8];
            uVar28 = puVar17[-7];
            puVar11[4] = *puVar22;
            puVar11[5] = uVar21;
            puVar11[6] = uVar26;
            puVar11[7] = uVar28;
          }
          else {
            puVar14[-0xc] = (undefined4 *)puVar17[-0xc];
            puVar14[-10] = puVar17[-10];
          }
          puVar14[-0xb] = puVar17[-0xb];
          puVar17[-0xc] = puVar22;
          puVar17[-0xb] = 0;
          *(undefined1 *)(puVar17 + -10) = 0;
          puVar14[-6] = puVar17[-6];
          puVar14[-5] = puVar17[-5];
          puVar14[-4] = puVar17[-4];
          uVar21 = puVar17[-3];
          puVar14[-2] = puVar14;
          puVar22 = (undefined4 *)((undefined4 *)puVar17[-2]);
          puVar14[-3] = uVar21;
          if (puVar22 == puVar17) {
            uVar28 = puVar17[1];
            uVar26 = puVar17[2];
            uVar21 = puVar17[3];
            *puVar14 = *puVar17;
            puVar14[1] = uVar28;
            puVar14[2] = uVar26;
            puVar14[3] = uVar21;
          }
          else {
            puVar14[-2] = puVar22;
            *puVar14 = *puVar17;
          }
          uVar21 = puVar17[6];
          uVar1 = *(undefined1 *)(puVar17 + 9);
          puVar14[-1] = puVar17[-1];
          puVar17[-2] = puVar17;
          puVar17[-1] = 0;
          *(undefined1 *)puVar17 = 0;
          puVar14[4] = puVar17[4];
          uVar26 = puVar17[5];
          puVar14[6] = uVar21;
          uVar21 = puVar17[8];
          puVar14[5] = uVar26;
          puVar14[8] = uVar21;
          uVar21 = puVar17[7];
          *(undefined1 *)(puVar14 + 9) = uVar1;
          uVar1 = *(undefined1 *)((int)puVar17 + 0x25);
          puVar14[7] = uVar21;
          uVar21 = puVar17[10];
          *(undefined1 *)((int)puVar14 + 0x25) = uVar1;
          puVar14[10] = uVar21;
        }
        puVar22 = (undefined4 *)(puVar17 + 0xb);
        puVar11 = (undefined4 *)(puVar11 + 0x19);
        puVar14 = (undefined4 *)(puVar14 + 0x19);
        puVar17 = (undefined4 *)(puVar17 + 0x19);
      } while (puVar2 != puVar22);
    }
    puVar11 = (undefined4 *)((*(undefined4 **)&DAT_004cfda0));
    if ((*(undefined4 **)&DAT_004cfd9c) != (*(undefined4 **)&DAT_004cfda0)) {
      puVar17 = (undefined4 *)((*(undefined4 **)&DAT_004cfd9c) + 0x3e);
      puVar14 = (undefined4 *)((*(undefined4 **)&DAT_004cfd9c));
      do {
        HintPreloadData(puVar17);
        if ((undefined4 *)puVar14[0xc] != puVar14 + 0xe) {
          operator_delete((undefined4 *)puVar14[0xc]);
        }
        HintPreloadData(puVar17);
        if ((undefined4 *)puVar14[2] != puVar14 + 4) {
          operator_delete((undefined4 *)puVar14[2]);
        }
        piVar27 = (int *)((int *)puVar14[1]);
        if (piVar27 != (int *)0x0) {
          piVar18 = (int *)(piVar27 + 1);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar18);
            iVar8 = *piVar18;
            bVar6 = (bool)hasExclusiveAccess(piVar18);
          } while (!bVar6);
          *piVar18 = iVar8 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar8 == 1) {
            (**(code **)(*piVar27 + 8))(piVar27);
            DataMemoryBarrier(0x1b);
            piVar18 = (int *)(piVar27 + 2);
            do {
              ExclusiveAccess(piVar18);
              iVar8 = *piVar18;
              bVar6 = (bool)hasExclusiveAccess(piVar18);
            } while (!bVar6);
            *piVar18 = iVar8 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar8 == 1) {
              (**(code **)(*piVar27 + 0xc))(piVar27);
            }
          }
        }
        puVar14 = (undefined4 *)(puVar14 + 0x19);
        puVar17 = (undefined4 *)(puVar17 + 0x19);
      } while (puVar11 != puVar14);
      puVar11 = (undefined4 *)((*(undefined4 **)&DAT_004cfd9c));
    }
    if (puVar11 != (undefined4 *)0x0) {
      operator_delete(puVar11);
    }
    (*(undefined4 **)&DAT_004cfda0) = (undefined4 *)((undefined4 *)((int)puVar10 + ((int)puVar2 - (int)puVar9)));
    (*(undefined4 **)&DAT_004cfda4) = (undefined4 *)(puVar10 + 300);
    (*(undefined4 **)&DAT_004cfd9c) = (undefined4 *)(puVar10);
  }
  DAT_004cfda8 = 1;
  local_58 = (uint ******)(local_1a8);
  local_54 = (uint *****)((uint *****)0x0);
  local_50 = (uint *****)((uint *****)((uint)local_50 & 0xffffff00));
  FUN_0004bb40((uint *)((uint *)local_1a0),(char *)("HOSLAM_ZLOG_MOUNT_POINT"),(undefined4 *)(local_1b0));
  if (local_58 != local_1a8) {
    operator_delete(local_58);
  }
  if (local_f4 == (uint *****)0x0) {
    bVar6 = FUN_0004cf20((char *)((char *)(*(uint *******)&DAT_004cfdb0)));
    if (bVar6) {
      if (DAT_004cfd35 == 0) {
        DAT_004cfda8 = (int)DAT_004cfd35;
        FUN_00191d98((uint *)((uint *)&local_a8),(undefined4 *)(&DAT_004cfdb0));
        libbacktrace_libstdcxx_3c8c80((int *)((int *)local_1ac),(int)((int)&local_a8));
        libbacktrace_libstdcxx_3c8c80((int *)((int *)local_1b0),(int)((int)local_1ac));
        local_d0 = (uint *******)((uint *******)local_c8);
        FUN_0018f1d8((uint *)((uint *)&local_d0),(undefined1 *)((undefined1 *)local_58),(int)((int)local_54 + (int)local_58));
        FUN_0004dfb4((undefined4 *)(local_1b0));
        FUN_0004dfb4((undefined4 *)(local_1ac));
        FUN_0004dfb4((undefined4 *)(&local_a8));
        FUN_0019325c((char *)((char *)local_d0));
        FUN_001909ac((int)(-1),(uint)(0));
        if ((uint ********)local_d0 != local_c8) {
          operator_delete(local_d0);
        }
      }
      else {
        FUN_0019325c((char *)((char *)(*(uint *******)&DAT_004cfdb0)));
        FUN_001909ac((int)(-1),(uint)(0));
      }
    }
    else {
      printf("create %s fail",(*(uint *******)&DAT_004cfdb0));
    }
  }
  else {
    pppppppuVar20 = (uint *******)((uint *******)local_c8);
    local_148 = (uint *******)((uint *******)0x0);
    local_d0 = (uint *******)(pppppppuVar20);
    FUN_0018f0e4((uint *)((uint *)&local_d0),(undefined1 *)(local_f8),(int)((int)((int)local_f4 + (int)local_f8)));
    local_b8 = (uint ****)((uint ****)(FUN_00195890 + 1));
    local_58 = (uint ******)(operator_new(0x20));
    pppppppuVar24 = (uint *******)(&local_a8);
    if (local_d0 == pppppppuVar20) {
      pppppppuVar24 = (uint *******)(pppppppuVar20);
    }
    *local_58 = (uint *****)((uint *****)&DAT_00464748);
    local_58[1] = (uint *****)((uint *****)(local_58 + 3));
    if (local_d0 == pppppppuVar20) {
      ppppppuVar12 = (uint ******)(pppppppuVar24[1]);
      ppppppuVar13 = (uint ******)(pppppppuVar24[2]);
      ppppppuVar16 = (uint ******)(pppppppuVar24[3]);
      local_58[3] = (uint *****)((uint *****)*pppppppuVar24);
      local_58[5] = (uint *****)((uint *****)ppppppuVar13);
      local_58[6] = (uint *****)((uint *****)ppppppuVar16);
      local_58[4] = (uint *****)((uint *****)ppppppuVar12);
    }
    else {
      local_58[1] = (uint *****)((uint *****)local_d0);
      local_58[3] = (uint *****)((uint *****)local_c8[0]);
    }
    local_58[2] = (uint *****)((uint *****)local_cc);
    local_58[7] = (uint *****)((uint *****)local_b8);
    local_cc = (uint *******)((uint *******)0x0);
    local_c8[0] = (uint *******)((uint *******)((uint)local_c8[0] & 0xffffff00));
    local_d0 = (uint *******)(pppppppuVar20);
    std__thread___M_start_thread(&local_148,local_1b0,pthread_create);
    if (local_58 != (uint ******)0x0) {
      (*(code *)(*local_58)[1])();
    }
    if (local_d0 != pppppppuVar20) {
      operator_delete(local_d0);
    }
    std__thread__detach();
    if (local_148 != (uint *******)0x0) {
                    /* WARNING: Subroutine does not return */
      std__terminate();
    }
  }
  if (local_f8 != local_f0) {
    operator_delete(local_f8);
  }
  return 0;
}

