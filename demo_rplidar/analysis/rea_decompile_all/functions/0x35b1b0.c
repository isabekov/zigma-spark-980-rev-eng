// rea decompile_all
// name: FUN_0035b1b0
// address: 0x35b1b0
// body: available
// range: 0x35b1b0-0x35bcc9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0035b4be */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0035b1b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 *param_9,int *param_10,void **param_11,undefined8 *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 *param_15,int param_16,
                 undefined4 *param_17)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int *piVar4;
  void **ppvVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  void **ppvVar13;
  int *piVar14;
  int iVar15;
  void *pvVar16;
  void *pvVar17;
  int *piVar18;
  int iVar19;
  void **ppvVar20;
  bool bVar21;
  void **local_33c;
  void **local_334;
  void **local_2f8;
  int local_2e8;
  int local_2e4;
  int local_2e0;
  int local_2dc;
  int local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  void *local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  void *local_2c0;
  int local_2bc;
  undefined4 local_2b8;
  int *local_2b4;
  int local_2b0;
  int local_2ac [4];
  int *local_29c;
  int local_298;
  int local_294 [4];
  int *local_284;
  int local_280;
  int local_27c [4];
  int *local_26c;
  int local_268;
  int local_264 [4];
  int *local_254;
  int local_250;
  int local_24c [4];
  uint local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 *local_220;
  undefined4 uStack_21c;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 local_210;
  undefined4 uStack_20c;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 *local_200;
  undefined4 uStack_1fc;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined2 local_1f0;
  undefined1 uStack_1ee;
  undefined1 uStack_1ed;
  undefined4 uStack_1ec;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  uint local_1dc;
  int local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  int *local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  int local_1b4;
  undefined4 *local_1b0;
  undefined4 auStack_1ac [2];
  uint local_1a4;
  int local_1a0;
  int local_19c;
  int local_198;
  int local_194;
  int *local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  int local_17c;
  undefined1 *local_178;
  undefined1 auStack_174 [8];
  char *local_16c;
  undefined4 local_168;
  char local_164 [4];
  char acStack_160 [4];
  char acStack_15c [4];
  undefined1 local_158;
  char *local_100;
  undefined4 local_fc;
  char local_f8 [100];
  int *local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int local_6c;
  undefined1 *local_68;
  undefined1 auStack_64 [64];
  
  (**(code **)*param_9)(&local_1dc,param_9,0xffffffff);
  (**(code **)*param_15)(&local_1a4,param_15,0xffffffff);
  local_224 = 1;
  if (local_1d8 != 1) {
    local_224 = local_1d0;
  }
  local_228 = local_1d4;
  local_230 = 0;
  local_23c = local_1dc & 0x4fff | 0x42420000;
  local_238 = *local_1b0;
  local_234 = 0;
  ppvVar5 = (void **)(**(code **)(*param_10 + 0x1c))(param_10,0xffffffff);
  local_2cc = (void *)0x0;
  local_2c8 = 0;
  local_2c4 = 0;
  local_2c0 = (void *)0x0;
  local_2bc = 0;
  local_2b8 = 0;
  if (ppvVar5 == (void **)0x0) {
    if (local_190 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_190);
        iVar12 = *local_190;
        bVar21 = (bool)hasExclusiveAccess(local_190);
      } while (!bVar21);
      *local_190 = iVar12 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar12 == 1) {
        FUN_0028289c(&local_1a4);
      }
    }
    iVar12 = 0;
    local_184 = 0;
    local_188 = 0;
    local_18c = 0;
    local_194 = 0;
    if (0 < local_1a0) {
      puVar10 = (undefined4 *)(local_17c + -4);
      do {
        puVar10 = puVar10 + 1;
        *puVar10 = 0;
        iVar12 = iVar12 + 1;
      } while (iVar12 < local_1a0);
    }
    local_190 = (int *)0x0;
    if (local_178 != auStack_174) {
      FUN_0027f94c();
    }
    if (local_1c8 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_1c8);
        iVar12 = *local_1c8;
        bVar21 = (bool)hasExclusiveAccess(local_1c8);
      } while (!bVar21);
      *local_1c8 = iVar12 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar12 == 1) {
        FUN_0028289c(&local_1dc);
      }
    }
    iVar12 = 0;
    local_1bc = 0;
    local_1c0 = 0;
    local_1c4 = 0;
    local_1cc = 0;
    if (0 < local_1d8) {
      puVar10 = (undefined4 *)(local_1b4 + -4);
      do {
        puVar10 = puVar10 + 1;
        *puVar10 = 0;
        iVar12 = iVar12 + 1;
      } while (iVar12 < local_1d8);
    }
    local_1c8 = (int *)0x0;
    if (local_1b0 == auStack_1ac) {
      return;
    }
    FUN_0027f94c();
    return;
  }
  FUN_003572f8(&local_2cc,ppvVar5);
  iVar12 = local_2bc - (int)local_2c0 >> 2;
  ppvVar13 = (void **)(iVar12 * -0x33333333);
  if (ppvVar13 < ppvVar5) {
    FUN_0035745c(&local_2c0,(int)ppvVar5 + iVar12 * 0x33333333);
  }
  else {
    ppvVar20 = ppvVar13;
    pvVar8 = local_2c0;
    if (ppvVar5 < ppvVar13) {
      pvVar8 = (void *)((int)local_2c0 + (int)ppvVar5 * 0x14);
      ppvVar20 = &local_2c0;
    }
    if (ppvVar5 < ppvVar13) {
      ppvVar20[1] = pvVar8;
    }
  }
  pvVar8 = local_2cc;
  do {
    *(undefined4 *)((int)pvVar8 + 0x34) = 0;
    pvVar8 = (void *)((int)pvVar8 + 0x38);
  } while ((void *)((int)local_2cc + (int)ppvVar5 * 0x38) != pvVar8);
  if ((int)param_11 < 0) {
    local_2f8 = (void **)0x0;
    local_334 = ppvVar5;
  }
  else {
    if ((int)ppvVar5 <= (int)param_11) {
      local_2e8 = 0x29;
      local_2b4 = local_2ac;
      local_2b4 = (int *)std::__cxx11::string::_M_create((uint *)&local_2b4,(uint)&local_2e8);
      local_2ac[0] = local_2e8;
      piVar14 = (int *)"0 <= contourIdx && contourIdx < (int)last";
      piVar4 = local_2b4;
      do {
        piVar18 = piVar4;
        iVar12 = piVar14[1];
        iVar19 = piVar14[2];
        iVar15 = piVar14[3];
        bVar21 = piVar14 != (int *)0x410ffc;
        *piVar18 = *piVar14;
        piVar18[1] = iVar12;
        piVar18[2] = iVar19;
        piVar18[3] = iVar15;
        piVar14 = piVar14 + 4;
        piVar4 = piVar18 + 4;
      } while (bVar21);
      piVar18[5] = 0x73616c29;
      piVar18[4] = 0x746e6928;
      *(char *)(piVar18 + 6) = 't';
      local_2b0 = local_2e8;
      *(char *)((int)local_2b4 + local_2e8) = '\0';
      local_8c._0_1_ = 'd';
      local_8c._1_1_ = 'r';
      local_8c._2_1_ = 'a';
      local_8c._3_1_ = 'w';
      local_88._0_1_ = 'C';
      local_88._1_1_ = 'o';
      local_88._2_1_ = 'n';
      local_88._3_1_ = 't';
      local_84._0_1_ = 'o';
      local_84._1_1_ = 'u';
      local_84._2_1_ = 'r';
      local_84._3_1_ = 's';
      local_80 = (int *)((uint)local_80 & 0xffffff00);
      local_2e4 = 0x66;
      local_90 = 0xc;
      local_29c = local_294;
      local_94 = &local_8c;
      local_29c = (int *)std::__cxx11::string::_M_create((uint *)&local_29c,(uint)&local_2e4);
      local_294[0] = local_2e4;
      memcpy(local_29c,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/contours.cpp"
             ,0x66);
      local_298 = local_2e4;
      *(undefined1 *)((int)local_29c + local_2e4) = 0;
      FUN_002bfcc8(&local_16c,0xffffff29,&local_2b4,&local_94);
      FUN_002c01e0(&local_16c);
      FUN_002bfaa0(&local_16c);
      if (local_29c != local_294) {
        operator_delete(local_29c);
      }
      if (local_94 != &local_8c) {
        operator_delete(local_94);
      }
      if (local_2b4 != local_2ac) {
        operator_delete(local_2b4);
      }
    }
    local_334 = (void **)((int)param_11 + 1);
    local_2f8 = param_11;
  }
  if (local_2f8 < local_334) {
    ppvVar13 = local_2f8;
    do {
      (**(code **)*param_10)(&local_94,param_10,ppvVar13);
      if (local_84 == 0) {
LAB_0035b656:
        if (local_80 != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_80);
            iVar12 = *local_80;
            bVar21 = (bool)hasExclusiveAccess(local_80);
          } while (!bVar21);
          *local_80 = iVar12 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar12 == 1) {
            FUN_0028289c(&local_94);
          }
        }
        iVar12 = 0;
        local_74 = 0;
        local_78 = 0;
        local_7c = 0;
        local_84 = 0;
        if (0 < local_90) {
          puVar10 = (undefined4 *)(local_6c + -4);
          do {
            puVar10 = puVar10 + 1;
            *puVar10 = 0;
            iVar12 = iVar12 + 1;
          } while (iVar12 < local_90);
        }
        local_80 = (int *)0x0;
        if (local_68 != auStack_64) {
          FUN_0027f94c();
        }
      }
      else {
        if (local_90 < 3) {
          iVar19 = local_8c * local_88;
        }
        else {
          if (local_90 < 9) {
            iVar12 = 0;
            iVar19 = 1;
          }
          else {
            iVar12 = 0;
            iVar19 = 1;
            iVar15 = local_6c + 0x74;
            do {
              iVar12 = iVar12 + 8;
              HintPreloadData(iVar15);
              iVar19 = *(int *)(iVar15 + -0x58) *
                       *(int *)(iVar15 + -0x5c) *
                       *(int *)(iVar15 + -0x60) *
                       *(int *)(iVar15 + -100) *
                       *(int *)(iVar15 + -0x68) *
                       *(int *)(iVar15 + -0x6c) *
                       *(int *)(iVar15 + -0x70) * *(int *)(iVar15 + -0x74) * iVar19;
              iVar15 = iVar15 + 0x20;
            } while ((local_90 - 9U & 0xfffffff8) + 8 != iVar12);
          }
          piVar14 = (int *)(local_6c + iVar12 * 4);
          do {
            iVar12 = iVar12 + 1;
            iVar19 = *piVar14 * iVar19;
            piVar14 = piVar14 + 1;
          } while (iVar12 < local_90);
        }
        if (iVar19 == 0) goto LAB_0035b656;
        iVar12 = FUN_002828bc(&local_94,2,4,1);
        if (iVar12 < 1) {
          local_1f8._0_1_ = 'n';
          local_1f8._1_1_ = 'p';
          local_1f8._2_1_ = 'o';
          local_1f8._3_1_ = 'i';
          uStack_1f4._0_1_ = 'n';
          uStack_1f4._1_1_ = 't';
          uStack_1f4._2_1_ = 's';
          uStack_1f4._3_1_ = ' ';
          local_1f0 = 0x203e;
          uStack_1ee = 0x30;
          local_164[0] = 'd';
          local_164[1] = 'r';
          local_164[2] = 'a';
          local_164[3] = 'w';
          acStack_160[0] = 'C';
          acStack_160[1] = 'o';
          acStack_160[2] = 'n';
          acStack_160[3] = 't';
          acStack_15c[0] = 'o';
          acStack_15c[1] = 'u';
          acStack_15c[2] = 'r';
          acStack_15c[3] = 's';
          uStack_1fc = 0xb;
          uStack_1ed = 0;
          local_168 = 0xc;
          local_158 = 0;
          local_2e0 = 0x66;
          local_284 = local_27c;
          local_200 = &local_1f8;
          local_16c = local_164;
          local_284 = (int *)std::__cxx11::string::_M_create((uint *)&local_284,(uint)&local_2e0);
          local_27c[0] = local_2e0;
          memcpy(local_284,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/contours.cpp"
                 ,0x66);
          local_280 = local_2e0;
          *(undefined1 *)((int)local_284 + local_2e0) = 0;
          FUN_002bfcc8(&local_100,0xffffff29,&local_200,&local_16c);
          FUN_002c01e0(&local_100);
          FUN_002bfaa0(&local_100);
          if (local_284 != local_27c) {
            operator_delete(local_284);
          }
          if (local_16c != local_164) {
            operator_delete(local_16c);
          }
          if (local_200 != &local_1f8) {
            operator_delete(local_200);
          }
        }
        FUN_002dac08(0x500c,0x38,8,local_84);
        if (local_80 != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_80);
            iVar12 = *local_80;
            bVar21 = (bool)hasExclusiveAccess(local_80);
          } while (!bVar21);
          *local_80 = iVar12 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar12 == 1) {
            FUN_0028289c(&local_94);
          }
        }
        iVar12 = 0;
        local_74 = 0;
        local_78 = 0;
        local_7c = 0;
        local_84 = 0;
        if (0 < local_90) {
          puVar10 = (undefined4 *)(local_6c + -4);
          do {
            puVar10 = puVar10 + 1;
            *puVar10 = 0;
            iVar12 = iVar12 + 1;
          } while (iVar12 < local_90);
        }
        local_80 = (int *)0x0;
        if (local_68 != auStack_64) {
          FUN_0027f94c();
        }
      }
      ppvVar13 = (void **)((int)ppvVar13 + 1);
    } while (local_334 != ppvVar13);
    if (local_194 != 0) goto LAB_0035b3c2;
LAB_0035b3ee:
    iVar12 = ((int)local_2f8 + 1) * 0x38;
    pvVar8 = (void *)((int)local_2cc + iVar12);
    ppvVar5 = local_2f8;
    do {
      iVar19 = (int)pvVar8 + -0x70;
      pvVar6 = pvVar8;
      if ((void **)((int)local_334 - 1U) <= ppvVar5) {
        pvVar6 = (void *)0x0;
      }
      if (ppvVar5 <= local_2f8) {
        iVar19 = 0;
      }
      ppvVar5 = (void **)((int)ppvVar5 + 1);
      *(int *)((int)pvVar8 + -0x30) = iVar19;
      *(void **)((int)pvVar8 + -0x2c) = pvVar6;
      pvVar8 = (void *)((int)pvVar8 + 0x38);
    } while (ppvVar5 < local_334);
    pvVar8 = (void *)((int)local_2cc + iVar12 + -0x38);
  }
  else {
    if (local_194 == 0) {
      pvVar8 = (void *)((int)local_2cc + (int)local_2f8 * 0x38);
      goto LAB_0035b430;
    }
LAB_0035b3c2:
    if (local_1a0 < 3) {
      ppvVar13 = (void **)(local_198 * local_19c);
      if (param_16 == 0 || ppvVar13 == (void **)0x0) goto LAB_0035b3e4;
    }
    else {
      if (local_1a0 < 9) {
        iVar12 = 1;
        iVar19 = 0;
      }
      else {
        iVar12 = 1;
        iVar19 = 0;
        iVar15 = local_17c + 0x74;
        do {
          iVar19 = iVar19 + 8;
          HintPreloadData(iVar15);
          iVar12 = *(int *)(iVar15 + -0x58) *
                   *(int *)(iVar15 + -0x5c) *
                   *(int *)(iVar15 + -0x60) *
                   *(int *)(iVar15 + -100) *
                   *(int *)(iVar15 + -0x68) *
                   *(int *)(iVar15 + -0x6c) * *(int *)(iVar15 + -0x70) * *(int *)(iVar15 + -0x74) *
                   iVar12;
          iVar15 = iVar15 + 0x20;
        } while ((local_1a0 - 9U & 0xfffffff8) + 8 != iVar19);
      }
      piVar14 = (int *)(local_17c + iVar19 * 4);
      do {
        iVar19 = iVar19 + 1;
        iVar12 = *piVar14 * iVar12;
        piVar14 = piVar14 + 1;
      } while (iVar19 < local_1a0);
      if (iVar12 == 0 || param_16 == 0) {
LAB_0035b3e4:
        if (local_334 <= local_2f8) {
          pvVar8 = (void *)((int)local_2cc + (int)local_2f8 * 0x38);
          goto LAB_0035b430;
        }
        goto LAB_0035b3ee;
      }
      iVar12 = 0;
      if (local_1a0 < 9) {
        ppvVar13 = (void **)0x1;
      }
      else {
        ppvVar13 = (void **)0x1;
        iVar19 = local_17c + 0x74;
        do {
          iVar12 = iVar12 + 8;
          HintPreloadData(iVar19);
          ppvVar13 = (void **)(*(int *)(iVar19 + -0x58) *
                               *(int *)(iVar19 + -0x5c) *
                               *(int *)(iVar19 + -0x60) *
                               *(int *)(iVar19 + -100) *
                               *(int *)(iVar19 + -0x68) *
                               *(int *)(iVar19 + -0x6c) *
                               *(int *)(iVar19 + -0x70) * *(int *)(iVar19 + -0x74) * (int)ppvVar13);
          iVar19 = iVar19 + 0x20;
        } while ((local_1a0 - 9U & 0xfffffff8) + 8 != iVar12);
      }
      piVar14 = (int *)(local_17c + iVar12 * 4);
      do {
        iVar12 = iVar12 + 1;
        ppvVar13 = (void **)(*piVar14 * (int)ppvVar13);
        piVar14 = piVar14 + 1;
      } while (iVar12 < local_1a0);
    }
    local_33c = (void **)((int)local_334 - (int)local_2f8);
    if ((ppvVar5 != ppvVar13) || ((local_1a4 & 0xfff) != 0x1c)) {
      local_2dc = 0x3e;
      local_26c = local_264;
      local_26c = (int *)std::__cxx11::string::_M_create((uint *)&local_26c,(uint)&local_2dc);
      local_264[0] = local_2dc;
      piVar14 = (int *)"hierarchy.total() == ncontours && hierarchy.type() == CV_32SC4";
      piVar4 = local_26c;
      do {
        piVar18 = piVar4;
        iVar12 = piVar14[1];
        iVar19 = piVar14[2];
        iVar15 = piVar14[3];
        bVar21 = piVar14 != (int *)0x411044;
        *piVar18 = *piVar14;
        piVar18[1] = iVar12;
        piVar18[2] = iVar19;
        piVar18[3] = iVar15;
        piVar14 = piVar14 + 4;
        piVar4 = piVar18 + 4;
      } while (bVar21);
      piVar18[4] = 0x3d202928;
      piVar18[5] = 0x5643203d;
      piVar18[6] = 0x5332335f;
      *(undefined2 *)(piVar18 + 7) = 0x3443;
      local_268 = local_2dc;
      *(char *)((int)local_26c + local_2dc) = '\0';
      builtin_strncpy(local_f8,"drawContours",0xd);
      local_2d8 = 0x66;
      local_fc = 0xc;
      local_254 = local_24c;
      local_100 = local_f8;
      local_254 = (int *)std::__cxx11::string::_M_create((uint *)&local_254,(uint)&local_2d8);
      local_24c[0] = local_2d8;
      memcpy(local_254,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/contours.cpp"
             ,0x66);
      local_250 = local_2d8;
      *(undefined1 *)((int)local_254 + local_2d8) = 0;
      FUN_002bfcc8(&local_94,0xffffff29,&local_26c,&local_100);
      FUN_002c01e0(&local_94);
      FUN_002bfaa0(&local_94);
      if (local_254 != local_24c) {
        operator_delete(local_254);
      }
      if (local_100 != local_f8) {
        operator_delete(local_100);
      }
      if (local_26c != local_264) {
        operator_delete(local_26c);
      }
    }
    if (ppvVar5 == local_33c) {
      if (local_2f8 < local_334) {
        pvVar8 = (void *)((int)local_2cc + (int)local_2f8 * 0x38);
        puVar10 = (undefined4 *)(local_194 + (int)local_2f8 * 0x10);
        pvVar6 = pvVar8;
        do {
          ppvVar13 = (void **)puVar10[3];
          puVar11 = puVar10 + 4;
          ppvVar20 = (void **)*puVar10;
          pvVar17 = (void *)((int)local_2cc + (int)puVar10[1] * 0x38);
          pvVar7 = (void *)((int)local_2cc + (int)puVar10[2] * 0x38);
          pvVar9 = (void *)((int)local_2cc + (int)ppvVar13 * 0x38);
          pvVar16 = (void *)((int)local_2cc + (int)ppvVar20 * 0x38);
          if (ppvVar5 <= (void **)puVar10[1]) {
            pvVar17 = (void *)0x0;
          }
          if (ppvVar5 <= (void **)puVar10[2]) {
            pvVar7 = (void *)0x0;
          }
          *(void **)((int)pvVar6 + 8) = pvVar17;
          if (ppvVar5 <= ppvVar20) {
            pvVar16 = (void *)0x0;
          }
          if (ppvVar5 <= ppvVar13) {
            pvVar9 = (void *)0x0;
          }
          *(void **)((int)pvVar6 + 0xc) = pvVar16;
          *(void **)((int)pvVar6 + 0x14) = pvVar7;
          *(void **)((int)pvVar6 + 0x10) = pvVar9;
          puVar10 = puVar11;
          pvVar6 = (void *)((int)pvVar6 + 0x38);
        } while ((undefined4 *)(local_194 + (int)local_334 * 0x10) != puVar11);
        goto LAB_0035b430;
      }
    }
    else {
      iVar12 = *(int *)(local_194 + (int)local_2f8 * 0x10 + 8);
      if (-1 < iVar12) {
        FUN_00357004(param_10,ppvVar5,local_194,iVar12);
        pvVar8 = (void *)((int)local_2cc + (int)local_2f8 * 0x38);
        *(void **)((int)pvVar8 + 0x14) = (void *)((int)local_2cc + iVar12 * 0x38);
        goto LAB_0035b430;
      }
    }
    pvVar8 = (void *)((int)local_2cc + (int)local_2f8 * 0x38);
  }
LAB_0035b430:
  local_220 = *(undefined4 **)param_12;
  uStack_21c = *(undefined4 *)((int)param_12 + 4);
  local_210 = *(undefined4 *)(param_12 + 2);
  uStack_20c = *(undefined4 *)((int)param_12 + 0x14);
  uVar3 = param_12[2];
  puVar1 = param_12 + 1;
  local_218 = *(undefined4 *)puVar1;
  uStack_214 = *(undefined4 *)((int)param_12 + 0xc);
  puVar2 = param_12 + 3;
  local_208 = *(undefined4 *)puVar2;
  uStack_204 = *(undefined4 *)((int)param_12 + 0x1c);
  uStack_1ed = (undefined1)((uint)local_210 >> 0x18);
  local_1f0 = (undefined2)local_210;
  uStack_1ee = (undefined1)((uint)local_210 >> 0x10);
  if (-1 < (int)param_11) {
    param_16 = -param_16;
  }
  local_2d4 = *param_17;
  local_2d0 = param_17[1];
  local_200 = local_220;
  local_1f8 = local_218;
  uStack_1f4 = uStack_214;
  uStack_1fc = uStack_21c;
  uStack_1ec = uStack_20c;
  local_1e8 = local_208;
  uStack_1e4 = uStack_204;
  FUN_002c62b0(local_220,param_2,(int)*puVar1,param_4,local_210,param_6,(int)*puVar2,param_8,
               (int)*param_12,(int)((ulonglong)*param_12 >> 0x20),(int)*puVar1,
               (int)((ulonglong)*puVar1 >> 0x20),(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),
               (int)*puVar2,&local_23c,pvVar8,param_16,param_13);
  if (local_2c0 != (void *)0x0) {
    operator_delete(local_2c0);
  }
  if (local_2cc != (void *)0x0) {
    operator_delete(local_2cc);
  }
  if (local_190 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_190);
      iVar12 = *local_190;
      bVar21 = (bool)hasExclusiveAccess(local_190);
    } while (!bVar21);
    *local_190 = iVar12 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar12 == 1) {
      FUN_0028289c(&local_1a4);
    }
  }
  iVar12 = 0;
  local_184 = 0;
  local_188 = 0;
  local_18c = 0;
  local_194 = 0;
  if (0 < local_1a0) {
    puVar10 = (undefined4 *)(local_17c + -4);
    do {
      puVar10 = puVar10 + 1;
      *puVar10 = 0;
      iVar12 = iVar12 + 1;
    } while (iVar12 < local_1a0);
  }
  local_190 = (int *)0x0;
  if (local_178 != auStack_174) {
    FUN_0027f94c();
  }
  if (local_1c8 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_1c8);
      iVar12 = *local_1c8;
      bVar21 = (bool)hasExclusiveAccess(local_1c8);
    } while (!bVar21);
    *local_1c8 = iVar12 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar12 == 1) {
      FUN_0028289c(&local_1dc);
    }
  }
  iVar12 = 0;
  local_1bc = 0;
  local_1c0 = 0;
  local_1c4 = 0;
  local_1cc = 0;
  if (0 < local_1d8) {
    puVar10 = (undefined4 *)(local_1b4 + -4);
    do {
      puVar10 = puVar10 + 1;
      *puVar10 = 0;
      iVar12 = iVar12 + 1;
    } while (iVar12 < local_1d8);
  }
  local_1c8 = (int *)0x0;
  if (local_1b0 != auStack_1ac) {
    FUN_0027f94c();
  }
  return;
}

