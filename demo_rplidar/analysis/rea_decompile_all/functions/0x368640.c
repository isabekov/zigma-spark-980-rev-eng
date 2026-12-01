// rea decompile_all
// name: FUN_00368640
// address: 0x368640
// body: available
// range: 0x368640-0x369273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_00368640(undefined4 *param_1,uint param_2,uint param_3,undefined4 *param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined4 local_8d8;
  undefined4 local_8d4;
  undefined1 *local_8d0 [2];
  undefined1 auStack_8c8 [16];
  undefined1 *local_8b8 [2];
  undefined1 auStack_8b0 [16];
  undefined1 *local_8a0 [2];
  undefined1 auStack_898 [16];
  undefined1 *local_888 [2];
  undefined1 auStack_880 [16];
  undefined1 *local_870 [2];
  undefined1 auStack_868 [16];
  undefined1 *local_858 [2];
  undefined1 auStack_850 [16];
  undefined1 *local_840 [2];
  undefined1 auStack_838 [16];
  undefined1 *local_828 [2];
  undefined1 auStack_820 [16];
  undefined1 *local_810 [2];
  undefined1 auStack_808 [16];
  undefined1 *local_7f8 [2];
  undefined1 auStack_7f0 [16];
  undefined1 *local_7e0 [2];
  undefined1 auStack_7d8 [16];
  undefined1 *local_7c8 [2];
  undefined1 auStack_7c0 [16];
  undefined1 *local_7b0 [2];
  undefined1 auStack_7a8 [16];
  undefined1 *local_798 [2];
  undefined1 auStack_790 [16];
  undefined1 *local_780 [2];
  undefined1 auStack_778 [16];
  undefined1 *local_768 [2];
  undefined1 auStack_760 [16];
  undefined1 *local_750 [2];
  undefined1 auStack_748 [16];
  undefined1 *local_738 [2];
  undefined1 auStack_730 [16];
  undefined1 *local_720 [2];
  undefined1 auStack_718 [16];
  undefined1 *local_708 [2];
  undefined1 auStack_700 [16];
  undefined1 *local_6f0 [2];
  undefined1 auStack_6e8 [16];
  undefined1 *local_6d8 [2];
  undefined1 auStack_6d0 [16];
  undefined1 *local_6c0 [2];
  undefined1 auStack_6b8 [16];
  undefined1 *local_6a8 [2];
  undefined1 auStack_6a0 [16];
  undefined1 *local_690 [2];
  undefined1 auStack_688 [16];
  undefined1 *local_678 [2];
  undefined1 auStack_670 [16];
  undefined1 *local_660 [2];
  undefined1 auStack_658 [16];
  undefined1 *local_648 [2];
  undefined1 auStack_640 [16];
  undefined1 *local_630 [2];
  undefined1 auStack_628 [16];
  undefined1 *local_618 [2];
  undefined1 auStack_610 [16];
  undefined1 *local_600 [2];
  undefined1 auStack_5f8 [16];
  undefined1 *local_5e8 [2];
  undefined1 auStack_5e0 [16];
  undefined1 *local_5d0 [2];
  undefined1 auStack_5c8 [16];
  undefined1 *local_5b8 [2];
  undefined1 auStack_5b0 [16];
  undefined1 *local_5a0 [2];
  undefined1 auStack_598 [16];
  undefined1 *local_588 [2];
  undefined1 auStack_580 [16];
  uint local_570;
  int local_56c;
  undefined4 local_560;
  int *local_55c;
  undefined4 local_558;
  undefined4 local_554;
  undefined4 local_550;
  undefined4 *local_548;
  undefined1 *local_544;
  undefined1 auStack_540 [8];
  undefined1 auStack_538 [108];
  undefined1 auStack_4cc [108];
  undefined1 auStack_460 [108];
  undefined1 auStack_3f4 [108];
  undefined1 auStack_388 [108];
  undefined1 auStack_31c [108];
  undefined1 auStack_2b0 [108];
  undefined1 auStack_244 [108];
  undefined1 auStack_1d8 [108];
  undefined1 auStack_16c [108];
  undefined4 local_100;
  undefined4 local_fc;
  void *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  
  (**(code **)*param_4)(&local_570,param_4,0xffffffff);
  local_94 = (void *)*param_5;
  local_90 = param_5[1];
  local_fc = *local_548;
  local_100 = local_548[1];
  FUN_00368494(&local_8d8,&local_94,&local_100);
  uVar4 = param_3 & 7;
  *param_5 = local_8d8;
  param_5[1] = local_8d4;
  if (param_2 < 2) {
    if (param_2 != 0) goto LAB_00368740;
    if (uVar4 == 0) {
      puVar1 = operator_new(0x30);
      FUN_00351ef0();
      *puVar1 = &PTR_LAB_00366340_1_004667cc;
      puVar1[3] = local_8d8;
      puVar1[4] = local_8d4;
      uVar5 = local_548[1];
      uVar6 = *local_548;
      puVar1[5] = 0;
      puVar1[1] = uVar5;
      puVar1[2] = uVar6;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
      puVar1[9] = 0;
      puVar1[10] = 0;
      if ((local_570 & 0xfff) != 0) {
        FUN_00366770(local_810,"_kernel.type() == CV_8U");
        FUN_00366770(local_828,"MorphFilter");
        FUN_00366770(local_840,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/morph.cpp"
                    );
        FUN_002bfcc8(auStack_460,0xffffff29,local_810,local_828,local_840,0x30f);
        FUN_002c01e0(auStack_460);
        FUN_002bfaa0(auStack_460);
        if (local_840[0] != auStack_838) {
          operator_delete(local_840[0]);
        }
        if (local_828[0] != auStack_820) {
          operator_delete(local_828[0]);
        }
        if (local_810[0] != auStack_808) {
          operator_delete(local_810[0]);
        }
      }
      local_94 = (void *)0x0;
      local_90 = 0;
      local_8c = 0;
      FUN_00353de4(&local_570,puVar1 + 5,&local_94);
      iVar2 = puVar1[8];
      uVar3 = (int)(puVar1[6] - puVar1[5]) >> 3;
      uVar4 = puVar1[9] - iVar2 >> 2;
      bVar7 = uVar4 <= uVar3;
      if (uVar4 < uVar3) {
        FUN_0019aad4(puVar1 + 8,uVar3 - uVar4);
        goto LAB_00368a5c;
      }
      goto LAB_00368a54;
    }
    if (uVar4 != 2) {
      if (uVar4 == 3) {
        puVar1 = operator_new(0x30);
        FUN_00351ef0();
        *puVar1 = &PTR_LAB_003663a8_1_004667fc;
        puVar1[3] = local_8d8;
        puVar1[4] = local_8d4;
        uVar5 = local_548[1];
        uVar6 = *local_548;
        puVar1[5] = 0;
        puVar1[1] = uVar5;
        puVar1[2] = uVar6;
        puVar1[6] = 0;
        puVar1[7] = 0;
        puVar1[8] = 0;
        puVar1[9] = 0;
        puVar1[10] = 0;
        if ((local_570 & 0xfff) != 0) {
          FUN_00366770(local_780,"_kernel.type() == CV_8U");
          FUN_00366770(local_798,"MorphFilter");
          FUN_00366770(local_7b0,
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/morph.cpp"
                      );
          FUN_002bfcc8(auStack_388,0xffffff29,local_780,local_798,local_7b0,0x30f);
          FUN_002c01e0(auStack_388);
          FUN_002bfaa0(auStack_388);
          if (local_7b0[0] != auStack_7a8) {
            operator_delete(local_7b0[0]);
          }
          if (local_798[0] != auStack_790) {
            operator_delete(local_798[0]);
          }
          if (local_780[0] != auStack_778) {
            operator_delete(local_780[0]);
          }
        }
        local_94 = (void *)0x0;
        local_90 = 0;
        local_8c = 0;
        FUN_00353de4(&local_570,puVar1 + 5,&local_94);
        iVar2 = puVar1[8];
        uVar3 = (int)(puVar1[6] - puVar1[5]) >> 3;
        uVar4 = puVar1[9] - iVar2 >> 2;
        bVar7 = uVar4 <= uVar3;
        if (!bVar7 || uVar3 == uVar4) goto LAB_00368a54;
        FUN_0019aad4(puVar1 + 8,uVar3 - uVar4);
        goto LAB_00368a5c;
      }
      if (uVar4 == 5) {
        puVar1 = operator_new(0x30);
        FUN_00351ef0();
        *puVar1 = &PTR_LAB_003663dc_1_00466814;
        puVar1[3] = local_8d8;
        puVar1[4] = local_8d4;
        uVar5 = local_548[1];
        uVar6 = *local_548;
        puVar1[5] = 0;
        puVar1[1] = uVar5;
        puVar1[2] = uVar6;
        puVar1[6] = 0;
        puVar1[7] = 0;
        puVar1[8] = 0;
        puVar1[9] = 0;
        puVar1[10] = 0;
        if ((local_570 & 0xfff) != 0) {
          FUN_00366770(local_738,"_kernel.type() == CV_8U");
          FUN_00366770(local_750,"MorphFilter");
          FUN_00366770(local_768,
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/morph.cpp"
                      );
          FUN_002bfcc8(auStack_31c,0xffffff29,local_738,local_750,local_768,0x30f);
          FUN_002c01e0(auStack_31c);
          FUN_002bfaa0(auStack_31c);
          if (local_768[0] != auStack_760) {
            operator_delete(local_768[0]);
          }
          if (local_750[0] != auStack_748) {
            operator_delete(local_750[0]);
          }
          if (local_738[0] != auStack_730) {
            operator_delete(local_738[0]);
          }
        }
        local_94 = (void *)0x0;
        local_90 = 0;
        local_8c = 0;
        FUN_00353de4(&local_570,puVar1 + 5,&local_94);
        iVar2 = puVar1[8];
        uVar3 = (int)(puVar1[6] - puVar1[5]) >> 3;
        uVar4 = puVar1[9] - iVar2 >> 2;
        bVar7 = uVar4 <= uVar3;
        if (!bVar7 || uVar3 == uVar4) goto LAB_00368a54;
        FUN_0019aad4(puVar1 + 8,uVar3 - uVar4);
        goto LAB_00368a5c;
      }
      if (uVar4 == 6) {
        puVar1 = operator_new(0x30);
        FUN_00351ef0();
        *puVar1 = &PTR_LAB_00366410_1_0046682c;
        puVar1[3] = local_8d8;
        puVar1[4] = local_8d4;
        uVar5 = local_548[1];
        uVar6 = *local_548;
        puVar1[5] = 0;
        puVar1[1] = uVar5;
        puVar1[2] = uVar6;
        puVar1[6] = 0;
        puVar1[7] = 0;
        puVar1[8] = 0;
        puVar1[9] = 0;
        puVar1[10] = 0;
        if ((local_570 & 0xfff) != 0) {
          FUN_00366770(local_6f0,"_kernel.type() == CV_8U");
          FUN_00366770(local_708,"MorphFilter");
          FUN_00366770(local_720,
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/morph.cpp"
                      );
          FUN_002bfcc8(auStack_2b0,0xffffff29,local_6f0,local_708,local_720,0x30f);
          FUN_002c01e0(auStack_2b0);
          FUN_002bfaa0(auStack_2b0);
          if (local_720[0] != auStack_718) {
            operator_delete(local_720[0]);
          }
          if (local_708[0] != auStack_700) {
            operator_delete(local_708[0]);
          }
          if (local_6f0[0] != auStack_6e8) {
            operator_delete(local_6f0[0]);
          }
        }
        local_94 = (void *)0x0;
        local_90 = 0;
        local_8c = 0;
        FUN_00353de4(&local_570,puVar1 + 5,&local_94);
        iVar2 = puVar1[8];
        uVar3 = (int)(puVar1[6] - puVar1[5]) >> 3;
        uVar4 = puVar1[9] - iVar2 >> 2;
        bVar7 = uVar4 <= uVar3;
        if (!bVar7 || uVar3 == uVar4) goto LAB_00368a54;
        FUN_0019aad4(puVar1 + 8,uVar3 - uVar4);
        goto LAB_00368a5c;
      }
LAB_0036875e:
      FUN_002bfb84(local_888,"Unsupported data type (=%d)",param_3);
      FUN_00366770(local_870,"getMorphologyFilter");
      FUN_00366770(local_858,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/morph.cpp"
                  );
      FUN_002bfcc8(auStack_4cc,0xffffff2b,local_888,local_870,local_858,0x3cb);
      FUN_002c01e0(auStack_4cc);
      FUN_002bfaa0(auStack_4cc);
      if (local_858[0] != auStack_850) {
        operator_delete(local_858[0]);
      }
      if (local_870[0] != auStack_868) {
        operator_delete(local_870[0]);
      }
      if (local_888[0] != auStack_880) {
        operator_delete(local_888[0]);
      }
      *param_1 = 0;
      param_1[1] = 0;
      goto LAB_003687de;
    }
    puVar1 = operator_new(0x30);
    FUN_00351ef0();
    *puVar1 = &PTR_LAB_00366374_1_004667e4;
    puVar1[3] = local_8d8;
    puVar1[4] = local_8d4;
    uVar5 = local_548[1];
    uVar6 = *local_548;
    puVar1[5] = 0;
    puVar1[1] = uVar5;
    puVar1[2] = uVar6;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    if ((local_570 & 0xfff) != 0) {
      FUN_00366770(local_7c8,"_kernel.type() == CV_8U");
      FUN_00366770(local_7e0,"MorphFilter");
      FUN_00366770(local_7f8,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/morph.cpp"
                  );
      FUN_002bfcc8(auStack_3f4,0xffffff29,local_7c8,local_7e0,local_7f8,0x30f);
      FUN_002c01e0(auStack_3f4);
      FUN_002bfaa0(auStack_3f4);
      if (local_7f8[0] != auStack_7f0) {
        operator_delete(local_7f8[0]);
      }
      if (local_7e0[0] != auStack_7d8) {
        operator_delete(local_7e0[0]);
      }
      if (local_7c8[0] != auStack_7c0) {
        operator_delete(local_7c8[0]);
      }
    }
    local_94 = (void *)0x0;
    local_90 = 0;
    local_8c = 0;
    FUN_00353de4(&local_570,puVar1 + 5,&local_94);
    iVar2 = puVar1[8];
    uVar3 = (int)(puVar1[6] - puVar1[5]) >> 3;
    uVar4 = puVar1[9] - iVar2 >> 2;
    bVar7 = uVar4 <= uVar3;
    if (!bVar7 || uVar3 == uVar4) goto LAB_00368a54;
    FUN_0019aad4(puVar1 + 8,uVar3 - uVar4);
  }
  else {
    FUN_00366770(local_8d0,"op == MORPH_ERODE || op == MORPH_DILATE");
    FUN_00366770(local_8b8,"getMorphologyFilter");
    FUN_00366770(local_8a0,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/morph.cpp"
                );
    FUN_002bfcc8(auStack_538,0xffffff29,local_8d0,local_8b8,local_8a0,0x3af);
    FUN_002c01e0(auStack_538);
    FUN_002bfaa0(auStack_538);
    if (local_8a0[0] != auStack_898) {
      operator_delete(local_8a0[0]);
    }
    if (local_8b8[0] != auStack_8b0) {
      operator_delete(local_8b8[0]);
    }
    if (local_8d0[0] != auStack_8c8) {
      operator_delete(local_8d0[0]);
    }
LAB_00368740:
    if (uVar4 == 0) {
      uVar5 = *param_5;
      uVar6 = param_5[1];
      puVar1 = operator_new(0x30);
      FUN_00351ef0();
      *puVar1 = &PTR_LAB_00366444_1_00466844;
      puVar1[3] = uVar5;
      puVar1[4] = uVar6;
      uVar5 = local_548[1];
      uVar6 = *local_548;
      puVar1[5] = 0;
      puVar1[1] = uVar5;
      puVar1[2] = uVar6;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
      puVar1[9] = 0;
      puVar1[10] = 0;
      if ((local_570 & 0xfff) != 0) {
        FUN_00366770(local_6a8,"_kernel.type() == CV_8U");
        FUN_00366770(local_6c0,"MorphFilter");
        FUN_00366770(local_6d8,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/morph.cpp"
                    );
        FUN_002bfcc8(auStack_244,0xffffff29,local_6a8,local_6c0,local_6d8,0x30f);
        FUN_002c01e0(auStack_244);
        FUN_002bfaa0(auStack_244);
        if (local_6d8[0] != auStack_6d0) {
          operator_delete(local_6d8[0]);
        }
        if (local_6c0[0] != auStack_6b8) {
          operator_delete(local_6c0[0]);
        }
        if (local_6a8[0] != auStack_6a0) {
          operator_delete(local_6a8[0]);
        }
      }
      local_94 = (void *)0x0;
      local_90 = 0;
      local_8c = 0;
      FUN_00353de4(&local_570,puVar1 + 5,&local_94);
      iVar2 = puVar1[8];
      uVar3 = (int)(puVar1[6] - puVar1[5]) >> 3;
      uVar4 = puVar1[9] - iVar2 >> 2;
      bVar7 = uVar4 <= uVar3;
      if (uVar4 < uVar3) {
        FUN_0019aad4(puVar1 + 8,uVar3 - uVar4);
      }
      else {
LAB_00368a54:
        if (!bVar7) {
          puVar1[9] = iVar2 + uVar3 * 4;
        }
      }
    }
    else if (uVar4 == 2) {
      uVar5 = *param_5;
      uVar6 = param_5[1];
      puVar1 = operator_new(0x30);
      FUN_00351ef0();
      *puVar1 = &PTR_LAB_00366478_1_0046685c;
      puVar1[3] = uVar5;
      puVar1[4] = uVar6;
      uVar5 = local_548[1];
      uVar6 = *local_548;
      puVar1[5] = 0;
      puVar1[1] = uVar5;
      puVar1[2] = uVar6;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
      puVar1[9] = 0;
      puVar1[10] = 0;
      if ((local_570 & 0xfff) != 0) {
        FUN_00366770(local_660,"_kernel.type() == CV_8U");
        FUN_00366770(local_678,"MorphFilter");
        FUN_00366770(local_690,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/morph.cpp"
                    );
        FUN_002bfcc8(auStack_1d8,0xffffff29,local_660,local_678,local_690,0x30f);
        FUN_002c01e0(auStack_1d8);
        FUN_002bfaa0(auStack_1d8);
        if (local_690[0] != auStack_688) {
          operator_delete(local_690[0]);
        }
        if (local_678[0] != auStack_670) {
          operator_delete(local_678[0]);
        }
        if (local_660[0] != auStack_658) {
          operator_delete(local_660[0]);
        }
      }
      local_94 = (void *)0x0;
      local_90 = 0;
      local_8c = 0;
      FUN_00353de4(&local_570,puVar1 + 5,&local_94);
      iVar2 = puVar1[8];
      uVar3 = (int)(puVar1[6] - puVar1[5]) >> 3;
      uVar4 = puVar1[9] - iVar2 >> 2;
      bVar7 = uVar4 <= uVar3;
      if (!bVar7 || uVar3 == uVar4) goto LAB_00368a54;
      FUN_0019aad4(puVar1 + 8,uVar3 - uVar4);
    }
    else if (uVar4 == 3) {
      uVar5 = *param_5;
      uVar6 = param_5[1];
      puVar1 = operator_new(0x30);
      FUN_00351ef0();
      *puVar1 = &PTR_LAB_003664ac_1_00466874;
      puVar1[3] = uVar5;
      puVar1[4] = uVar6;
      uVar5 = local_548[1];
      uVar6 = *local_548;
      puVar1[5] = 0;
      puVar1[1] = uVar5;
      puVar1[2] = uVar6;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
      puVar1[9] = 0;
      puVar1[10] = 0;
      if ((local_570 & 0xfff) != 0) {
        FUN_00366770(local_618,"_kernel.type() == CV_8U");
        FUN_00366770(local_630,"MorphFilter");
        FUN_00366770(local_648,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/morph.cpp"
                    );
        FUN_002bfcc8(auStack_16c,0xffffff29,local_618,local_630,local_648,0x30f);
        FUN_002c01e0(auStack_16c);
        FUN_002bfaa0(auStack_16c);
        if (local_648[0] != auStack_640) {
          operator_delete(local_648[0]);
        }
        if (local_630[0] != auStack_628) {
          operator_delete(local_630[0]);
        }
        if (local_618[0] != auStack_610) {
          operator_delete(local_618[0]);
        }
      }
      local_94 = (void *)0x0;
      local_90 = 0;
      local_8c = 0;
      FUN_00353de4(&local_570,puVar1 + 5,&local_94);
      iVar2 = puVar1[8];
      uVar3 = (int)(puVar1[6] - puVar1[5]) >> 3;
      uVar4 = puVar1[9] - iVar2 >> 2;
      bVar7 = uVar4 <= uVar3;
      if (!bVar7 || uVar3 == uVar4) goto LAB_00368a54;
      FUN_0019aad4(puVar1 + 8,uVar3 - uVar4);
    }
    else if (uVar4 == 5) {
      uVar5 = *param_5;
      uVar6 = param_5[1];
      puVar1 = operator_new(0x30);
      FUN_00351ef0();
      *puVar1 = &PTR_LAB_003664e0_1_0046688c;
      puVar1[3] = uVar5;
      puVar1[4] = uVar6;
      uVar5 = local_548[1];
      uVar6 = *local_548;
      puVar1[5] = 0;
      puVar1[1] = uVar5;
      puVar1[2] = uVar6;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
      puVar1[9] = 0;
      puVar1[10] = 0;
      if ((local_570 & 0xfff) != 0) {
        FUN_00366770(local_5d0,"_kernel.type() == CV_8U");
        FUN_00366770(local_5e8,"MorphFilter");
        FUN_00366770(local_600,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/morph.cpp"
                    );
        FUN_002bfcc8(&local_100,0xffffff29,local_5d0,local_5e8,local_600,0x30f);
        FUN_002c01e0(&local_100);
        FUN_002bfaa0(&local_100);
        if (local_600[0] != auStack_5f8) {
          operator_delete(local_600[0]);
        }
        if (local_5e8[0] != auStack_5e0) {
          operator_delete(local_5e8[0]);
        }
        if (local_5d0[0] != auStack_5c8) {
          operator_delete(local_5d0[0]);
        }
      }
      local_94 = (void *)0x0;
      local_90 = 0;
      local_8c = 0;
      FUN_00353de4(&local_570,puVar1 + 5,&local_94);
      iVar2 = puVar1[8];
      uVar3 = (int)(puVar1[6] - puVar1[5]) >> 3;
      uVar4 = puVar1[9] - iVar2 >> 2;
      bVar7 = uVar4 <= uVar3;
      if (!bVar7 || uVar3 == uVar4) goto LAB_00368a54;
      FUN_0019aad4(puVar1 + 8,uVar3 - uVar4);
    }
    else {
      if (uVar4 != 6) goto LAB_0036875e;
      uVar5 = *param_5;
      uVar6 = param_5[1];
      puVar1 = operator_new(0x30);
      FUN_00351ef0();
      *puVar1 = &PTR_LAB_00366514_1_004668a4;
      puVar1[3] = uVar5;
      puVar1[4] = uVar6;
      uVar5 = local_548[1];
      uVar6 = *local_548;
      puVar1[5] = 0;
      puVar1[1] = uVar5;
      puVar1[2] = uVar6;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
      puVar1[9] = 0;
      puVar1[10] = 0;
      if ((local_570 & 0xfff) != 0) {
        FUN_00366770(local_588,"_kernel.type() == CV_8U");
        FUN_00366770(local_5a0,"MorphFilter");
        FUN_00366770(local_5b8,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/morph.cpp"
                    );
        FUN_002bfcc8(&local_94,0xffffff29,local_588,local_5a0,local_5b8,0x30f);
        FUN_002c01e0(&local_94);
        FUN_002bfaa0(&local_94);
        if (local_5b8[0] != auStack_5b0) {
          operator_delete(local_5b8[0]);
        }
        if (local_5a0[0] != auStack_598) {
          operator_delete(local_5a0[0]);
        }
        if (local_588[0] != auStack_580) {
          operator_delete(local_588[0]);
        }
      }
      local_94 = (void *)0x0;
      local_90 = 0;
      local_8c = 0;
      FUN_00353de4(&local_570,puVar1 + 5,&local_94);
      iVar2 = puVar1[8];
      uVar3 = (int)(puVar1[6] - puVar1[5]) >> 3;
      uVar4 = puVar1[9] - iVar2 >> 2;
      bVar7 = uVar4 <= uVar3;
      if (!bVar7 || uVar3 == uVar4) goto LAB_00368a54;
      FUN_0019aad4(puVar1 + 8,uVar3 - uVar4);
    }
  }
LAB_00368a5c:
  if (local_94 == (void *)0x0) {
    *param_1 = puVar1;
  }
  else {
    operator_delete(local_94);
    *param_1 = puVar1;
  }
  puVar1 = (undefined4 *)FUN_0027f95c(4);
  param_1[1] = puVar1;
  *puVar1 = 1;
LAB_003687de:
  if (local_55c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_55c);
      iVar2 = *local_55c;
      bVar7 = (bool)hasExclusiveAccess(local_55c);
    } while (!bVar7);
    *local_55c = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_570);
    }
  }
  iVar2 = 0;
  local_550 = 0;
  local_554 = 0;
  local_558 = 0;
  local_560 = 0;
  if (0 < local_56c) {
    local_548 = local_548 + -1;
    do {
      local_548 = local_548 + 1;
      *local_548 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_56c);
  }
  local_55c = (int *)0x0;
  if (local_544 != auStack_540) {
    FUN_0027f94c();
  }
  return param_1;
}

