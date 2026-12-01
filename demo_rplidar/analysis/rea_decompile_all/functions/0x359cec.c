// rea decompile_all
// name: FUN_00359cec
// address: 0x359cec
// body: available
// range: 0x359cec-0x35a7f3 inclusive
// range: 0x35a824-0x35a83b inclusive
// range: 0x35a87e-0x35a8b7 inclusive
// range: 0x35a8c0-0x35a8d9 inclusive
// range: 0x35a944-0x35a9b5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_00359cec(undefined4 param_1,int param_2,undefined4 *param_3,int param_4,undefined4 param_5,
                int param_6,int param_7,int param_8)

{
  char cVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 *puVar19;
  int *piVar20;
  uint *puVar21;
  bool bVar22;
  int local_35c;
  int local_358;
  uint *local_354;
  int *local_350;
  int local_34c;
  uint local_340;
  uint local_33c;
  undefined4 *local_338;
  uint local_324;
  undefined4 local_30c;
  int local_308;
  int *local_304;
  int local_300;
  int *local_2fc;
  int local_2f8;
  int *local_2f4;
  int local_2f0;
  int *local_2ec;
  int local_2e8;
  int local_2e4;
  uint local_2e0;
  uint local_2dc;
  undefined1 auStack_2d8 [16];
  undefined1 auStack_2c8 [12];
  undefined4 *local_2bc;
  undefined4 *local_2b4;
  undefined1 auStack_2b0 [12];
  undefined4 *local_2a4;
  undefined4 *local_29c;
  undefined1 auStack_298 [4];
  int local_294;
  int *local_28c;
  int *local_284;
  undefined1 *local_280 [2];
  undefined1 auStack_278 [16];
  undefined1 *local_268 [2];
  undefined1 auStack_260 [16];
  undefined1 *local_250 [2];
  undefined1 auStack_248 [16];
  undefined1 *local_238 [2];
  undefined1 auStack_230 [16];
  undefined1 *local_220 [2];
  undefined1 auStack_218 [16];
  undefined1 *local_208 [2];
  undefined1 auStack_200 [16];
  undefined1 *local_1f0 [2];
  undefined1 auStack_1e8 [16];
  undefined1 *local_1d8 [2];
  undefined1 auStack_1d0 [16];
  undefined1 *local_1c0 [2];
  undefined1 auStack_1b8 [16];
  int local_1a8 [7];
  int *local_18c;
  int local_188;
  int local_184;
  undefined4 *local_180;
  undefined4 *local_178;
  char *local_16c;
  undefined4 local_168;
  char local_164 [12];
  undefined2 local_158;
  undefined1 local_156;
  int *local_100;
  int local_fc;
  int local_f8 [25];
  int local_94 [28];
  
  local_30c = 0;
  if (param_3 == (undefined4 *)0x0) {
    local_94[0] = 0x19;
    local_18c = &local_184;
    local_18c = (int *)std::__cxx11::string::_M_create((uint *)&local_18c,(uint)local_94);
    local_184 = local_94[0];
    *local_18c = 0x4c4c554e;
    local_18c[1] = 0x756f6420;
    local_18c[2] = 0x20656c62;
    local_18c[3] = 0x65537643;
    local_18c[4] = 0x6f702071;
    *(char *)(local_18c + 6) = 'r';
    local_18c[5] = 0x65746e69;
    local_188 = local_94[0];
    *(char *)((int)local_18c + local_94[0]) = '\0';
    builtin_strncpy(local_164,"cvFindContou",0xc);
    local_158 = 0x7372;
    local_168 = 0xe;
    local_156 = 0;
    local_1a8[0] = 0x66;
    local_16c = local_164;
    local_100 = local_f8;
    local_100 = (int *)std::__cxx11::string::_M_create((uint *)&local_100,(uint)local_1a8);
    local_f8[0] = local_1a8[0];
    memcpy(local_100,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/contours.cpp"
           ,0x66);
    local_fc = local_1a8[0];
    *(undefined1 *)((int)local_100 + local_1a8[0]) = 0;
    FUN_002bfcc8(local_94,0xffffffe5,&local_18c,&local_16c,&local_100,0x686);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
    if (local_100 != local_f8) {
      operator_delete(local_100);
    }
    if (local_16c != local_164) {
      operator_delete(local_16c);
    }
    if (local_18c != &local_184) {
      operator_delete(local_18c);
    }
  }
  *param_3 = 0;
  if (param_6 != 5) {
    local_30c = FUN_00357848(param_1,param_2,param_4,param_5,param_6,param_7,param_8);
    local_35c = -1;
    do {
      local_35c = local_35c + 1;
      iVar4 = FUN_003582f0(local_30c);
    } while (iVar4 != 0);
    uVar3 = FUN_00359b5c(&local_30c);
    *param_3 = uVar3;
    return local_35c;
  }
  if ((param_7 != 0) || (param_8 != 0)) {
    local_94[0] = 0x33;
    local_18c = &local_184;
    local_18c = (int *)std::__cxx11::string::_M_create((uint *)&local_18c,(uint)local_94);
    local_184 = local_94[0];
    piVar20 = (int *)"Nonzero offset is not supported in CV_LINK_RUNS yet";
    piVar10 = local_18c;
    do {
      piVar11 = piVar10;
      iVar4 = piVar20[1];
      iVar6 = piVar20[2];
      iVar12 = piVar20[3];
      bVar22 = piVar20 != (int *)0x4112ac;
      *piVar11 = *piVar20;
      piVar11[1] = iVar4;
      piVar11[2] = iVar6;
      piVar11[3] = iVar12;
      piVar20 = piVar20 + 4;
      piVar10 = piVar11 + 4;
    } while (bVar22);
    *(undefined2 *)(piVar11 + 4) = 0x6579;
    *(char *)((int)piVar11 + 0x12) = 't';
    local_188 = local_94[0];
    *(char *)((int)local_18c + local_94[0]) = '\0';
    builtin_strncpy(local_164,"cvFindContou",0xc);
    local_158 = 0x7372;
    local_168 = 0xe;
    local_156 = 0;
    local_1a8[0] = 0x66;
    local_16c = local_164;
    local_100 = local_f8;
    local_100 = (int *)std::__cxx11::string::_M_create((uint *)&local_100,(uint)local_1a8);
    local_f8[0] = local_1a8[0];
    memcpy(local_100,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/contours.cpp"
           ,0x66);
    local_fc = local_1a8[0];
    *(undefined1 *)((int)local_100 + local_1a8[0]) = 0;
    FUN_002bfcc8(local_94,0xffffff2d,&local_18c,&local_16c,&local_100,0x68e);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
    if (local_100 != local_f8) {
      operator_delete(local_100);
    }
    if (local_16c != local_164) {
      operator_delete(local_16c);
    }
    if (local_18c != &local_184) {
      operator_delete(local_18c);
    }
  }
  local_308 = 0;
  local_304 = (int *)0x0;
  local_300 = 0;
  local_2fc = (int *)0x0;
  if (param_2 == 0) {
    FUN_00356f9c(local_1c0,"NULL storage pointer");
    FUN_00356f9c(local_1d8,"icvFindContoursInInterval");
    FUN_00356f9c(local_1f0,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/contours.cpp"
                );
    FUN_002bfcc8(local_94,0xffffffe5,local_1c0,local_1d8,local_1f0,0x53b);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
    if (local_1f0[0] != auStack_1e8) {
      operator_delete(local_1f0[0]);
    }
    if (local_1d8[0] != auStack_1d0) {
      operator_delete(local_1d8[0]);
    }
    if (local_1c0[0] != auStack_1b8) {
      operator_delete(local_1c0[0]);
    }
  }
  if (param_4 < 0x58) {
    FUN_00356f9c(local_208,"Contour header size must be >= sizeof(CvContour)");
    FUN_00356f9c(local_220,"icvFindContoursInInterval");
    FUN_00356f9c(local_238,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/contours.cpp"
                );
    FUN_002bfcc8(&local_100,0xffffff37,local_208,local_220,local_238,0x541);
    FUN_002c01e0(&local_100);
    FUN_002bfaa0(&local_100);
    if (local_238[0] != auStack_230) {
      operator_delete(local_238[0]);
    }
    if (local_220[0] != auStack_218) {
      operator_delete(local_220[0]);
    }
    if (local_208[0] != auStack_200) {
      operator_delete(local_208[0]);
    }
  }
  local_2f0 = FUN_002d9f0c(param_2);
  if (local_2f0 == 0) {
    local_2ec = (int *)0x0;
  }
  else {
    local_2ec = (int *)FUN_0027f95c(4);
    *local_2ec = 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_2ec);
      bVar22 = (bool)hasExclusiveAccess(local_2ec);
    } while (!bVar22);
    *local_2ec = *local_2ec + 1;
    DataMemoryBarrier(0x1b);
  }
  piVar20 = local_2ec;
  if (local_304 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_304);
      iVar4 = *local_304;
      bVar22 = (bool)hasExclusiveAccess(local_304);
    } while (!bVar22);
    *local_304 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      thunk_FUN_002defc4(&local_308);
      FUN_0027f94c(local_304);
    }
  }
  local_308 = local_2f0;
  local_304 = piVar20;
  if (local_2ec != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_2ec);
      iVar4 = *local_2ec;
      bVar22 = (bool)hasExclusiveAccess(local_2ec);
    } while (!bVar22);
    *local_2ec = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      thunk_FUN_002defc4(&local_2f0);
      FUN_0027f94c(local_2ec);
    }
  }
  local_2f8 = FUN_002d9f0c(param_2);
  if (local_2f8 == 0) {
    local_2f4 = (int *)0x0;
  }
  else {
    local_2f4 = (int *)FUN_0027f95c(4);
    *local_2f4 = 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_2f4);
      bVar22 = (bool)hasExclusiveAccess(local_2f4);
    } while (!bVar22);
    *local_2f4 = *local_2f4 + 1;
    DataMemoryBarrier(0x1b);
  }
  piVar20 = local_2f4;
  if (local_2fc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_2fc);
      iVar4 = *local_2fc;
      bVar22 = (bool)hasExclusiveAccess(local_2fc);
    } while (!bVar22);
    *local_2fc = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      thunk_FUN_002defc4(&local_300);
      FUN_0027f94c(local_2fc);
    }
  }
  local_300 = local_2f8;
  local_2fc = piVar20;
  if (local_2f4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_2f4);
      iVar4 = *local_2f4;
      bVar22 = (bool)hasExclusiveAccess(local_2f4);
    } while (!bVar22);
    *local_2f4 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      thunk_FUN_002defc4(&local_2f8);
      FUN_0027f94c(local_2f4);
    }
  }
  puVar2 = (uint *)FUN_002d6c68(param_1,local_1a8,0);
  if ((*puVar2 & 0xffe) != 0) {
    FUN_00356f9c(local_250,"Input array must be 8uC1 or 8sC1");
    FUN_00356f9c(local_268,"icvFindContoursInInterval");
    FUN_00356f9c(local_280,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/contours.cpp"
                );
    FUN_002bfcc8(&local_16c,0xfffffffb,local_250,local_268,local_280,0x54a);
    FUN_002c01e0(&local_16c);
    FUN_002bfaa0(&local_16c);
    if (local_280[0] != auStack_278) {
      operator_delete(local_280[0]);
    }
    if (local_268[0] != auStack_260) {
      operator_delete(local_268[0]);
    }
    if (local_250[0] != auStack_248) {
      operator_delete(local_250[0]);
    }
  }
  local_354 = (uint *)puVar2[4];
  uVar16 = puVar2[1];
  uVar17 = puVar2[5];
  uVar15 = puVar2[6];
  iVar4 = FUN_002da9b8(0,0x38,0x10,local_308);
  FUN_002dae8c(iVar4,auStack_298);
  FUN_002dafd4(0,0x38,4,local_300,auStack_2c8);
  FUN_002dafd4(0,0x38,4,local_300,auStack_2b0);
  local_2e4 = 0;
  local_2e8 = 0;
  local_2dc = 0;
  if (local_284 <= local_28c) {
    FUN_002de618(auStack_298);
  }
  *local_28c = local_2e8;
  local_28c[1] = local_2e4;
  local_28c[2] = local_2e0;
  local_28c[3] = local_2dc;
  local_28c = local_28c + 4;
  iVar12 = (int)local_28c - *(int *)(local_294 + 0x1c);
  iVar6 = iVar12;
  if (0 < (int)uVar15) {
    uVar18 = 0;
    do {
      pcVar13 = (char *)((int)local_354 + uVar18);
      do {
        if (*pcVar13 != '\0') goto LAB_0035a10a;
        uVar18 = uVar18 + 1;
        pcVar13 = pcVar13 + 1;
      } while ((int)uVar18 < (int)uVar15);
      if (uVar15 == uVar18) break;
LAB_0035a10a:
      local_2e0 = uVar18;
      if (local_284 <= local_28c) {
        FUN_002de618(auStack_298);
      }
      *local_28c = local_2e8;
      local_28c[1] = local_2e4;
      local_28c[2] = local_2e0;
      local_28c[3] = local_2dc;
      local_28c = local_28c + 4;
      piVar20 = (int *)((int)local_28c - *(int *)(local_294 + 0x1c));
      *(int **)(iVar6 + 4) = piVar20;
      if ((int)uVar18 < (int)uVar15) {
        cVar1 = *(char *)((int)local_354 + uVar18);
        pcVar13 = (char *)((int)local_354 + uVar18);
        while ((cVar1 != '\0' && (uVar18 = uVar18 + 1, uVar15 != uVar18))) {
          pcVar13 = pcVar13 + 1;
          cVar1 = *pcVar13;
        }
      }
      local_2e0 = uVar18 - 1;
      if (local_284 <= local_28c) {
        FUN_002de618(auStack_298);
      }
      *local_28c = local_2e8;
      local_28c[1] = local_2e4;
      local_28c[2] = local_2e0;
      local_28c[3] = local_2dc;
      local_28c = local_28c + 4;
      iVar6 = (int)local_28c - *(int *)(local_294 + 0x1c);
      piVar20[1] = iVar6;
      *piVar20 = iVar6;
      if (local_2b4 <= local_2bc) {
        FUN_002de618(auStack_2c8);
      }
      *local_2bc = piVar20;
      iVar6 = piVar20[1];
      local_2bc = local_2bc + 1;
    } while ((int)uVar18 < (int)uVar15);
  }
  FUN_002db0ec(auStack_298);
  local_338 = *(undefined4 **)(iVar12 + 4);
  local_324 = *(int *)(iVar4 + 0x18);
  local_33c = local_324 - 1;
  *(undefined4 *)(iVar6 + 4) = 0;
  if ((int)uVar17 < 2) {
    local_324 = local_33c >> 0x1f;
LAB_0035a554:
    iVar4 = (int)(local_324 + local_33c) >> 1;
    if (0 < iVar4) {
      iVar6 = 0;
      do {
        puVar19 = (undefined4 *)local_338[1];
        iVar6 = iVar6 + 1;
        *puVar19 = local_338;
        local_338 = (undefined4 *)puVar19[1];
      } while (iVar6 != iVar4);
    }
    iVar4 = FUN_002db1d8(auStack_2c8);
    iVar6 = FUN_002db1d8(auStack_2b0);
    puVar2 = (uint *)0x0;
    local_35c = 0;
    local_354 = (uint *)0x0;
    local_358 = 0;
    do {
      iVar12 = iVar6;
      if (local_358 == 0) {
        iVar12 = iVar4;
      }
      FUN_002db5a8(iVar12,&local_18c,0);
      if (0 < *(int *)(iVar12 + 0x18)) {
        iVar7 = 0;
        puVar21 = puVar2;
        do {
          puVar19 = local_180 + 1;
          piVar20 = (int *)*local_180;
          local_180 = puVar19;
          if (local_178 <= puVar19) {
            FUN_002db6e0(&local_18c,1);
          }
          puVar2 = puVar21;
          if (*piVar20 != 0) {
            FUN_002dafd4(0x500c,param_4,8,param_2,auStack_298);
            piVar10 = piVar20;
            do {
              if (local_284 <= local_28c) {
                FUN_002de618(auStack_298);
              }
              iVar14 = piVar10[3];
              *local_28c = piVar10[2];
              local_28c[1] = iVar14;
              piVar11 = (int *)*piVar10;
              local_28c = local_28c + 2;
              *piVar10 = 0;
              piVar10 = piVar11;
            } while (piVar20 != piVar11);
            puVar2 = (uint *)FUN_002db1d8(auStack_298);
            FUN_0036e380(auStack_2d8,puVar2,1);
            if (local_358 != 0) {
              *puVar2 = *puVar2 | 0x8000;
            }
            if (local_354 == (uint *)0x0) {
              local_354 = puVar2;
            }
            else {
              puVar2[2] = (uint)puVar21;
              puVar21[3] = (uint)puVar2;
            }
          }
          iVar7 = iVar7 + 1;
          puVar21 = puVar2;
        } while (iVar7 < *(int *)(iVar12 + 0x18));
        local_35c = local_35c + iVar7;
      }
      local_358 = local_358 + 1;
    } while (local_358 != 2);
    if (local_354 == (uint *)0x0) {
      local_35c = -1;
    }
    *param_3 = local_354;
    if (local_2fc != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_2fc);
        iVar4 = *local_2fc;
        bVar22 = (bool)hasExclusiveAccess(local_2fc);
      } while (!bVar22);
      *local_2fc = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 1) {
        thunk_FUN_002defc4(&local_300);
        FUN_0027f94c(local_2fc);
      }
    }
    if (local_304 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_304);
        iVar4 = *local_304;
        bVar22 = (bool)hasExclusiveAccess(local_304);
      } while (!bVar22);
      *local_304 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 1) {
        thunk_FUN_002defc4(&local_308);
        FUN_0027f94c(local_304);
        return local_35c;
      }
    }
    return local_35c;
  }
  local_350 = (int *)0x0;
  local_340 = 1;
  do {
    local_354 = (uint *)((int)local_354 + uVar16);
    local_2dc = local_340;
    local_358 = iVar6;
    if (0 < (int)uVar15) {
      uVar18 = 0;
      do {
        pcVar13 = (char *)((int)local_354 + uVar18);
        do {
          if (*pcVar13 != '\0') goto LAB_0035a224;
          uVar18 = uVar18 + 1;
          pcVar13 = pcVar13 + 1;
        } while (uVar15 != uVar18 && (int)uVar18 <= (int)uVar15);
        if (uVar15 == uVar18) break;
LAB_0035a224:
        local_2e0 = uVar18;
        if (local_284 <= local_28c) {
          FUN_002de618(auStack_298);
        }
        *local_28c = local_2e8;
        local_28c[1] = local_2e4;
        local_28c[2] = local_2e0;
        local_28c[3] = local_2dc;
        local_28c = local_28c + 4;
        iVar12 = (int)local_28c - *(int *)(local_294 + 0x1c);
        *(int *)(local_358 + 4) = iVar12;
        if ((int)uVar18 < (int)uVar15) {
          cVar1 = *(char *)((int)local_354 + uVar18);
          pcVar13 = (char *)((int)local_354 + uVar18);
          while ((cVar1 != '\0' && (uVar18 = uVar18 + 1, uVar15 != uVar18))) {
            pcVar13 = pcVar13 + 1;
            cVar1 = *pcVar13;
          }
        }
        local_2e0 = uVar18 - 1;
        if (local_284 <= local_28c) {
          FUN_002de618(auStack_298);
        }
        *local_28c = local_2e8;
        local_28c[1] = local_2e4;
        local_28c[2] = local_2e0;
        local_28c[3] = local_2dc;
        local_28c = local_28c + 4;
        local_358 = (int)local_28c - *(int *)(local_294 + 0x1c);
        *(int *)(iVar12 + 4) = local_358;
      } while ((int)uVar18 < (int)uVar15);
    }
    FUN_002db0ec(auStack_298);
    iVar12 = 0;
    puVar5 = *(undefined4 **)(iVar6 + 4);
    iVar6 = 0;
    local_34c = 0;
    iVar7 = (int)local_33c / 2;
    local_33c = *(int *)(iVar4 + 0x18) - local_324;
    local_324 = -((int)local_33c >> 0x1f);
    *(undefined4 *)(local_358 + 4) = 0;
    iVar14 = (int)local_33c / 2;
    puVar19 = puVar5;
LAB_0035a300:
    if (iVar6 < iVar7) {
LAB_0035a308:
      if (iVar14 <= iVar12) {
        if (local_34c == 0) goto LAB_0035a53a;
        puVar19 = local_338 + 1;
        local_338 = (undefined4 *)((undefined4 *)*puVar19)[1];
        *(undefined4 *)*puVar19 = local_350;
        while (iVar6 = iVar6 + 1, iVar6 < iVar7) {
LAB_0035a53a:
          puVar19 = (undefined4 *)local_338[1];
          *puVar19 = local_338;
          local_338 = (undefined4 *)puVar19[1];
        }
        goto LAB_0035a37e;
      }
      if (local_34c == 0) {
        piVar20 = (int *)local_338[1];
        piVar10 = (int *)puVar19[1];
        if (piVar20[2] < piVar10[2]) {
          iVar6 = iVar6 + 1;
          if (piVar20[2] < puVar19[2] + -1) {
            *piVar20 = (int)local_338;
          }
          else {
            *puVar19 = local_338;
            local_34c = 1;
            local_350 = piVar20;
          }
          local_338 = (undefined4 *)piVar20[1];
        }
        else {
          if (piVar10[2] + 1 < (int)local_338[2]) {
            *puVar19 = piVar10;
            if (local_2b4 <= local_2bc) {
              FUN_002de618(auStack_2c8);
            }
            *local_2bc = puVar19;
            piVar10 = (int *)puVar19[1];
            local_2bc = local_2bc + 1;
          }
          else {
            *puVar19 = local_338;
            local_34c = -1;
            local_350 = piVar10;
          }
          iVar12 = iVar12 + 1;
          puVar19 = (undefined4 *)piVar10[1];
        }
      }
      else if (local_34c == 1) {
        piVar20 = (int *)puVar19[1];
        iVar8 = piVar20[2];
        if (iVar8 + 1 < (int)local_338[2]) break;
        *local_350 = (int)local_338;
        local_350 = (int *)local_338[1];
        if (local_350[2] < iVar8) {
          iVar6 = iVar6 + 1;
          local_338 = (undefined4 *)local_350[1];
        }
        else {
          puVar19 = (undefined4 *)piVar20[1];
          iVar12 = iVar12 + 1;
          local_34c = -1;
          local_350 = piVar20;
        }
      }
      else {
        puVar9 = (undefined4 *)local_338[1];
        if (puVar9[2] + 1 < (int)puVar19[2]) {
          iVar6 = iVar6 + 1;
          local_338 = (undefined4 *)puVar9[1];
          *puVar9 = local_350;
          local_34c = 0;
        }
        else {
          if (local_29c <= local_2a4) {
            FUN_002de618(auStack_2b0);
          }
          *local_2a4 = puVar19;
          piVar20 = (int *)local_338[1];
          local_2a4 = local_2a4 + 1;
          *puVar19 = local_350;
          local_350 = (int *)puVar19[1];
          if (local_350[2] < piVar20[2]) {
            local_34c = -1;
            iVar12 = iVar12 + 1;
            puVar19 = (undefined4 *)local_350[1];
          }
          else {
            local_34c = 1;
            iVar6 = iVar6 + 1;
            local_338 = (undefined4 *)piVar20[1];
            local_350 = piVar20;
          }
        }
      }
      goto LAB_0035a300;
    }
LAB_0035a33e:
    if (iVar12 < iVar14) {
      if (local_34c == 0) goto LAB_0035a356;
      piVar20 = puVar19 + 1;
      puVar19 = *(undefined4 **)(*piVar20 + 4);
      *local_350 = *piVar20;
      while (iVar12 = iVar12 + 1, iVar12 < iVar14) {
LAB_0035a356:
        *puVar19 = puVar19[1];
        if (local_2b4 <= local_2bc) {
          FUN_002de618(auStack_2c8);
        }
        *local_2bc = puVar19;
        local_2bc = local_2bc + 1;
        puVar19 = *(undefined4 **)(puVar19[1] + 4);
      }
    }
LAB_0035a37e:
    local_340 = local_340 + 1;
    local_338 = puVar5;
    if (uVar17 == local_340) goto LAB_0035a554;
    local_324 = *(int *)(iVar4 + 0x18);
    iVar6 = local_358;
  } while( true );
  iVar12 = iVar12 + 1;
  puVar19 = (undefined4 *)piVar20[1];
  *local_350 = (int)piVar20;
  local_34c = 0;
  if (iVar7 <= iVar6) goto LAB_0035a33e;
  goto LAB_0035a308;
}

