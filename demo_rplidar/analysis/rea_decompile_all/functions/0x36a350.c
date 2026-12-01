// rea decompile_all
// name: FUN_0036a350
// address: 0x36a350
// body: available
// range: 0x36a350-0x36af4b inclusive
// range: 0x36af60-0x36af69 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0036a834) */
/* WARNING: Removing unreachable block (ram,0x0036a838) */
/* WARNING: Removing unreachable block (ram,0x0036a83e) */
/* WARNING: Removing unreachable block (ram,0x0036aed4) */
/* WARNING: Removing unreachable block (ram,0x0036a862) */
/* WARNING: Removing unreachable block (ram,0x0036a868) */
/* WARNING: Removing unreachable block (ram,0x0036a874) */
/* WARNING: Removing unreachable block (ram,0x0036a880) */

void FUN_0036a350(undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
                 int *param_5,int param_6,undefined4 param_7,undefined4 *param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  int **ppiVar12;
  int *piVar13;
  int local_390;
  int local_38c;
  int local_388;
  int iStack_384;
  undefined1 auStack_380 [20];
  int *local_36c;
  int local_368;
  int local_364 [4];
  int *local_354;
  int local_350;
  int local_34c [4];
  undefined4 local_33c;
  int local_338;
  int local_334;
  int local_330;
  int local_32c;
  int *local_328;
  undefined4 local_324;
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 local_318;
  uint *local_314;
  undefined4 *local_310;
  undefined4 auStack_30c [2];
  uint local_304;
  int local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  int *local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  uint *local_2dc;
  undefined4 *local_2d8;
  undefined4 auStack_2d4 [2];
  undefined4 local_2cc;
  int local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  int *local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  int local_2a4;
  undefined4 *local_2a0;
  undefined4 auStack_29c [2];
  undefined1 auStack_294 [56];
  undefined1 auStack_25c [56];
  uint local_224;
  int local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  int *local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 *local_1fc;
  undefined4 *local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  int local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  int *local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 *local_1c4;
  undefined4 *local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  int *local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  int *local_18c;
  undefined4 *local_188;
  undefined4 local_184;
  undefined4 local_180;
  int *local_17c;
  int *local_178;
  int *local_110;
  uint local_10c;
  int local_108;
  undefined4 local_104;
  undefined4 local_100;
  int *local_fc;
  int *local_f8;
  int *local_f4;
  int *local_f0;
  int *local_ec;
  undefined4 local_e8;
  undefined4 *local_e4;
  undefined4 *local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  int local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  int *local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 *local_ac;
  undefined4 *local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  int local_98;
  undefined4 local_94;
  undefined4 local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int *local_68;
  undefined4 *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  (**(code **)*param_4)(&local_33c,param_4,0xffffffff);
  if (local_32c == 0) {
    uVar8 = 3;
    piVar2 = (int *)0x3;
  }
  else {
    piVar2 = (int *)local_314[1];
    uVar8 = *local_314;
  }
  local_17c = (int *)*param_5;
  local_178 = (int *)param_5[1];
  ppiVar12 = &local_110;
  piVar13 = piVar2;
  local_110 = piVar2;
  local_10c = uVar8;
  FUN_00368494(&local_388,&local_17c);
  *param_5 = local_388;
  param_5[1] = iStack_384;
  if ((int)uVar8 <= iStack_384 || ((int)piVar2 <= local_388 || (local_388 < 0 || iStack_384 < 0))) {
    local_390 = 0x34;
    local_36c = local_364;
    local_36c = (int *)std::__cxx11::string::_M_create((uint *)&local_36c,(uint)&local_390);
    local_364[0] = local_390;
    piVar2 = (int *)"anchor.inside(Rect(0, 0, ksize.width, ksize.height))";
    piVar9 = local_36c;
    do {
      piVar10 = piVar9 + 4;
      iVar1 = piVar2[1];
      iVar3 = piVar2[2];
      iVar7 = piVar2[3];
      *piVar9 = *piVar2;
      piVar9[1] = iVar1;
      piVar9[2] = iVar3;
      piVar9[3] = iVar7;
      bVar11 = piVar2 != (int *)0x411fb0;
      piVar2 = piVar2 + 4;
      piVar9 = piVar10;
    } while (bVar11);
    *piVar10 = 0x29297468;
    local_368 = local_390;
    *(char *)((int)local_36c + local_390) = '\0';
    local_108._0_1_ = 'm';
    local_108._1_1_ = 'o';
    local_108._2_1_ = 'r';
    local_108._3_1_ = 'p';
    local_104 = 0x704f68;
    local_38c = 99;
    local_10c = 7;
    local_354 = local_34c;
    local_110 = &local_108;
    local_354 = (int *)std::__cxx11::string::_M_create((uint *)&local_354,(uint)&local_38c);
    local_34c[0] = local_38c;
    memcpy(local_354,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/morph.cpp"
           ,99);
    local_350 = local_38c;
    *(undefined1 *)((int)local_354 + local_38c) = 0;
    FUN_002bfcc8(&local_17c,0xffffff29,&local_36c,ppiVar12,&local_354,0x512);
    FUN_002c01e0(&local_17c);
    FUN_002bfaa0(&local_17c);
    if (local_354 != local_34c) {
      operator_delete(local_354);
    }
    if (local_110 != &local_108) {
      operator_delete(local_110);
    }
    if (local_36c != local_364) {
      operator_delete(local_36c);
    }
  }
  (**(code **)*param_2)(&local_304,param_2,0xffffffff);
  local_10c = *local_2dc;
  local_110 = (int *)local_2dc[1];
  (**(code **)(*param_3 + 0x40))
            (param_3,ppiVar12,local_304 & 0xfff,0xffffffff,0,0,ppiVar12,param_3,piVar13,param_2,
             param_1);
  (**(code **)*param_3)(&local_2cc,param_3,0xffffffff);
  if ((param_6 == 0) || (local_330 * local_334 == 1)) {
    FUN_002829f4(ppiVar12,&local_2cc);
    FUN_0029c588(&local_304,ppiVar12);
    if (local_2b8 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_2b8);
        iVar1 = *local_2b8;
        bVar11 = (bool)hasExclusiveAccess(local_2b8);
      } while (!bVar11);
      *local_2b8 = iVar1 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar1 == 1) {
        FUN_0028289c(&local_2cc);
      }
    }
    iVar1 = 0;
    local_2ac = 0;
    local_2b0 = 0;
    local_2b4 = 0;
    local_2bc = 0;
    if (0 < local_2c8) {
      puVar6 = (undefined4 *)(local_2a4 + -4);
      do {
        puVar6 = puVar6 + 1;
        *puVar6 = 0;
        iVar1 = iVar1 + 1;
      } while (iVar1 < local_2c8);
    }
    local_2b8 = (int *)0x0;
    if (local_2a0 != auStack_29c) {
      FUN_0027f94c();
    }
    if (local_2f0 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_2f0);
        iVar1 = *local_2f0;
        bVar11 = (bool)hasExclusiveAccess(local_2f0);
      } while (!bVar11);
      *local_2f0 = iVar1 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar1 == 1) {
        FUN_0028289c(&local_304);
      }
    }
    iVar1 = 0;
    local_2e4 = 0;
    local_2e8 = 0;
    local_2ec = 0;
    local_2f4 = 0;
    if (0 < local_300) {
      local_2dc = local_2dc + -1;
      do {
        local_2dc = local_2dc + 1;
        *local_2dc = 0;
        iVar1 = iVar1 + 1;
      } while (iVar1 < local_300);
    }
    local_2f0 = (int *)0x0;
    if (local_2d8 != auStack_2d4) {
      FUN_0027f94c();
    }
    if (local_328 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_328);
        iVar1 = *local_328;
        bVar11 = (bool)hasExclusiveAccess(local_328);
      } while (!bVar11);
      *local_328 = iVar1 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar1 == 1) {
        FUN_0028289c(&local_33c);
      }
    }
    iVar1 = 0;
    local_31c = 0;
    local_320 = 0;
    local_324 = 0;
    local_32c = 0;
    if (0 < local_338) {
      local_314 = local_314 + -1;
      do {
        local_314 = local_314 + 1;
        *local_314 = 0;
        iVar1 = iVar1 + 1;
      } while (iVar1 < local_338);
    }
    local_328 = (int *)0x0;
    if (local_310 == auStack_30c) {
      return;
    }
    FUN_0027f94c();
    return;
  }
  if (local_32c == 0) {
    local_17c = (int *)(param_6 * 2 + 1);
    local_110 = (int *)0xffffffff;
    local_10c = 0xffffffff;
    local_178 = local_17c;
    FUN_00369ea0(auStack_294,0,&local_17c,ppiVar12);
    FUN_0012aa90(&local_33c,auStack_294);
    FUN_00050150(auStack_294);
    *param_5 = param_6;
    param_5[1] = param_6;
    param_6 = 1;
  }
  else if (1 < param_6) {
    FUN_0028297c(auStack_380,&local_33c);
    iVar1 = FUN_00297fdc(auStack_380);
    if (iVar1 == local_330 * local_334) {
      local_17c = (int *)((param_6 + -1) * ((int)piVar13 + -1) + (int)piVar13);
      local_178 = (int *)((param_6 + -1) * (uVar8 - 1) + uVar8);
      local_110 = (int *)(*param_5 * param_6);
      local_10c = param_5[1] * param_6;
      *param_5 = (int)local_110;
      param_5[1] = local_10c;
      FUN_00369ea0(auStack_25c,0,&local_17c,ppiVar12);
      FUN_0012aa90(&local_33c,auStack_25c);
      param_6 = 1;
      FUN_00050150(auStack_25c);
    }
  }
  puVar6 = &local_1f4;
  local_218 = local_2f8;
  local_21c = local_2fc;
  local_1fc = &local_21c;
  local_214 = local_2f4;
  local_20c = local_2ec;
  local_208 = local_2e8;
  local_224 = local_304;
  local_204 = local_2e4;
  local_200 = local_2e0;
  local_210 = local_2f0;
  local_220 = local_300;
  local_1f0 = 0;
  local_17c = (int *)0x0;
  local_1f4 = 0;
  local_178 = (int *)0x1;
  if (local_2f0 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_2f0);
      bVar11 = (bool)hasExclusiveAccess(local_2f0);
    } while (!bVar11);
    *local_2f0 = *local_2f0 + 1;
    DataMemoryBarrier(0x1b);
  }
  local_1f8 = puVar6;
  if (local_300 < 3) {
    local_1f4 = *local_2d8;
    local_1f0 = local_2d8[1];
  }
  else {
    local_220 = 0;
    FUN_00288510(&local_224,&local_304);
  }
  local_1e4 = local_2c4;
  local_1e0 = local_2c0;
  local_1dc = local_2bc;
  local_1d4 = local_2b4;
  local_1d0 = local_2b0;
  local_1cc = local_2ac;
  local_1ec = local_2cc;
  local_1c8 = local_2a8;
  local_1c4 = &local_1e4;
  local_1d8 = local_2b8;
  local_1e8 = local_2c8;
  local_1b8 = 0;
  local_1bc = 0;
  if (local_2b8 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_2b8);
      bVar11 = (bool)hasExclusiveAccess(local_2b8);
    } while (!bVar11);
    *local_2b8 = *local_2b8 + 1;
    DataMemoryBarrier(0x1b);
  }
  local_1c0 = &local_1bc;
  if (local_2c8 < 3) {
    local_1bc = *local_2a0;
    local_1b8 = local_2a0[1];
  }
  else {
    local_1e8 = 0;
    FUN_00288510(&local_1ec,&local_2cc);
  }
  puVar5 = &local_184;
  local_1ac = local_334;
  local_1a4 = local_32c;
  local_1a8 = local_330;
  local_198 = local_320;
  local_19c = local_324;
  local_190 = local_318;
  local_18c = &local_1ac;
  local_194 = local_31c;
  local_1b4 = local_33c;
  local_1a0 = local_328;
  local_1b0 = local_338;
  local_180 = 0;
  local_184 = 0;
  if (local_328 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_328);
      bVar11 = (bool)hasExclusiveAccess(local_328);
    } while (!bVar11);
    *local_328 = *local_328 + 1;
    DataMemoryBarrier(0x1b);
  }
  local_188 = puVar5;
  if (local_338 < 3) {
    local_184 = *local_310;
    local_180 = local_310[1];
  }
  else {
    local_1b0 = 0;
    FUN_00288510(&local_1b4,&local_33c);
  }
  local_e4 = &local_104;
  local_e0 = &local_dc;
  local_ac = &local_cc;
  local_a8 = &local_a4;
  iVar1 = *param_5;
  iVar3 = param_5[1];
  uStack_3c = param_8[3];
  local_68 = &local_88;
  uStack_44 = param_8[1];
  local_48 = *param_8;
  uStack_40 = param_8[2];
  local_64 = &local_60;
  local_38 = param_8[4];
  uStack_34 = param_8[5];
  uStack_30 = param_8[6];
  uStack_2c = param_8[7];
  if (local_210 == (int *)0x0) {
    local_ec = local_210;
  }
  else {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_210);
      bVar11 = (bool)hasExclusiveAccess(local_210);
    } while (!bVar11);
    *local_210 = *local_210 + 1;
    DataMemoryBarrier(0x1b);
    local_ec = (int *)0x0;
  }
  if (local_220 < 3) {
    local_54 = 0;
    local_58 = 0;
    local_5c = 0;
    local_60 = 0;
    local_6c = 0;
    local_70 = 0;
    local_74 = 0;
    local_78 = 0;
    local_7c = (int *)0x0;
    local_80 = 0;
    local_84 = 0;
    local_88 = 0;
    local_8c = 0;
    local_90 = 0x42ff0000;
    local_a0 = 0;
    local_a4 = 0;
    local_b0 = 0;
    local_b4 = 0;
    local_b8 = 0;
    local_bc = 0;
    local_c0 = (int *)0x0;
    local_c4 = 0;
    local_c8 = 0;
    local_cc = 0;
    local_d0 = 0;
    local_d4 = 0x42ff0000;
    local_110 = (int *)&DAT_004668bc;
    local_100 = local_218;
    local_104 = local_21c;
    local_dc = *local_1f8;
    local_d8 = local_1f8[1];
    local_10c = local_224;
    local_108 = local_220;
  }
  else {
    local_10c = local_224;
    local_54 = 0;
    local_58 = 0;
    local_5c = 0;
    local_60 = 0;
    local_6c = 0;
    local_70 = 0;
    local_74 = 0;
    local_78 = 0;
    local_7c = (int *)0x0;
    local_80 = 0;
    local_84 = 0;
    local_88 = 0;
    local_8c = 0;
    local_90 = 0x42ff0000;
    local_a0 = 0;
    local_a4 = 0;
    local_b0 = 0;
    local_b4 = 0;
    local_b8 = 0;
    local_bc = 0;
    local_c0 = (int *)0x0;
    local_c4 = 0;
    local_c8 = 0;
    local_cc = 0;
    local_d0 = 0;
    local_d4 = 0x42ff0000;
    local_d8 = 0;
    local_dc = 0;
    local_e8 = 0;
    local_100 = 0;
    local_104 = 0;
    local_108 = 0;
    local_110 = (int *)&DAT_004668bc;
    local_f8 = (int *)0x0;
    local_fc = local_ec;
    local_f4 = local_ec;
    local_f0 = local_ec;
    FUN_00288510(&local_10c,&local_224);
  }
  local_f4 = (int *)local_20c;
  local_f0 = (int *)local_208;
  local_ec = (int *)local_204;
  local_fc = (int *)local_214;
  local_f8 = local_210;
  local_e8 = local_200;
  if (local_1d8 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_1d8);
      bVar11 = (bool)hasExclusiveAccess(local_1d8);
    } while (!bVar11);
    *local_1d8 = *local_1d8 + 1;
    DataMemoryBarrier(0x1b);
  }
  if (local_c0 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_c0);
      iVar7 = *local_c0;
      bVar11 = (bool)hasExclusiveAccess(local_c0);
    } while (!bVar11);
    *local_c0 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      FUN_0028289c(&local_d4);
    }
  }
  iVar7 = 0;
  local_b4 = 0;
  local_b8 = 0;
  local_bc = 0;
  local_c4 = 0;
  if (local_d0 < 1) {
LAB_0036a92e:
    local_d4 = local_1ec;
    if (2 < local_1e8) goto LAB_0036a938;
    local_d0 = local_1e8;
    local_c8 = local_1e0;
    local_cc = local_1e4;
    *local_a8 = *local_1c0;
    local_a8[1] = local_1c0[1];
  }
  else {
    puVar4 = local_ac + -1;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_d0);
    if (local_d0 < 3) goto LAB_0036a92e;
LAB_0036a938:
    local_d4 = local_1ec;
    local_c0 = (int *)0x0;
    FUN_00288510(&local_d4,&local_1ec);
  }
  local_98 = param_6;
  local_c4 = local_1dc;
  local_b8 = local_1d0;
  local_bc = local_1d4;
  local_c0 = local_1d8;
  local_9c = 1;
  local_b4 = local_1cc;
  local_b0 = local_1c8;
  if (local_1a0 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_1a0);
      bVar11 = (bool)hasExclusiveAccess(local_1a0);
    } while (!bVar11);
    *local_1a0 = *local_1a0 + 1;
    DataMemoryBarrier(0x1b);
  }
  local_94 = param_1;
  if (local_7c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_7c);
      iVar7 = *local_7c;
      bVar11 = (bool)hasExclusiveAccess(local_7c);
    } while (!bVar11);
    *local_7c = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 1) {
      FUN_0028289c(&local_90);
    }
  }
  iVar7 = 0;
  local_70 = 0;
  local_74 = 0;
  local_78 = 0;
  local_80 = 0;
  if (local_8c < 1) {
LAB_0036a9e4:
    local_90 = local_1b4;
    if (local_1b0 < 3) {
      local_8c = local_1b0;
      local_84 = local_1a8;
      local_88 = local_1ac;
      *local_64 = *local_188;
      local_64[1] = local_188[1];
      goto LAB_0036aa00;
    }
  }
  else {
    piVar2 = local_68 + -1;
    do {
      piVar2 = piVar2 + 1;
      *piVar2 = 0;
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_8c);
    if (local_8c < 3) goto LAB_0036a9e4;
  }
  local_90 = local_1b4;
  local_7c = (int *)0x0;
  FUN_00288510(&local_90,&local_1b4);
LAB_0036aa00:
  local_80 = local_1a4;
  local_50 = param_7;
  local_4c = param_7;
  local_7c = local_1a0;
  local_78 = local_19c;
  local_74 = local_198;
  local_70 = local_194;
  local_6c = local_190;
  local_58 = iVar1;
  local_54 = iVar3;
  FUN_002adfb0(0,&local_17c,ppiVar12);
  local_110 = (int *)&DAT_004668bc;
  FUN_00050150(&local_90);
  FUN_00050150(&local_d4);
  FUN_00050150(&local_10c);
  FUN_002adfac(ppiVar12);
  if (local_1a0 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_1a0);
      iVar1 = *local_1a0;
      bVar11 = (bool)hasExclusiveAccess(local_1a0);
    } while (!bVar11);
    *local_1a0 = iVar1 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar1 == 1) {
      FUN_0028289c(&local_1b4);
    }
  }
  iVar1 = 0;
  local_194 = 0;
  local_198 = 0;
  local_19c = 0;
  local_1a4 = 0;
  if (0 < local_1b0) {
    piVar2 = local_18c + -1;
    do {
      piVar2 = piVar2 + 1;
      *piVar2 = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_1b0);
  }
  local_1a0 = (int *)0x0;
  if (local_188 != puVar5) {
    FUN_0027f94c();
  }
  if (local_1d8 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_1d8);
      iVar1 = *local_1d8;
      bVar11 = (bool)hasExclusiveAccess(local_1d8);
    } while (!bVar11);
    *local_1d8 = iVar1 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar1 == 1) {
      FUN_0028289c(&local_1ec);
    }
  }
  iVar1 = 0;
  local_1cc = 0;
  local_1d0 = 0;
  local_1d4 = 0;
  local_1dc = 0;
  if (0 < local_1e8) {
    puVar5 = local_1c4 + -1;
    do {
      puVar5 = puVar5 + 1;
      *puVar5 = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_1e8);
  }
  local_1d8 = (int *)0x0;
  if (local_1c0 != &local_1bc) {
    FUN_0027f94c();
  }
  if (local_210 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_210);
      iVar1 = *local_210;
      bVar11 = (bool)hasExclusiveAccess(local_210);
    } while (!bVar11);
    *local_210 = iVar1 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar1 == 1) {
      FUN_0028289c(&local_224);
    }
  }
  iVar1 = 0;
  local_204 = 0;
  local_208 = 0;
  local_20c = 0;
  local_214 = 0;
  if (0 < local_220) {
    puVar5 = local_1fc + -1;
    do {
      puVar5 = puVar5 + 1;
      *puVar5 = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_220);
  }
  local_210 = (int *)0x0;
  if (local_1f8 != puVar6) {
    FUN_0027f94c();
  }
  if (local_2b8 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_2b8);
      iVar1 = *local_2b8;
      bVar11 = (bool)hasExclusiveAccess(local_2b8);
    } while (!bVar11);
    *local_2b8 = iVar1 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar1 == 1) {
      FUN_0028289c(&local_2cc);
    }
  }
  iVar1 = 0;
  local_2ac = 0;
  local_2b0 = 0;
  local_2b4 = 0;
  local_2bc = 0;
  if (0 < local_2c8) {
    puVar6 = (undefined4 *)(local_2a4 + -4);
    do {
      puVar6 = puVar6 + 1;
      *puVar6 = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_2c8);
  }
  local_2b8 = (int *)0x0;
  if (local_2a0 != auStack_29c) {
    FUN_0027f94c();
  }
  if (local_2f0 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_2f0);
      iVar1 = *local_2f0;
      bVar11 = (bool)hasExclusiveAccess(local_2f0);
    } while (!bVar11);
    *local_2f0 = iVar1 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar1 == 1) {
      FUN_0028289c(&local_304);
    }
  }
  iVar1 = 0;
  local_2e4 = 0;
  local_2e8 = 0;
  local_2ec = 0;
  local_2f4 = 0;
  if (0 < local_300) {
    local_2dc = local_2dc + -1;
    do {
      local_2dc = local_2dc + 1;
      *local_2dc = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_300);
  }
  local_2f0 = (int *)0x0;
  if (local_2d8 != auStack_2d4) {
    FUN_0027f94c();
  }
  if (local_328 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_328);
      iVar1 = *local_328;
      bVar11 = (bool)hasExclusiveAccess(local_328);
    } while (!bVar11);
    *local_328 = iVar1 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar1 == 1) {
      FUN_0028289c(&local_33c);
    }
  }
  iVar1 = 0;
  local_31c = 0;
  local_320 = 0;
  local_324 = 0;
  local_32c = 0;
  if (0 < local_338) {
    local_314 = local_314 + -1;
    do {
      local_314 = local_314 + 1;
      *local_314 = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_338);
  }
  local_328 = (int *)0x0;
  if (local_310 != auStack_30c) {
    FUN_0027f94c();
  }
  return;
}

