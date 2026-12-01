// rea decompile_all
// name: FUN_00305fe0
// address: 0x305fe0
// body: available
// range: 0x305fe0-0x3062ad inclusive
// range: 0x3062cc-0x306ca7 inclusive
// range: 0x306cc8-0x306ce7 inclusive
// range: 0x306d3a-0x306d43 inclusive
// range: 0x306d4c-0x306d53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003064d6) */
/* WARNING: Removing unreachable block (ram,0x003064da) */
/* WARNING: Removing unreachable block (ram,0x003064e0) */
/* WARNING: Removing unreachable block (ram,0x00306c42) */
/* WARNING: Removing unreachable block (ram,0x00306504) */
/* WARNING: Removing unreachable block (ram,0x0030650a) */
/* WARNING: Removing unreachable block (ram,0x00306516) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00305fe0(undefined4 *param_1,int *param_2,uint param_3)

{
  undefined4 *puVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int *piVar10;
  char *pcVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint in_fpscr;
  double in_d0;
  double dVar18;
  double dVar19;
  undefined4 extraout_s1;
  undefined8 uVar20;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined8 in_d1;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  ulonglong *local_690;
  int local_670;
  int local_66c;
  int local_668;
  int *local_664;
  int local_660;
  int local_65c [4];
  int *local_64c;
  int local_648;
  int local_644 [4];
  int *local_634;
  int local_630;
  int local_62c [4];
  uint local_61c;
  int local_618;
  char local_614 [4];
  undefined4 local_610;
  byte *local_60c;
  int *local_608;
  undefined4 local_604;
  undefined4 local_600;
  undefined4 local_5fc;
  undefined4 local_5f8;
  uint *local_5f4;
  int *local_5f0;
  int local_5ec [2];
  undefined4 local_5e4;
  int local_5e0;
  int local_5dc;
  int local_5d8;
  undefined4 local_5d4;
  int *local_5d0;
  undefined4 local_5cc;
  undefined4 local_5c8;
  undefined4 local_5c4;
  undefined4 local_5c0;
  int local_5bc;
  undefined4 *local_5b8;
  undefined4 auStack_5b4 [2];
  uint local_5ac;
  int local_5a8;
  char local_5a4 [4];
  undefined4 local_5a0;
  byte *local_59c;
  int *local_598;
  undefined4 local_594;
  undefined4 local_590;
  undefined4 local_58c;
  undefined4 local_588;
  char *local_584;
  int *local_580;
  int local_57c;
  int local_578;
  undefined4 local_574;
  int local_570;
  int local_56c;
  int local_568;
  undefined4 local_564;
  int *local_560;
  undefined4 local_55c;
  undefined4 local_558;
  undefined4 local_554;
  undefined4 local_550;
  int *local_54c;
  undefined4 *local_548;
  undefined4 local_544;
  undefined4 local_540;
  undefined1 *local_53c;
  undefined4 local_538;
  undefined1 local_534 [100];
  ulonglong local_4d0 [13];
  undefined4 uStack_464;
  uint *local_460;
  uint local_45c [2];
  char local_454 [4];
  undefined4 local_450;
  byte *local_44c [7];
  int *local_430;
  int local_42c [7];
  int *local_410;
  undefined4 local_40c;
  undefined4 local_408;
  undefined4 local_404;
  undefined4 local_400;
  int *local_3fc;
  undefined4 *local_3f8;
  undefined4 local_3f4;
  undefined4 local_3f0;
  double local_3e8;
  undefined8 local_3e0;
  uint local_3d8;
  undefined4 uStack_84;
  undefined4 local_80 [7];
  undefined4 auStack_64 [2];
  
  uVar14 = param_3 & 7;
  (**(code **)*param_1)(&local_61c,param_1,0xffffffff);
  if ((int)(param_3 << 0x1c) < 0) {
    if ((local_61c & 0xfff) != 0) {
      local_670 = 0x15;
      local_664 = local_65c;
      local_664 = (int *)std::__cxx11::string::_M_create((uint *)&local_664,(uint)&local_670);
      local_65c[0] = local_670;
      local_664[2] = 0x3d202928;
      *local_664 = 0x2e637273;
      *(char *)(local_664 + 5) = '1';
      local_664[3] = 0x5643203d;
      local_664[1] = 0x65707974;
      local_664[4] = 0x4355385f;
      local_660 = local_670;
      *(char *)((int)local_664 + local_670) = '\0';
      local_45c[1]._0_1_ = 't';
      local_45c[1]._1_1_ = 'h';
      local_45c[1]._2_1_ = 'r';
      local_45c[1]._3_1_ = 'e';
      builtin_strncpy(local_454,"shol",4);
      local_450._0_1_ = 100;
      local_450._1_1_ = 0;
      local_45c[0] = 9;
      local_66c = 100;
      local_64c = local_644;
      local_460 = local_45c + 1;
      local_64c = (int *)std::__cxx11::string::_M_create((uint *)&local_64c,(uint)&local_66c);
      local_644[0] = local_66c;
      memcpy(local_64c,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/thresh.cpp"
             ,100);
      local_648 = local_66c;
      *(undefined1 *)((int)local_64c + local_66c) = 0;
      FUN_002bfcc8(&local_53c,0xffffff29,&local_664,&local_460,&local_64c,0x2ce);
      FUN_002c01e0(&local_53c);
      FUN_002bfaa0(&local_53c);
      if (local_64c != local_644) {
        operator_delete(local_64c);
      }
      if (local_460 != local_45c + 1) {
        operator_delete(local_460);
      }
      if (local_664 != local_65c) {
        operator_delete(local_664);
      }
    }
    uVar15 = local_5f4[1];
    uVar16 = *local_5f4;
    if ((local_61c & 0x4000) == 0) {
      memset(&local_460,0,0x400);
      if (0 < (int)uVar16) goto LAB_00306052;
    }
    else {
      uVar15 = uVar16 * uVar15;
      uVar16 = 1;
      memset(&local_460,0,0x400);
LAB_00306052:
      iVar17 = (uVar15 - 4 & 0xfffffffc) + 4;
      iVar4 = 0;
      pbVar6 = local_60c;
      do {
        if ((int)uVar15 < 4) {
          iVar7 = 0;
        }
        else {
          pbVar9 = pbVar6;
          do {
            pbVar13 = pbVar9 + 4;
            bVar2 = pbVar9[1];
            (&local_460)[*pbVar9] = (uint *)((int)(&local_460)[*pbVar9] + 1);
            (&local_460)[bVar2] = (uint *)((int)(&local_460)[bVar2] + 1);
            bVar2 = pbVar9[3];
            (&local_460)[pbVar9[2]] = (uint *)((int)(&local_460)[pbVar9[2]] + 1);
            (&local_460)[bVar2] = (uint *)((int)(&local_460)[bVar2] + 1);
            pbVar9 = pbVar13;
          } while (pbVar6 + iVar17 != pbVar13);
          iVar7 = iVar17;
        }
        if (iVar7 < (int)uVar15) {
          pbVar9 = pbVar6 + iVar7;
          do {
            pbVar13 = pbVar9 + 1;
            (&local_460)[*pbVar9] = (uint *)((int)(&local_460)[*pbVar9] + 1);
            pbVar9 = pbVar13;
          } while (pbVar6 + uVar15 != pbVar13);
        }
        iVar4 = iVar4 + 1;
        pbVar6 = pbVar6 + local_5ec[0];
      } while (iVar4 < (int)uVar16);
    }
    dVar36 = 0.0;
    puVar12 = &local_404;
    iVar4 = 0;
    dVar28 = (double)VectorSignedToFloat(uVar16 * uVar15,(byte)(in_fpscr >> 0x16) & 3);
    do {
      iVar17 = iVar4 + 7;
      dVar18 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      dVar22 = (double)VectorSignedToFloat(puVar12[-0x17],(byte)(in_fpscr >> 0x16) & 3);
      dVar29 = (double)VectorSignedToFloat(iVar4 + 1,(byte)(in_fpscr >> 0x16) & 3);
      dVar25 = (double)VectorSignedToFloat(puVar12[-0x16],(byte)(in_fpscr >> 0x16) & 3);
      dVar31 = (double)VectorSignedToFloat(iVar4 + 2,(byte)(in_fpscr >> 0x16) & 3);
      dVar33 = (double)VectorSignedToFloat(puVar12[-0x15],(byte)(in_fpscr >> 0x16) & 3);
      dVar21 = (double)VectorSignedToFloat(iVar4 + 3,(byte)(in_fpscr >> 0x16) & 3);
      iVar7 = iVar4 + 5;
      dVar19 = (double)VectorSignedToFloat(puVar12[-0x14],(byte)(in_fpscr >> 0x16) & 3);
      dVar24 = (double)VectorSignedToFloat(iVar4 + 4,(byte)(in_fpscr >> 0x16) & 3);
      dVar23 = (double)VectorSignedToFloat(puVar12[-0x13],(byte)(in_fpscr >> 0x16) & 3);
      iVar8 = iVar4 + 6;
      iVar4 = iVar4 + 8;
      dVar26 = (double)VectorSignedToFloat(puVar12[-0x12],(byte)(in_fpscr >> 0x16) & 3);
      dVar27 = (double)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
      dVar35 = (double)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      dVar30 = (double)VectorSignedToFloat(puVar12[-0x11],(byte)(in_fpscr >> 0x16) & 3);
      puVar1 = puVar12 + -0x10;
      dVar34 = (double)VectorSignedToFloat(iVar17,(byte)(in_fpscr >> 0x16) & 3);
      HintPreloadData(puVar12);
      puVar12 = puVar12 + 8;
      dVar32 = (double)VectorSignedToFloat(*puVar1,(byte)(in_fpscr >> 0x16) & 3);
      dVar36 = dVar36 + dVar22 * dVar18 + dVar25 * dVar29 + dVar33 * dVar31 + dVar19 * dVar21 +
               dVar23 * dVar24 + dVar26 * dVar27 + dVar30 * dVar35 + dVar32 * dVar34;
    } while (iVar4 != 0xf8);
    puVar12 = &uStack_84;
    iVar4 = 0xf8;
    do {
      puVar12 = puVar12 + 1;
      iVar17 = iVar4 + 1;
      dVar18 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      dVar19 = (double)VectorSignedToFloat(*puVar12,(byte)(in_fpscr >> 0x16) & 3);
      dVar36 = dVar36 + dVar19 * dVar18;
      iVar4 = iVar17;
    } while (iVar17 != 0x100);
    dVar18 = 0.0;
    puVar12 = &uStack_464;
    iVar4 = 0;
    dVar19 = dVar18;
    dVar21 = dVar18;
    in_d0 = dVar18;
    do {
      puVar12 = puVar12 + 1;
      dVar19 = dVar19 * dVar21;
      dVar23 = (double)VectorSignedToFloat(*puVar12,(byte)(in_fpscr >> 0x16) & 3);
      dVar23 = dVar23 * (1.0 / dVar28);
      dVar21 = dVar21 + dVar23;
      dVar22 = 1.0 - dVar21;
      uVar15 = in_fpscr & 0xfffffff;
      if (dVar21 <= dVar22) {
        dVar24 = dVar21;
      }
      else {
        dVar24 = dVar22;
      }
      in_fpscr = uVar15;
      if (1.1920928955078125e-07 <= dVar24) {
        if (dVar22 <= dVar21) {
          dVar24 = dVar21;
        }
        else {
          dVar24 = dVar22;
        }
        uVar16 = uVar15 | (uint)(dVar24 < 0.9999998807907104) << 0x1f |
                 (uint)(dVar24 == 0.9999998807907104) << 0x1e;
        in_fpscr = uVar16 | (uint)NAN(dVar24) << 0x1c;
        bVar2 = (byte)(uVar16 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          dVar24 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
          dVar19 = (dVar19 + dVar23 * dVar24) / dVar21;
          dVar23 = dVar19 - ((1.0 / dVar28) * dVar36 - dVar21 * dVar19) / dVar22;
          dVar23 = dVar21 * dVar22 * dVar23 * dVar23;
          uVar15 = uVar15 | (uint)(dVar23 < dVar18) << 0x1f | (uint)(dVar23 == dVar18) << 0x1e;
          in_fpscr = uVar15 | (uint)(NAN(dVar23) || NAN(dVar18)) << 0x1c;
          bVar2 = (byte)(uVar15 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            dVar18 = dVar23;
            in_d0 = dVar24;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (auStack_64 != puVar12);
  }
  local_45c[0] = *local_5f4;
  local_460 = (uint *)local_5f4[1];
  (**(code **)(*param_2 + 0x40))(param_2,&local_460,local_61c & 0xfff,0xffffffff,0,0);
  (**(code **)*param_2)(&local_5e4,param_2,0xffffffff);
  uVar15 = local_61c & 7;
  uVar5 = extraout_s1;
  if (uVar15 == 0) {
    uVar15 = VectorFloatToSigned(in_d1,(byte)(in_fpscr >> 0x16) & 3);
    dVar28 = (double)VectorSignedToFloat((int)(longlong)in_d0,(byte)(in_fpscr >> 0x16) & 3);
    in_fpscr = in_fpscr & 0xfffffff;
    uVar16 = (int)(longlong)in_d0 - (uint)(in_d0 < dVar28);
    if (uVar14 == 2) {
      uVar15 = uVar16;
    }
    in_d0 = (double)VectorSignedToFloat(uVar16,(byte)(in_fpscr >> 0x16) & 3);
    if (uVar15 < 0x100) {
      uVar15 = uVar15 & 0xff;
    }
    else if ((int)uVar15 < 1) {
      uVar15 = 0;
    }
    else {
      uVar15 = 0xff;
    }
    if (uVar16 < 0xff) {
      in_d1 = VectorSignedToFloat(uVar15,(byte)(in_fpscr >> 0x16) & 3);
      goto LAB_0030636a;
    }
    if (uVar14 < 2) {
      if (uVar14 != 0) {
        if (0xfe < (int)uVar16) goto LAB_00306c28;
        goto LAB_0030697e;
      }
      if (0xfe < (int)uVar16) goto LAB_0030697e;
LAB_00306c28:
      local_4d0[0] = VectorSignedToFloat(uVar15,(byte)(in_fpscr >> 0x16) & 3);
    }
    else {
      uVar15 = uVar16 >> 0x1f;
      if ((uVar14 - 2 & 0xfffffffd) != 0) {
        uVar15 = 0;
      }
      if ((uVar15 == 0) && ((int)uVar16 < 0xff || uVar14 != 3)) {
LAB_00306c84:
        FUN_002829f4(&local_460,&local_5e4);
        FUN_0029c588(&local_61c,&local_460);
        goto LAB_0030678e;
      }
LAB_0030697e:
      local_4d0[0] = 0;
    }
    FUN_002829a4(&local_460,local_4d0);
LAB_00306990:
    uVar5 = FUN_00282bf4();
    FUN_0029d180(&local_5e4,&local_460,uVar5);
    goto LAB_0030678e;
  }
  if (uVar15 == 3) {
    iVar4 = VectorFloatToSigned(in_d1,(byte)(in_fpscr >> 0x16) & 3);
    dVar28 = (double)VectorSignedToFloat((int)(longlong)in_d0,(byte)(in_fpscr >> 0x16) & 3);
    in_fpscr = in_fpscr & 0xfffffff;
    iVar17 = (int)(longlong)in_d0 - (uint)(in_d0 < dVar28);
    if (uVar14 == 2) {
      iVar4 = iVar17;
    }
    in_d0 = (double)VectorSignedToFloat(iVar17,(byte)(in_fpscr >> 0x16) & 3);
    if (iVar4 + 0x8000U < 0x10000) {
      iVar4 = (int)(short)iVar4;
    }
    else if (iVar4 < 1) {
      iVar4 = -0x8000;
    }
    else {
      iVar4 = 0x7fff;
    }
    if (0xfffe < iVar17 + 0x8000U) {
      if (uVar14 < 2) {
        if (uVar14 != 0) {
          if (0x7ffe < iVar17) goto LAB_00306cde;
          goto LAB_00306c08;
        }
        if (0x7ffe < iVar17) goto LAB_00306c08;
LAB_00306cde:
        local_4d0[0] = VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      }
      else {
        if (((uVar14 - 2 & 0xfffffffd) != 0 || -0x8001 < iVar17) && (iVar17 < 0x7fff || uVar14 != 3)
           ) goto LAB_00306c84;
LAB_00306c08:
        local_4d0[0] = 0;
      }
      FUN_002829a4(&local_460,local_4d0);
      goto LAB_00306990;
    }
    in_d1 = VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  }
  else if (uVar15 != 5) {
    local_538 = 0;
    local_45c[1]._0_1_ = 't';
    local_45c[1]._1_1_ = 'h';
    local_45c[1]._2_1_ = 'r';
    local_45c[1]._3_1_ = 'e';
    builtin_strncpy(local_454,"shol",4);
    local_450._0_1_ = 100;
    local_534[0] = 0;
    local_450._1_1_ = 0;
    local_45c[0] = 9;
    local_668 = 100;
    local_634 = local_62c;
    local_53c = local_534;
    local_460 = local_45c + 1;
    local_634 = (int *)std::__cxx11::string::_M_create((uint *)&local_634,(uint)&local_668);
    local_62c[0] = local_668;
    memcpy(local_634,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/thresh.cpp"
           ,100);
    local_630 = local_668;
    *(undefined1 *)((int)local_634 + local_668) = 0;
    FUN_002bfcc8(local_4d0,0xffffff2e,&local_53c,&local_460,&local_634,0x30e);
    FUN_002c01e0(local_4d0);
    FUN_002bfaa0(local_4d0);
    uVar5 = extraout_s1_00;
    if (local_634 != local_62c) {
      operator_delete(local_634);
      uVar5 = extraout_s1_01;
    }
    if (local_460 != local_45c + 1) {
      operator_delete(local_460);
      uVar5 = extraout_s1_02;
    }
    if (local_53c != local_534) {
      operator_delete(local_53c);
      uVar5 = extraout_s1_03;
    }
  }
LAB_0030636a:
  local_690 = local_4d0;
  local_5a0 = local_610;
  local_5a4[0] = local_614[0];
  local_5a4[1] = local_614[1];
  local_5a4[2] = local_614[2];
  local_5a4[3] = local_614[3];
  local_594 = local_604;
  local_59c = local_60c;
  local_58c = local_5fc;
  local_584 = local_5a4;
  local_590 = local_600;
  local_588 = local_5f8;
  local_598 = local_608;
  local_5a8 = local_618;
  local_578 = 0;
  local_4d0[0] = local_4d0[0] & 0xffffffff00000000;
  local_57c = 0;
  if (local_608 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_608);
      bVar3 = (bool)hasExclusiveAccess(local_608);
    } while (!bVar3);
    *local_608 = *local_608 + 1;
    DataMemoryBarrier(0x1b);
  }
  local_5ac = local_61c;
  local_580 = &local_57c;
  if (local_618 < 3) {
    local_57c = *local_5f0;
    local_578 = local_5f0[1];
  }
  else {
    local_5a8 = 0;
    FUN_00288510(&local_5ac,&local_61c);
    uVar5 = extraout_s1_06;
  }
  local_56c = local_5dc;
  local_564 = local_5d4;
  local_568 = local_5d8;
  local_558 = local_5c8;
  local_55c = local_5cc;
  local_550 = local_5c0;
  local_54c = &local_56c;
  local_554 = local_5c4;
  local_574 = local_5e4;
  local_560 = local_5d0;
  local_570 = local_5e0;
  local_548 = &local_544;
  local_540 = 0;
  local_544 = 0;
  if (local_5d0 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_5d0);
      bVar3 = (bool)hasExclusiveAccess(local_5d0);
    } while (!bVar3);
    *local_5d0 = *local_5d0 + 1;
    DataMemoryBarrier(0x1b);
  }
  if (local_5e0 < 3) {
    local_544 = *local_5b8;
    local_540 = local_5b8[1];
  }
  else {
    local_570 = 0;
    FUN_00288510(&local_574,&local_5e4);
    uVar5 = extraout_s1_07;
  }
  local_44c[6] = (byte *)local_454;
  local_42c[2] = 0x42ff0000;
  local_42c[1] = 0;
  local_42c[0] = 0;
  local_44c[5] = (byte *)0x0;
  local_3f0 = 0;
  local_3f4 = 0;
  local_42c[5] = 0;
  local_42c[4] = 0;
  local_42c[3] = 0;
  local_404 = 0;
  local_408 = 0;
  local_40c = 0;
  local_42c[6] = 0;
  local_430 = local_42c;
  local_410 = (int *)0x0;
  local_400 = 0;
  local_3fc = local_42c + 4;
  local_3f8 = &local_3f4;
  if (local_598 == (int *)0x0) {
    local_44c[4] = (byte *)0x0;
    local_44c[3] = (byte *)0x0;
    local_44c[2] = (byte *)0x0;
    local_44c[0] = (byte *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_598);
      bVar3 = (bool)hasExclusiveAccess(local_598);
    } while (!bVar3);
    *local_598 = *local_598 + 1;
    DataMemoryBarrier(0x1b);
    local_44c[4] = (byte *)0x0;
    local_44c[3] = (byte *)0x0;
    local_44c[2] = (byte *)0x0;
    local_44c[0] = (byte *)0x0;
  }
  local_44c[1] = (byte *)0x0;
  local_45c[0] = local_5ac;
  local_3f0 = 0;
  local_3f4 = 0;
  local_400 = 0;
  local_404 = 0;
  local_408 = 0;
  local_40c = 0;
  local_410 = (int *)0x0;
  local_42c[6] = 0;
  local_42c[5] = 0;
  local_42c[4] = 0;
  local_42c[3] = 0;
  local_42c[2] = 0x42ff0000;
  local_42c[1] = 0;
  local_42c[0] = 0;
  local_460 = (uint *)&DAT_00465728;
  if (local_5a8 < 3) {
    local_45c[1] = local_5a8;
    local_450._0_1_ = (undefined1)local_5a0;
    local_450._1_1_ = (undefined1)((uint)local_5a0 >> 8);
    local_454[0] = local_5a4[0];
    local_454[1] = local_5a4[1];
    local_454[2] = local_5a4[2];
    local_454[3] = local_5a4[3];
    *local_430 = *local_580;
    local_430[1] = local_580[1];
  }
  else {
    local_3f0 = 0;
    local_3f4 = 0;
    local_400 = 0;
    local_404 = 0;
    local_408 = 0;
    local_40c = 0;
    local_410 = (int *)0x0;
    local_42c[6] = 0;
    local_42c[5] = 0;
    local_42c[4] = 0;
    local_42c[3] = 0;
    local_42c[2] = 0x42ff0000;
    local_42c[1] = 0;
    local_42c[0] = 0;
    local_44c[5] = (byte *)0x0;
    local_450._1_1_ = 0;
    local_450._0_1_ = 0;
    local_454[0] = '\0';
    local_454[1] = '\0';
    local_454[2] = '\0';
    local_454[3] = '\0';
    local_45c[1] = 0;
    local_460 = (uint *)&DAT_00465728;
    local_44c[4] = (byte *)0x0;
    local_44c[3] = (byte *)0x0;
    local_44c[2] = (byte *)0x0;
    local_44c[1] = (byte *)0x0;
    local_44c[0] = (byte *)0x0;
    FUN_00288510(local_45c,&local_5ac);
    uVar5 = extraout_s1_05;
  }
  local_44c[2] = (byte *)local_594;
  local_44c[3] = (byte *)local_590;
  local_44c[4] = (byte *)local_58c;
  local_44c[0] = local_59c;
  local_44c[1] = (byte *)local_598;
  local_44c[5] = (byte *)local_588;
  if (local_560 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_560);
      bVar3 = (bool)hasExclusiveAccess(local_560);
    } while (!bVar3);
    *local_560 = *local_560 + 1;
    DataMemoryBarrier(0x1b);
  }
  if (local_410 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_410);
      iVar4 = *local_410;
      bVar3 = (bool)hasExclusiveAccess(local_410);
    } while (!bVar3);
    *local_410 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      FUN_0028289c(local_42c + 2);
      uVar5 = extraout_s1_08;
    }
  }
  iVar4 = 0;
  local_404 = 0;
  local_408 = 0;
  local_40c = 0;
  local_42c[6] = 0;
  if (local_42c[3] < 1) {
    local_410 = (int *)0x0;
    local_42c[2] = local_574;
LAB_003065c2:
    local_42c[2] = local_574;
    if (2 < local_570) goto LAB_003069a0;
    local_42c[3] = local_570;
    local_42c[5] = local_568;
    local_42c[4] = local_56c;
    *local_3f8 = *local_548;
    local_3f8[1] = local_548[1];
  }
  else {
    piVar10 = local_3fc + -1;
    do {
      piVar10 = piVar10 + 1;
      *piVar10 = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_42c[3]);
    local_410 = (int *)0x0;
    local_42c[2] = local_574;
    if (local_42c[3] < 3) goto LAB_003065c2;
LAB_003069a0:
    local_410 = (int *)0x0;
    local_42c[2] = local_574;
    FUN_00288510(local_42c + 2,&local_574);
    uVar5 = extraout_s1_04;
  }
  local_42c[6] = local_564;
  local_40c = local_55c;
  local_408 = local_558;
  local_404 = local_554;
  local_410 = local_560;
  local_400 = local_550;
  if (local_5e0 < 3) {
    local_5d8 = local_5d8 * local_5dc;
  }
  else {
    if (local_5e0 < 9) {
      local_5d8 = 1;
      iVar4 = 0;
    }
    else {
      local_5d8 = 1;
      iVar4 = 0;
      iVar17 = local_5bc + 0x74;
      do {
        iVar4 = iVar4 + 8;
        HintPreloadData(iVar17);
        local_5d8 = *(int *)(iVar17 + -0x58) *
                    *(int *)(iVar17 + -0x5c) *
                    *(int *)(iVar17 + -0x60) *
                    *(int *)(iVar17 + -100) *
                    *(int *)(iVar17 + -0x68) *
                    *(int *)(iVar17 + -0x6c) * *(int *)(iVar17 + -0x70) * *(int *)(iVar17 + -0x74) *
                    local_5d8;
        iVar17 = iVar17 + 0x20;
      } while ((local_5e0 - 9U & 0xfffffff8) + 8 != iVar4);
    }
    piVar10 = (int *)(local_5bc + iVar4 * 4);
    do {
      iVar4 = iVar4 + 1;
      local_5d8 = *piVar10 * local_5d8;
      piVar10 = piVar10 + 1;
    } while (iVar4 < local_5e0);
  }
  uVar20 = VectorFloatToUnsignedFixed(CONCAT44(uVar5,local_5d8),0x20,0x10);
  local_3e8 = in_d0;
  local_3e0 = in_d1;
  local_3d8 = uVar14;
  FUN_002adfb0((int)uVar20,local_690,&local_460);
  local_460 = (uint *)&DAT_00465728;
  if (local_410 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_410);
      iVar4 = *local_410;
      bVar3 = (bool)hasExclusiveAccess(local_410);
    } while (!bVar3);
    *local_410 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      FUN_0028289c(local_42c + 2);
    }
  }
  iVar4 = 0;
  local_404 = 0;
  local_408 = 0;
  local_40c = 0;
  local_42c[6] = 0;
  if (0 < local_42c[3]) {
    piVar10 = local_3fc + -1;
    do {
      piVar10 = piVar10 + 1;
      *piVar10 = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_42c[3]);
  }
  local_410 = (int *)0x0;
  if (local_3f8 != &local_3f4) {
    FUN_0027f94c();
  }
  if (local_44c[1] != (byte *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_44c[1]);
      iVar4 = *(int *)local_44c[1];
      bVar3 = (bool)hasExclusiveAccess(local_44c[1]);
    } while (!bVar3);
    *(int *)local_44c[1] = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      FUN_0028289c(local_45c);
    }
  }
  iVar4 = 0;
  local_44c[4] = (byte *)0x0;
  local_44c[3] = (byte *)0x0;
  local_44c[2] = (byte *)0x0;
  local_44c[0] = (byte *)0x0;
  if (0 < (int)local_45c[1]) {
    pcVar11 = (char *)(local_44c[6] + -4);
    do {
      pcVar11 = pcVar11 + 4;
      pcVar11[0] = '\0';
      pcVar11[1] = '\0';
      pcVar11[2] = '\0';
      pcVar11[3] = '\0';
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)local_45c[1]);
  }
  local_44c[1] = (byte *)0x0;
  if (local_430 != local_42c) {
    FUN_0027f94c();
  }
  FUN_002adfac(&local_460);
  if (local_560 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_560);
      iVar4 = *local_560;
      bVar3 = (bool)hasExclusiveAccess(local_560);
    } while (!bVar3);
    *local_560 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      FUN_0028289c(&local_574);
    }
  }
  iVar4 = 0;
  local_554 = 0;
  local_558 = 0;
  local_55c = 0;
  local_564 = 0;
  if (0 < local_570) {
    piVar10 = local_54c + -1;
    do {
      piVar10 = piVar10 + 1;
      *piVar10 = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_570);
  }
  local_560 = (int *)0x0;
  if (local_548 != &local_544) {
    FUN_0027f94c();
  }
  if (local_598 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_598);
      iVar4 = *local_598;
      bVar3 = (bool)hasExclusiveAccess(local_598);
    } while (!bVar3);
    *local_598 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      FUN_0028289c(&local_5ac);
    }
  }
  iVar4 = 0;
  local_58c = 0;
  local_590 = 0;
  local_594 = 0;
  local_59c = (byte *)0x0;
  if (0 < local_5a8) {
    pcVar11 = local_584 + -4;
    do {
      pcVar11 = pcVar11 + 4;
      pcVar11[0] = '\0';
      pcVar11[1] = '\0';
      pcVar11[2] = '\0';
      pcVar11[3] = '\0';
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_5a8);
  }
  local_598 = (int *)0x0;
  if (local_580 != &local_57c) {
    FUN_0027f94c();
  }
LAB_0030678e:
  if (local_5d0 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_5d0);
      iVar4 = *local_5d0;
      bVar3 = (bool)hasExclusiveAccess(local_5d0);
    } while (!bVar3);
    *local_5d0 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      FUN_0028289c(&local_5e4);
    }
  }
  iVar4 = 0;
  local_5c4 = 0;
  local_5c8 = 0;
  local_5cc = 0;
  local_5d4 = 0;
  if (0 < local_5e0) {
    puVar12 = (undefined4 *)(local_5bc + -4);
    do {
      puVar12 = puVar12 + 1;
      *puVar12 = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_5e0);
  }
  local_5d0 = (int *)0x0;
  if (local_5b8 != auStack_5b4) {
    FUN_0027f94c();
  }
  if (local_608 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_608);
      iVar4 = *local_608;
      bVar3 = (bool)hasExclusiveAccess(local_608);
    } while (!bVar3);
    *local_608 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      FUN_0028289c(&local_61c);
    }
  }
  iVar4 = 0;
  local_5fc = 0;
  local_600 = 0;
  local_604 = 0;
  local_60c = (byte *)0x0;
  if (0 < local_618) {
    local_5f4 = local_5f4 + -1;
    do {
      local_5f4 = local_5f4 + 1;
      *local_5f4 = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_618);
  }
  local_608 = (int *)0x0;
  if (local_5f0 != local_5ec) {
    FUN_0027f94c();
  }
  return SUB84(in_d0,0);
}

