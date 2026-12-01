// rea decompile_all
// name: FUN_0034f3e8
// address: 0x34f3e8
// body: available
// range: 0x34f3e8-0x34fa81 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034f3e8(undefined4 *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,
                 uint param_5,undefined4 param_6,undefined4 *param_7)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 uVar6;
  undefined8 uVar5;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  uint local_5dc;
  undefined *local_5d0;
  uint local_5cc;
  uint *local_5c8;
  uint *local_5c4;
  undefined1 *local_5c0 [2];
  undefined1 auStack_5b8 [16];
  undefined1 *local_5a8 [2];
  undefined1 auStack_5a0 [16];
  undefined1 *local_590 [2];
  undefined1 auStack_588 [16];
  undefined1 *local_578 [2];
  undefined1 auStack_570 [16];
  undefined1 *local_560 [2];
  undefined1 auStack_558 [16];
  undefined1 *local_548 [2];
  undefined1 auStack_540 [16];
  undefined1 *local_530 [2];
  undefined1 auStack_528 [16];
  undefined1 *local_518 [2];
  undefined1 auStack_510 [16];
  undefined1 *local_500 [2];
  undefined1 auStack_4f8 [16];
  undefined1 *local_4e8 [2];
  undefined1 auStack_4e0 [16];
  undefined1 *local_4d0 [2];
  undefined1 auStack_4c8 [16];
  undefined1 *local_4b8 [2];
  undefined1 auStack_4b0 [16];
  undefined1 *local_4a0 [2];
  undefined1 auStack_498 [16];
  undefined1 *local_488 [2];
  undefined1 auStack_480 [16];
  undefined1 *local_470 [2];
  undefined1 auStack_468 [16];
  undefined1 *local_458 [2];
  undefined1 auStack_450 [16];
  undefined1 *local_440 [2];
  undefined1 auStack_438 [16];
  undefined1 *local_428 [2];
  undefined1 auStack_420 [16];
  uint local_410 [4];
  int local_400;
  uint local_3d8 [4];
  int local_3c8;
  int *local_3b0;
  uint local_3a0 [4];
  int local_390;
  int *local_378;
  undefined1 auStack_368 [4];
  int local_364;
  int local_360;
  int local_35c;
  int local_358;
  int local_340;
  undefined4 local_330;
  undefined4 local_32c;
  undefined4 local_328;
  undefined4 local_324;
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 local_318;
  undefined4 local_314;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 *local_308;
  undefined4 *local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined *local_2f8;
  uint *local_2f4;
  undefined1 *local_2f0;
  uint *local_2ec;
  uint *local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 local_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  uint local_2c0;
  undefined *local_2bc;
  uint local_2b8;
  uint local_2b4;
  undefined1 auStack_2b0 [108];
  undefined1 auStack_244 [108];
  undefined1 auStack_1d8 [108];
  undefined1 auStack_16c [108];
  undefined1 auStack_100 [108];
  int local_94;
  int local_90;
  
  (**(code **)*param_1)(local_410,param_1,0xffffffff);
  (**(code **)*param_3)(local_3d8,param_3,0xffffffff);
  (**(code **)*param_4)(local_3a0,param_4,0xffffffff);
  local_94 = local_3b0[1];
  local_90 = *local_3b0;
  if (local_94 * local_90 < 1) {
    FUN_00333814(local_5c0,"map1.size().area() > 0");
    FUN_00333814(local_5a8,"remap");
    FUN_00333814(local_590,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/imgwarp.cpp"
                );
    FUN_002bfcc8(auStack_2b0,0xffffff29,local_5c0,local_5a8,local_590,0xc8e);
    FUN_002c01e0(auStack_2b0);
    FUN_002bfaa0(auStack_2b0);
    if (local_590[0] != auStack_588) {
      operator_delete(local_590[0]);
    }
    if (local_5a8[0] != auStack_5a0) {
      operator_delete(local_5a8[0]);
    }
    if (local_5c0[0] != auStack_5b8) {
      operator_delete(local_5c0[0]);
    }
    local_90 = *local_3b0;
    local_94 = local_3b0[1];
  }
  if ((local_390 != 0) && (*local_378 != local_90 || local_378[1] != local_94)) {
    FUN_00333814(local_578,"!map2.data || (map2.size() == map1.size())");
    FUN_00333814(local_560,"remap");
    FUN_00333814(local_548,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/imgwarp.cpp"
                );
    FUN_002bfcc8(auStack_244,0xffffff29,local_578,local_560,local_548,0xc8f);
    FUN_002c01e0(auStack_244);
    FUN_002bfaa0(auStack_244);
    if (local_548[0] != auStack_540) {
      operator_delete(local_548[0]);
    }
    if (local_560[0] != auStack_558) {
      operator_delete(local_560[0]);
    }
    if (local_578[0] != auStack_570) {
      operator_delete(local_578[0]);
    }
    local_90 = *local_3b0;
    local_94 = local_3b0[1];
  }
  (**(code **)(*param_2 + 0x40))(param_2,&local_94,local_410[0] & 0xfff,0xffffffff,0,0);
  (**(code **)*param_2)(auStack_368,param_2,0xffffffff);
  uVar6 = extraout_s1;
  if (local_358 == local_400) {
    local_330 = 0x42ff0000;
    local_308 = &local_328;
    local_304 = &local_300;
    local_2fc = 0;
    local_300 = 0;
    local_324 = 0;
    local_328 = 0;
    local_32c = 0;
    local_310 = 0;
    local_314 = 0;
    local_318 = 0;
    local_320 = 0;
    local_31c = 0;
    local_30c = 0;
    FUN_002829f4(&local_94,&local_330);
    FUN_0029c588(local_410,&local_94);
    FUN_0012aa90(local_410,&local_330);
    FUN_00050150(&local_330);
    uVar6 = extraout_s1_05;
  }
  uVar1 = local_410[0] & 7;
  if (param_5 == 0) {
    local_5d0 = (&PTR_LAB_0032e500_1_00463704)[uVar1];
    if (local_5d0 == (undefined *)0x0) {
      FUN_00333814(local_530,"nnfunc != 0");
      FUN_00333814(local_518,"remap");
      FUN_00333814(local_500,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/imgwarp.cpp"
                  );
      FUN_002bfcc8(auStack_1d8,0xffffff29,local_530,local_518,local_500,0xca0);
      FUN_002c01e0(auStack_1d8);
      FUN_002bfaa0(auStack_1d8);
      uVar6 = extraout_s1_06;
      if (local_500[0] != auStack_4f8) {
        operator_delete(local_500[0]);
        uVar6 = extraout_s1_07;
      }
      if (local_518[0] != auStack_510) {
        operator_delete(local_518[0]);
        uVar6 = extraout_s1_08;
      }
      if (local_530[0] != auStack_528) {
        operator_delete(local_530[0]);
        uVar6 = extraout_s1_09;
      }
      local_5cc = 0;
      local_5dc = 0;
    }
    else {
      local_5cc = param_5;
      local_5dc = param_5;
    }
  }
  else {
    if ((param_5 & 0xfffffffd) == 1) {
      local_5dc = *(uint *)(&DAT_004636c4 + uVar1 * 4);
      param_5 = 1;
joined_r0x0034f8da:
      if (local_5dc == 0) goto LAB_0034f5d4;
    }
    else {
      if (param_5 == 2) {
        local_5dc = *(uint *)(&DAT_00463724 + uVar1 * 4);
        goto joined_r0x0034f8da;
      }
      if (param_5 == 4) {
        local_5dc = *(uint *)(&DAT_004636e4 + uVar1 * 4);
        goto joined_r0x0034f8da;
      }
      FUN_00333814(local_4e8,"Unknown interpolation method");
      FUN_00333814(local_4d0,"remap");
      FUN_00333814(local_4b8,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/imgwarp.cpp"
                  );
      FUN_002bfcc8(auStack_16c,0xfffffffb,local_4e8,local_4d0,local_4b8,0xcae);
      FUN_002c01e0(auStack_16c);
      FUN_002bfaa0(auStack_16c);
      if (local_4b8[0] != auStack_4b0) {
        operator_delete(local_4b8[0]);
      }
      if (local_4d0[0] != auStack_4c8) {
        operator_delete(local_4d0[0]);
      }
      if (local_4e8[0] != auStack_4e0) {
        operator_delete(local_4e8[0]);
      }
LAB_0034f5d4:
      FUN_00333814(local_4a0,"ifunc != 0");
      FUN_00333814(local_488,"remap");
      FUN_00333814(local_470,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/imgwarp.cpp"
                  );
      FUN_002bfcc8(auStack_100,0xffffff29,local_4a0,local_488,local_470,0xcaf);
      FUN_002c01e0(auStack_100);
      FUN_002bfaa0(auStack_100);
      if (local_470[0] != auStack_468) {
        operator_delete(local_470[0]);
      }
      if (local_488[0] != auStack_480) {
        operator_delete(local_488[0]);
      }
      if (local_4a0[0] != auStack_498) {
        operator_delete(local_4a0[0]);
      }
      local_5dc = 0;
    }
    local_5cc = FUN_0034e7d0(param_5,uVar1 == 0);
    local_5d0 = (undefined *)0x0;
    uVar6 = extraout_s1_00;
  }
  uVar1 = local_3d8[0] & 0xfff;
  local_3a0[0] = local_3a0[0] & 0xfff;
  local_5c8 = local_3d8;
  local_5c4 = local_3a0;
  if (uVar1 == 0xb) {
    if (local_3a0[0] - 2 < 2) {
      local_2c0 = 0;
      goto LAB_0034f742;
    }
    if (local_390 != 0) {
      if (local_3a0[0] != 0xb) goto LAB_0034f81a;
      if (local_3c8 != 0) goto LAB_0034f6a0;
    }
    local_2c0 = 0;
    goto LAB_0034f742;
  }
  if ((local_3a0[0] == 0xb) && ((uVar1 - 2 < 2 || (local_3c8 == 0)))) {
    local_2c0 = 0;
    local_5c8 = local_3a0;
    local_5c4 = local_3d8;
    goto LAB_0034f742;
  }
LAB_0034f6a0:
  if ((uVar1 - 0xb & 0xfffffffd) == 0) {
LAB_0034f81a:
    if (local_390 != 0) goto joined_r0x0034f824;
  }
  else {
joined_r0x0034f824:
    if ((uVar1 != 5) || (local_3a0[0] != 5)) {
      FUN_00333814(local_458,
                   "((map1.type() == CV_32FC2 || map1.type() == CV_16SC2) && !map2.data) || (map1.type() == CV_32FC1 && map2.type() == CV_32FC1)"
                  );
      FUN_00333814(local_440,"remap");
      FUN_00333814(local_428,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/imgwarp.cpp"
                  );
      FUN_002bfcc8(&local_94,0xffffff29,local_458,local_440,local_428,0xcbe);
      FUN_002c01e0(&local_94);
      FUN_002bfaa0(&local_94);
      uVar6 = extraout_s1_01;
      if (local_428[0] != auStack_420) {
        operator_delete(local_428[0]);
        uVar6 = extraout_s1_02;
      }
      if (local_440[0] != auStack_438) {
        operator_delete(local_440[0]);
        uVar6 = extraout_s1_03;
      }
      if (local_458[0] != auStack_450) {
        operator_delete(local_458[0]);
        uVar6 = extraout_s1_04;
      }
    }
  }
  local_2c0 = (uint)((local_3d8[0] & 0xfff) >> 3 == 0);
LAB_0034f742:
  local_2e0 = *param_7;
  iVar4 = 0;
  uStack_2dc = param_7[1];
  uStack_2d8 = param_7[2];
  uStack_2d4 = param_7[3];
  local_2f8 = &DAT_004661c0;
  uStack_2c4 = param_7[7];
  local_2d0 = param_7[4];
  uStack_2cc = param_7[5];
  uStack_2c8 = param_7[6];
  local_2ec = local_5c8;
  local_2e8 = local_5c4;
  local_2e4 = param_6;
  local_2bc = local_5d0;
  local_90 = local_360;
  local_94 = 0;
  local_2b8 = local_5dc;
  local_2b4 = local_5cc;
  if (local_364 < 3) {
    local_35c = local_35c * local_360;
  }
  else {
    if (local_364 < 9) {
      local_35c = 1;
    }
    else {
      local_35c = 1;
      iVar2 = local_340 + 0x74;
      do {
        iVar4 = iVar4 + 8;
        HintPreloadData(iVar2);
        local_35c = *(int *)(iVar2 + -0x58) *
                    *(int *)(iVar2 + -0x5c) *
                    *(int *)(iVar2 + -0x60) *
                    *(int *)(iVar2 + -100) *
                    *(int *)(iVar2 + -0x68) *
                    *(int *)(iVar2 + -0x6c) * *(int *)(iVar2 + -0x70) * *(int *)(iVar2 + -0x74) *
                    local_35c;
        iVar2 = iVar2 + 0x20;
      } while ((local_364 - 9U & 0xfffffff8) + 8 != iVar4);
    }
    piVar3 = (int *)(local_340 + iVar4 * 4);
    do {
      iVar4 = iVar4 + 1;
      local_35c = *piVar3 * local_35c;
      piVar3 = piVar3 + 1;
    } while (iVar4 < local_364);
  }
  uVar5 = VectorFloatToUnsignedFixed(CONCAT44(uVar6,local_35c),0x20,0x10);
  local_2f4 = local_410;
  local_2f0 = auStack_368;
  FUN_002adfb0((int)uVar5,&local_94,&local_2f8);
  local_2f8 = &DAT_004661c0;
  FUN_002adfac(&local_2f8);
  FUN_00050150(auStack_368);
  FUN_00050150(local_3a0);
  FUN_00050150(local_3d8);
  FUN_00050150(local_410);
  return;
}

