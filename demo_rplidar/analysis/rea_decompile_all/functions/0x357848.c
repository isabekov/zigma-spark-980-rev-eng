// rea decompile_all
// name: FUN_00357848
// address: 0x357848
// body: available
// range: 0x357848-0x357f37 inclusive
// range: 0x357f5c-0x358241 inclusive
// range: 0x35828e-0x35829d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00357c82 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint * FUN_00357848(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                   uint param_5,uint param_6,uint param_7,uint param_8,uint param_9)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  uint uVar16;
  void *__s;
  int iVar17;
  size_t __n;
  uint uVar18;
  uint uVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  uint uVar22;
  uint uVar23;
  undefined1 *puVar24;
  uint *puVar25;
  bool bVar26;
  uint local_128;
  uint local_100;
  int local_fc;
  uint *local_f8;
  uint local_f4;
  uint local_f0;
  char acStack_ec [12];
  uint *local_e0;
  uint local_dc;
  uint local_d8 [4];
  int *local_c8;
  int local_c4;
  int local_c0 [4];
  uint **local_b0;
  uint *local_ac;
  uint *local_a8 [5];
  uint local_94 [28];
  
  if (param_4 == 0) {
    local_fc = 0x13;
    local_d8[0] = local_d8[0] & 0xffffff00;
    local_e0 = local_d8;
    local_dc = param_4;
    local_c8 = local_c0;
    local_c8 = (int *)std::__cxx11::string::_M_create((uint *)&local_c8,(uint)&local_fc);
    local_c0[0] = local_fc;
    *local_c8 = 0x74537663;
    local_c8[2] = 0x43646e69;
    *(undefined2 *)(local_c8 + 4) = 0x7275;
    local_c8[1] = 0x46747261;
    local_c8[3] = 0x6f746e6f;
    *(char *)((int)local_c8 + 0x12) = 's';
    local_c4 = local_fc;
    *(char *)((int)local_c8 + local_fc) = '\0';
    local_f8 = (uint *)0x66;
    local_b0 = local_a8;
    local_b0 = (uint **)std::__cxx11::string::_M_create((uint *)&local_b0,(uint)&local_f8);
    local_a8[0] = local_f8;
    memcpy(local_b0,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/contours.cpp"
           ,0x66);
    local_ac = local_f8;
    *(char *)((int)local_b0 + (int)local_f8) = '\0';
    FUN_002bfcc8(local_94,0xffffffe5,&local_e0,&local_c8);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
    if (local_b0 != local_a8) {
      operator_delete(local_b0);
    }
    if (local_c8 != local_c0) {
      operator_delete(local_c8);
    }
    if (local_e0 != local_d8) {
      operator_delete(local_e0);
    }
  }
  puVar3 = (uint *)FUN_002d6c68(param_3,&local_b0,0);
  uVar11 = *puVar3 & 0xfff;
  if (uVar11 == 4 && param_6 == 2) {
    bVar26 = false;
    param_6 = 4;
LAB_00357cec:
    if (uVar11 != 4) {
      bVar26 = true;
    }
    if (bVar26) {
      local_94[0] = 0x36;
      local_f8 = &local_f0;
      local_f8 = (uint *)std::__cxx11::string::_M_create((uint *)&local_f8,(uint)local_94);
      local_f0 = local_94[0];
      puVar4 = (uint *)"[Start]FindContours support only 8uC1 and 32sC1 images";
      puVar2 = local_f8;
      do {
        puVar25 = puVar2;
        uVar11 = puVar4[1];
        uVar16 = puVar4[2];
        uVar22 = puVar4[3];
        bVar26 = puVar4 != (uint *)0x411350;
        *puVar25 = *puVar4;
        puVar25[1] = uVar11;
        puVar25[2] = uVar16;
        puVar25[3] = uVar22;
        puVar4 = puVar4 + 4;
        puVar2 = puVar25 + 4;
      } while (bVar26);
      puVar25[4] = 0x67616d69;
      *(undefined2 *)(puVar25 + 5) = 0x7365;
      local_f4 = local_94[0];
      *(char *)((int)local_f8 + local_94[0]) = '\0';
      local_100 = 0x13;
      local_e0 = local_d8;
      local_e0 = (uint *)std::__cxx11::string::_M_create((uint *)&local_e0,(uint)&local_100);
      local_d8[0] = local_100;
      *local_e0 = 0x74537663;
      local_e0[2] = 0x43646e69;
      *(undefined2 *)(local_e0 + 4) = 0x7275;
      *(char *)((int)local_e0 + 0x12) = 's';
      local_e0[1] = 0x46747261;
      local_e0[3] = 0x6f746e6f;
      local_dc = local_100;
      *(char *)((int)local_e0 + local_100) = '\0';
      local_fc = 0x66;
      local_c8 = local_c0;
      local_c8 = (int *)std::__cxx11::string::_M_create((uint *)&local_c8,(uint)&local_fc);
      local_c0[0] = local_fc;
      memcpy(local_c8,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/contours.cpp"
             ,0x66);
      local_c4 = local_fc;
      *(char *)((int)local_c8 + local_fc) = '\0';
      FUN_002bfcc8(local_94,0xffffff2e,&local_f8,&local_e0);
      FUN_002c01e0(local_94);
      FUN_002bfaa0(local_94);
      if (local_c8 != local_c0) {
        operator_delete(local_c8);
      }
      if (local_e0 != local_d8) {
        operator_delete(local_e0);
      }
      if (local_f8 != &local_f0) {
        operator_delete(local_f8);
      }
    }
  }
  else {
    bVar26 = param_6 == 3;
    if ((int)param_6 < 4) {
      bVar26 = (*puVar3 & 0xffe) == 0;
    }
    if (!bVar26) {
      bVar26 = false;
      if (param_6 != 4) {
        bVar26 = true;
      }
      goto LAB_00357cec;
    }
  }
  uVar16 = puVar3[6];
  uVar22 = puVar3[1];
  uVar11 = puVar3[5];
  __s = (void *)puVar3[4];
  if (param_7 < 5) {
    if (param_7 == 0) {
      iVar17 = 0x40;
    }
    else {
      iVar17 = 0x58;
    }
  }
  else {
    local_100 = 0x13;
    local_f4 = 0;
    local_f0 = local_f0 & 0xffffff00;
    local_f8 = &local_f0;
    local_e0 = local_d8;
    local_e0 = (uint *)std::__cxx11::string::_M_create((uint *)&local_e0,(uint)&local_100);
    local_d8[0] = local_100;
    *local_e0 = 0x74537663;
    local_e0[2] = 0x43646e69;
    *(undefined2 *)(local_e0 + 4) = 0x7275;
    *(char *)((int)local_e0 + 0x12) = 's';
    local_e0[1] = 0x46747261;
    local_e0[3] = 0x6f746e6f;
    local_dc = local_100;
    *(char *)((int)local_e0 + local_100) = '\0';
    local_fc = 0x66;
    local_c8 = local_c0;
    local_c8 = (int *)std::__cxx11::string::_M_create((uint *)&local_c8,(uint)&local_fc);
    local_c0[0] = local_fc;
    memcpy(local_c8,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/contours.cpp"
           ,0x66);
    local_c4 = local_fc;
    *(char *)((int)local_c8 + local_fc) = '\0';
    FUN_002bfcc8(local_94,0xffffff2d,&local_f8,&local_e0);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
    if (local_c8 != local_c0) {
      operator_delete(local_c8);
    }
    if (local_e0 != local_d8) {
      operator_delete(local_e0);
    }
    if (local_f8 != &local_f0) {
      operator_delete(local_f8);
    }
    iVar17 = 0x58;
  }
  if ((int)param_5 < iVar17) {
    local_100 = 0x13;
    local_f4 = 0;
    local_f0 = local_f0 & 0xffffff00;
    local_f8 = &local_f0;
    local_e0 = local_d8;
    local_e0 = (uint *)std::__cxx11::string::_M_create((uint *)&local_e0,(uint)&local_100);
    local_d8[0] = local_100;
    *local_e0 = 0x74537663;
    local_e0[2] = 0x43646e69;
    *(undefined2 *)(local_e0 + 4) = 0x7275;
    *(char *)((int)local_e0 + 0x12) = 's';
    local_e0[1] = 0x46747261;
    local_e0[3] = 0x6f746e6f;
    local_dc = local_100;
    *(char *)((int)local_e0 + local_100) = '\0';
    local_fc = 0x66;
    local_c8 = local_c0;
    local_c8 = (int *)std::__cxx11::string::_M_create((uint *)&local_c8,(uint)&local_fc);
    local_c0[0] = local_fc;
    memcpy(local_c8,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/contours.cpp"
           ,0x66);
    local_c4 = local_fc;
    *(char *)((int)local_c8 + local_fc) = '\0';
    FUN_002bfcc8(local_94,0xffffff37,&local_f8,&local_e0);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
    if (local_c8 != local_c0) {
      operator_delete(local_c8);
    }
    if (local_e0 != local_d8) {
      operator_delete(local_e0);
    }
    if (local_f8 != &local_f0) {
      operator_delete(local_f8);
    }
  }
  puVar4 = (uint *)thunk_FUN_0027f95c(0x314);
  puVar21 = (undefined1 *)((int)__s + uVar22);
  memset(puVar4,0,0x314);
  uVar23 = uVar11 - 1;
  puVar4[10] = (uint)__s;
  puVar4[0xc] = uVar22;
  puVar4[1] = param_4;
  *puVar4 = param_4;
  puVar4[0xe] = uVar23;
  puVar4[0x3d] = param_6;
  puVar4[0xd] = uVar16 - 1;
  puVar4[0xb] = (uint)puVar21;
  puVar4[0xf] = param_8;
  puVar4[0x10] = param_9;
  puVar4[0x28] = uVar16;
  puVar4[0x29] = uVar11;
  puVar4[0x3b] = param_7;
  puVar4[0x3c] = param_7;
  puVar4[0x15] = 2;
  puVar4[0x25] = (uint)(puVar4 + 0x2d);
  puVar4[0x2d] = 0x8000;
  puVar4[0x12] = 1;
  puVar4[0x11] = 1;
  puVar4[0x14] = 1;
  puVar4[0x2c] = 1;
  puVar4[0x13] = 0;
  puVar4[0x23] = 0;
  puVar4[0x24] = 0;
  puVar4[0x26] = 0;
  puVar4[0x27] = 0;
  puVar4[0x16] = 0;
  puVar4[0x3e] = 0;
  if (param_7 - 3 < 2) {
    puVar4[0x3b] = 0;
    puVar4[0x3f] = 0x5000;
    uVar5 = 0x40;
LAB_00357a6e:
    puVar4[0x40] = uVar5;
    puVar4[0x43] = param_5;
    puVar4[0x41] = 1;
    if (param_7 == 0) {
      puVar4[0x44] = 1;
      puVar4[0x3f] = 0x5000;
      puVar4[0x42] = 0x5000;
      FUN_002da154(param_4,puVar4 + 4);
      goto LAB_00357a9c;
    }
    puVar4[0x44] = 8;
    puVar4[0x3f] = 0x5000;
  }
  else {
    if (param_7 == 0) {
      puVar4[0x3f] = 0x5000;
      uVar5 = param_5;
      goto LAB_00357a6e;
    }
    puVar4[0x41] = 8;
    puVar4[0x44] = 8;
    puVar4[0x40] = param_5;
    puVar4[0x43] = param_5;
    puVar4[0x3f] = 0x500c;
  }
  puVar4[0x42] = 0x500c;
  FUN_002da154(param_4,puVar4 + 4);
  if (2 < (int)param_7) {
    uVar5 = FUN_002d9f0c(puVar4[1]);
    *puVar4 = uVar5;
  }
LAB_00357a9c:
  if (1 < (int)param_6) {
    uVar5 = FUN_002d9f0c(puVar4[1]);
    puVar4[2] = uVar5;
    uVar5 = FUN_002dd2f0(0,0x40,0x2c);
    puVar4[3] = uVar5;
  }
  if ((int)uVar22 < 0) {
    local_100 = 0x13;
    local_f0._0_1_ = 's';
    local_f0._1_1_ = 't';
    local_f0._2_1_ = 'e';
    local_f0._3_1_ = 'p';
    builtin_strncpy(acStack_ec," >= 0",6);
    local_f4 = 9;
    local_f8 = &local_f0;
    local_e0 = local_d8;
    local_e0 = (uint *)std::__cxx11::string::_M_create((uint *)&local_e0,(uint)&local_100);
    local_d8[0] = local_100;
    *local_e0 = 0x74537663;
    local_e0[2] = 0x43646e69;
    local_e0[1] = 0x46747261;
    *(undefined2 *)(local_e0 + 4) = 0x7275;
    local_e0[3] = 0x6f746e6f;
    *(char *)((int)local_e0 + 0x12) = 's';
    local_dc = local_100;
    *(char *)((int)local_e0 + local_100) = '\0';
    local_fc = 0x66;
    local_c8 = local_c0;
    local_c8 = (int *)std::__cxx11::string::_M_create((uint *)&local_c8,(uint)&local_fc);
    local_c0[0] = local_fc;
    memcpy(local_c8,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/contours.cpp"
           ,0x66);
    local_c4 = local_fc;
    *(char *)((int)local_c8 + local_fc) = '\0';
    FUN_002bfcc8(local_94,0xffffff29,&local_f8,&local_e0);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
    if (local_c8 != local_c0) {
      operator_delete(local_c8);
    }
    if (local_e0 != local_d8) {
      operator_delete(local_e0);
    }
    if (local_f8 != &local_f0) {
      operator_delete(local_f8);
    }
  }
  if ((int)uVar11 < 1) {
    local_94[0] = 0x10;
    local_f8 = &local_f0;
    local_f8 = (uint *)std::__cxx11::string::_M_create((uint *)&local_f8,(uint)local_94);
    local_f0 = local_94[0];
    *local_f8 = 0x657a6973;
    local_f8[1] = 0x6965682e;
    local_f8[2] = 0x20746867;
    local_f8[3] = 0x31203d3e;
    local_f4 = local_94[0];
    *(char *)((int)local_f8 + local_94[0]) = '\0';
    local_100 = 0x13;
    local_e0 = local_d8;
    local_e0 = (uint *)std::__cxx11::string::_M_create((uint *)&local_e0,(uint)&local_100);
    local_d8[0] = local_100;
    *local_e0 = 0x74537663;
    local_e0[1] = 0x46747261;
    local_e0[2] = 0x43646e69;
    *(undefined2 *)(local_e0 + 4) = 0x7275;
    local_e0[3] = 0x6f746e6f;
    *(char *)((int)local_e0 + 0x12) = 's';
    local_dc = local_100;
    *(char *)((int)local_e0 + local_100) = '\0';
    local_fc = 0x66;
    local_c8 = local_c0;
    local_c8 = (int *)std::__cxx11::string::_M_create((uint *)&local_c8,(uint)&local_fc);
    local_c0[0] = local_fc;
    memcpy(local_c8,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/contours.cpp"
           ,0x66);
    local_c4 = local_fc;
    *(char *)((int)local_c8 + local_fc) = '\0';
    FUN_002bfcc8(local_94,0xffffff29,&local_f8,&local_e0);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
    if (local_c8 != local_c0) {
      operator_delete(local_c8);
    }
    if (local_e0 != local_d8) {
      operator_delete(local_e0);
    }
    if (local_f8 != &local_f0) {
      operator_delete(local_f8);
    }
  }
  uVar11 = ((*puVar3 & 0xfff) >> 3) + 1 << (0xba50U >> (*puVar3 & 7) * 2 & 3);
  __n = uVar11 * uVar16;
  memset(__s,0,__n);
  memset((void *)(uVar22 * uVar23 + (int)__s),0,__n);
  if (1 < (int)uVar23) {
    iVar17 = __n - uVar11;
    puVar20 = puVar21 + iVar17;
    puVar24 = puVar21 + 4;
    uVar16 = -(int)puVar20;
    uVar5 = 1;
    do {
      if (uVar11 < 0xd || 0 < iVar17 + 4 && puVar20 < puVar24) {
        puVar10 = puVar20;
        puVar14 = puVar21;
        do {
          *puVar10 = 0;
          puVar15 = puVar14 + 1;
          *puVar14 = 0;
          puVar10 = puVar10 + 1;
          puVar14 = puVar15;
        } while (puVar15 != puVar21 + uVar11);
      }
      else {
        uVar6 = uVar16 & 3;
        if (uVar6 == 0) {
LAB_00357c02:
          local_128 = uVar6;
        }
        else {
          *puVar20 = 0;
          puVar24[-4] = 0;
          if (uVar6 == 1) goto LAB_00357c02;
          puVar20[1] = 0;
          puVar24[-3] = 0;
          if (uVar6 == 2) goto LAB_00357c02;
          puVar20[2] = 0;
          local_128 = 3;
          puVar24[-2] = 0;
        }
        uVar18 = (uVar11 - uVar6) - 4 >> 2;
        iVar12 = (uVar18 + 1) * 4;
        puVar9 = (undefined4 *)(puVar21 + iVar17 + uVar6);
        puVar7 = (undefined4 *)(puVar21 + uVar6);
        if (uVar18 - 8 < 0xfffffff6 || uVar18 == 0xfffffffe) {
          puVar8 = puVar7;
          uVar19 = 8;
          puVar1 = puVar9;
          while( true ) {
            puVar9 = puVar1 + 8;
            HintPreloadData(puVar1 + 0x1d);
            *puVar1 = 0;
            *puVar8 = 0;
            puVar1[1] = 0;
            puVar7 = puVar8 + 8;
            puVar8[1] = 0;
            puVar1[2] = 0;
            puVar8[2] = 0;
            puVar1[3] = 0;
            puVar8[3] = 0;
            puVar1[4] = 0;
            puVar8[4] = 0;
            puVar1[5] = 0;
            puVar8[5] = 0;
            puVar1[6] = 0;
            puVar8[6] = 0;
            puVar1[7] = 0;
            puVar8[7] = 0;
            if ((uVar18 - 8 & 0xfffffff8) + 0x10 == uVar19 + 8) break;
            puVar8 = puVar7;
            uVar19 = uVar19 + 8;
            puVar1 = puVar9;
          }
        }
        else {
          uVar19 = 0;
        }
        do {
          uVar19 = uVar19 + 1;
          *puVar9 = 0;
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
          puVar9 = puVar9 + 1;
        } while (uVar19 < uVar18 + 1);
        iVar13 = local_128 + iVar12;
        if (iVar12 != uVar11 - uVar6) {
          iVar12 = iVar13 + 1;
          puVar21[iVar13 + iVar17] = 0;
          puVar21[iVar13] = 0;
          if (iVar12 < (int)uVar11) {
            iVar13 = iVar13 + 2;
            puVar21[iVar17 + iVar12] = 0;
            puVar21[iVar12] = 0;
            if (iVar13 < (int)uVar11) {
              puVar21[iVar13 + iVar17] = 0;
              puVar21[iVar13] = 0;
            }
          }
        }
      }
      uVar5 = uVar5 + 1;
      puVar21 = puVar21 + uVar22;
      puVar20 = puVar20 + uVar22;
      puVar24 = puVar24 + uVar22;
      uVar16 = uVar16 - uVar22;
    } while (uVar5 != uVar23);
  }
  if ((*puVar3 & 0xfff) != 4) {
    FUN_003085d0(0,param_2,0,puVar3,puVar3,0);
  }
  return puVar4;
}

