// rea decompile_all
// name: FUN_00094eb4
// address: 0x94eb4
// body: available
// range: 0x94eb4-0x9557d inclusive
// range: 0x955ec-0x955ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x955ec to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00094eb4(undefined4 param_1,int *param_2,pthread_mutex_t *param_3,float *param_4,
                 int *param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  ostream *poVar4;
  code *pcVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 extraout_r1;
  int iVar8;
  int *piVar9;
  int iVar10;
  code *pcVar11;
  uint uVar12;
  uint uVar13;
  float *pfVar14;
  uint uVar15;
  float *pfVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  code *pcVar19;
  code *pcVar20;
  bool bVar21;
  uint in_fpscr;
  float fVar22;
  float fVar23;
  float fVar24;
  int iVar25;
  longlong lVar26;
  longlong lVar27;
  undefined4 local_124;
  undefined1 auStack_120 [8];
  undefined1 auStack_118 [8];
  undefined1 auStack_110 [8];
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  void *local_f0;
  undefined1 *local_ec;
  undefined1 *local_e8;
  code *local_e4;
  code *local_e0;
  code *local_dc;
  undefined4 *local_d8;
  undefined4 *local_d4;
  undefined4 local_d0;
  void *local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  void *local_c0;
  int local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  void *local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90 [28];
  void *local_74;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  void *local_48;
  undefined4 local_44;
  undefined4 local_40;
  
  local_f0 = (void *)0x0;
  local_ec = (undefined1 *)0x0;
  local_e8 = (undefined1 *)0x0;
  lVar26 = FUN_0004be44();
  if (param_5[1] == *param_5) {
    FUN_0024f8a8(auStack_120,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2d35);
    poVar4 = (ostream *)FUN_0024ffcc(auStack_120);
    std::operator<<(poVar4,"CalcMinWayPoint, invalid target");
    uVar15 = 0xffffffff;
    FUN_0024ff84(auStack_120);
    goto LAB_00094fe4;
  }
  pcVar20 = __pthread_key_create;
  iVar2 = pthread_mutex_lock(param_3);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  iVar2 = param_2[0xd];
  if ((iVar2 == 0) || (iVar10 = param_2[0xe], iVar10 == 0)) {
    FUN_0024f8a8(auStack_118,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2d3d);
    poVar4 = (ostream *)FUN_0024ffcc(auStack_118);
    std::operator<<(poVar4,"CalcMinWayPoint, invalid map");
    FUN_0024ff84(auStack_118);
    uVar15 = 0xffffffff;
    pthread_mutex_unlock(param_3);
    goto LAB_00094fe4;
  }
  fVar22 = (float)param_2[0xc];
  fVar23 = (float)VectorSignedToFloat(iVar10 + -1,(byte)(in_fpscr >> 0x16) & 3);
  fVar24 = (float)param_2[0xb];
  iVar25 = param_2[0xf];
  FUN_0002daec(&local_f0,iVar10 * iVar2);
  iVar3 = param_2[4];
  iVar8 = param_2[3];
  if (iVar8 != iVar3) {
    uVar15 = 0;
    do {
      while ((*(byte *)(iVar8 + uVar15) & 10) != 0) {
        local_90[0] = 0x7a;
        if (local_ec == local_e8) {
          FUN_00033be4(&local_f0,local_90);
          goto LAB_00095000;
        }
        if (local_ec != (undefined1 *)0x0) {
          *local_ec = 0x7a;
          iVar8 = param_2[3];
          iVar3 = param_2[4];
        }
LAB_00094f74:
        local_ec = local_ec + 1;
        uVar15 = uVar15 + 1;
        if ((uint)(iVar3 - iVar8) <= uVar15) goto LAB_0009500c;
      }
      if (local_ec != local_e8) {
        if (local_ec != (undefined1 *)0x0) {
          *local_ec = *(undefined1 *)(*param_2 + uVar15);
          iVar8 = param_2[3];
          iVar3 = param_2[4];
        }
        goto LAB_00094f74;
      }
      FUN_00033be4(&local_f0,*param_2 + uVar15);
LAB_00095000:
      iVar8 = param_2[3];
      uVar15 = uVar15 + 1;
      iVar3 = param_2[4];
    } while (uVar15 < (uint)(iVar3 - iVar8));
  }
LAB_0009500c:
  pthread_mutex_unlock(param_3);
  FUN_0024f8a8(auStack_110,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2d4f);
  poVar4 = (ostream *)FUN_0024ffcc(auStack_110);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"CalcMinWayPoint,start=(",0x17);
  poVar4 = std::ostream::_M_insert<double>((double)*param_4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
  poVar4 = std::ostream::_M_insert<double>((double)param_4[1]);
  std::operator<<(poVar4,")");
  FUN_0024ff84(auStack_110);
  iVar3 = *param_5;
  if ((uint)(param_5[1] - iVar3) >> 3 != 0) {
    uVar15 = 0;
    do {
      pfVar16 = (float *)(iVar3 + uVar15 * 8);
      FUN_0024f8a8(&local_100,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2d52
                  );
      poVar4 = (ostream *)FUN_0024ffcc(&local_100);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,"  target[",9);
      poVar4 = std::ostream::_M_insert<unsigned_long>((ulong)poVar4);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,"]=(",3);
      poVar4 = std::ostream::_M_insert<double>((double)*pfVar16);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
      poVar4 = std::ostream::_M_insert<double>((double)pfVar16[1]);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,")",1);
      uVar15 = uVar15 + 1;
      FUN_0024ff84(&local_100);
      iVar3 = *param_5;
      pcVar20 = (code *)"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp";
    } while (uVar15 < (uint)(param_5[1] - iVar3 >> 3));
  }
  FUN_00056448(iVar25,local_90,iVar2,iVar10,(int)fVar24,(int)(fVar23 - fVar22),&local_f0);
  iVar2 = *param_5;
  iVar10 = param_5[1];
  local_e4 = (code *)0x0;
  local_108 = *param_4;
  bVar21 = iVar2 != iVar10;
  if (bVar21) {
    pcVar20 = (code *)0x0;
  }
  local_e0 = (code *)0x0;
  local_dc = (code *)0x0;
  if (bVar21) {
    iVar2 = iVar2 + 0x1c;
  }
  local_104 = -param_4[1];
  if (bVar21) {
    pcVar7 = pcVar20;
    do {
      while( true ) {
        fVar22 = *(float *)(iVar2 + -0x18);
        HintPreloadData(iVar2);
        if (pcVar7 != pcVar20) break;
        iVar3 = (int)pcVar7 - (int)local_e4;
        uVar15 = iVar3 >> 3;
        if (uVar15 == 0) {
          uVar15 = 8;
LAB_000951b2:
          pcVar5 = operator_new(uVar15);
          pcVar20 = pcVar5 + uVar15;
          pcVar19 = pcVar5 + 8;
          iVar3 = (int)local_e0 - (int)local_e4;
          pcVar7 = local_e0;
        }
        else {
          if ((CARRY4(uVar15,uVar15)) || (0x1fffffff < uVar15 * 2)) {
            uVar15 = 0xfffffff8;
            goto LAB_000951b2;
          }
          pcVar19 = (code *)&DAT_00000008;
          pcVar20 = (code *)0x0;
          pcVar5 = (code *)0x0;
          if (uVar15 * 2 != 0) {
            uVar15 = uVar15 << 4;
            goto LAB_000951b2;
          }
        }
        pcVar11 = pcVar5 + iVar3;
        if (pcVar11 != (code *)0x0) {
          uVar6 = *(undefined4 *)(iVar2 + -0x1c);
          *(float *)(pcVar11 + 4) = -fVar22;
          *(undefined4 *)pcVar11 = uVar6;
        }
        if (pcVar7 != local_e4) {
          pcVar11 = local_e4 + 8;
          pcVar19 = pcVar5 + 4;
          uVar15 = (int)pcVar7 - (int)pcVar11;
          pcVar7 = pcVar5;
          do {
            if (pcVar7 != (code *)0x0) {
              uVar6 = *(undefined4 *)(pcVar11 + -4);
              *(undefined4 *)(pcVar19 + -4) = *(undefined4 *)(pcVar11 + -8);
              *(undefined4 *)pcVar19 = uVar6;
              *(undefined4 *)(pcVar19 + -4) = *(undefined4 *)(pcVar11 + -8);
              *(undefined4 *)(pcVar7 + 4) = *(undefined4 *)(pcVar11 + -4);
            }
            pcVar19 = pcVar19 + 8;
            pcVar7 = pcVar7 + 8;
            pcVar11 = pcVar11 + 8;
          } while (pcVar5 + uVar15 + 0xc != pcVar19);
          pcVar19 = pcVar5 + (uVar15 & 0xfffffff8) + 0x10;
        }
        if (local_e4 != (code *)0x0) {
          operator_delete(local_e4);
        }
        iVar3 = iVar2 + -0x14;
        iVar2 = iVar2 + 8;
        pcVar7 = pcVar19;
        local_e4 = pcVar5;
        local_e0 = pcVar19;
        local_dc = pcVar20;
        if (iVar10 == iVar3) goto LAB_00095242;
      }
      if (pcVar7 != (code *)0x0) {
        uVar6 = *(undefined4 *)(iVar2 + -0x1c);
        *(float *)(pcVar7 + 4) = -fVar22;
        *(undefined4 *)pcVar7 = uVar6;
      }
      iVar3 = iVar2 + -0x14;
      pcVar7 = pcVar7 + 8;
      iVar2 = iVar2 + 8;
      local_e0 = pcVar7;
    } while (iVar10 != iVar3);
  }
LAB_00095242:
  local_d8 = (undefined4 *)0x0;
  local_d4 = (undefined4 *)0x0;
  local_d0 = 0;
  local_cc = (void *)0x0;
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = (void *)0x0;
  local_bc = 0;
  local_b8 = 0;
  local_124 = 100;
  iVar2 = FUN_00093bf8(local_90,&local_108,&local_e4,&local_d8,&local_124,&local_cc,&local_c0,0,0,0,
                       0);
  uVar12 = 0;
  if (local_bc - (int)local_c0 >> 2 != 0) {
    uVar15 = 0;
    do {
      FUN_0024f8a8(&local_f8,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2d60
                  );
      poVar4 = (ostream *)FUN_0024ffcc(&local_f8);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,"  cost[",7);
      poVar4 = std::ostream::_M_insert<unsigned_long>((ulong)poVar4);
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,"]=",2);
      std::ostream::operator<<(poVar4,*(int *)((int)local_c0 + uVar15 * 4));
      uVar15 = uVar15 + 1;
      FUN_0024ff84(&local_f8);
      uVar12 = local_bc - (int)local_c0 >> 2;
    } while (uVar15 < uVar12);
  }
  if (iVar2 < 1) {
LAB_00095302:
    uVar15 = 0xffffffff;
  }
  else if (param_6 == 0) {
    if ((int)uVar12 < 1) goto LAB_00095302;
    iVar2 = -1;
    piVar9 = (int *)((int)local_c0 + -4);
    uVar15 = 0xffffffff;
    uVar13 = 0;
    do {
      piVar9 = piVar9 + 1;
      iVar10 = *piVar9;
      if ((-1 < iVar10) && (iVar2 == -1 || iVar10 < iVar2)) {
        iVar2 = iVar10;
        uVar15 = uVar13;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 != uVar12);
  }
  else {
    if ((param_6 != 1) || (iVar2 = (int)local_d4 - (int)local_d8, iVar2 < 0xc)) goto LAB_00095302;
    uVar12 = 0;
    fVar22 = -1.0;
    uVar15 = 0xffffffff;
    puVar17 = local_d8;
    do {
      piVar9 = puVar17 + uVar12 * 3;
      iVar10 = puVar17[uVar12 * 3];
      uVar13 = piVar9[1] - iVar10 >> 3;
      if (1 < uVar13) {
        fVar23 = 0.0;
        if (1 < (int)uVar13) {
          iVar2 = 0;
          do {
            iVar3 = iVar2 * 8;
            iVar2 = iVar2 + 1;
            pfVar14 = (float *)(iVar3 + iVar10);
            pfVar16 = (float *)(iVar10 + iVar3 + 8);
            fVar24 = hypotf(*pfVar16 - *pfVar14,pfVar16[1] - pfVar14[1]);
            iVar10 = *piVar9;
            fVar23 = fVar23 + fVar24;
          } while (iVar2 < (piVar9[1] - iVar10 >> 3) + -1);
          iVar2 = (int)local_d4 - (int)local_d8;
          puVar17 = local_d8;
        }
        if (fVar22 < 0.0) {
          uVar15 = uVar12;
          fVar22 = fVar23;
        }
        else if (fVar23 < fVar22) {
          uVar15 = uVar12;
          fVar22 = fVar23;
        }
      }
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < (iVar2 >> 2) * -0x55555555);
  }
  lVar27 = FUN_0004be44();
  FUN_0024f8a8(&local_b4,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x2d8d);
  poVar4 = (ostream *)FUN_0024ffcc(&local_b4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"CalcMinWayPoint, t=",0x13);
  __aeabi_uldivmod((int)(lVar27 - lVar26),(int)((ulonglong)(lVar27 - lVar26) >> 0x20),1000,0);
  poVar4 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar4));
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,",min_id=",8);
  std::ostream::operator<<(poVar4,uVar15);
  FUN_0024ff84(&local_b4);
  iVar2 = FUN_000ee444();
  uVar1 = local_44;
  uVar6 = local_58;
  if (uVar15 != 0xffffffff && iVar2 != 0) {
    local_b0 = local_5c;
    local_b4 = local_60;
    puVar17 = (undefined4 *)(*param_5 + uVar15 * 8);
    local_a8 = local_54;
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
    local_ac = uVar6;
    local_54 = 0;
    local_9c = local_48;
    local_a4 = local_50;
    local_a0 = local_4c;
    local_100 = *param_4;
    local_fc = param_4[1];
    local_50 = 0;
    local_4c = 0;
    local_48 = (void *)0x0;
    local_44 = 0;
    local_98 = uVar1;
    local_94 = local_40;
    local_40 = 0;
    local_f8 = *puVar17;
    local_f4 = puVar17[1];
    uVar6 = FUN_000ee444();
    FUN_000ee5fc(uVar6,&local_100,&local_f8,local_d8 + uVar15 * 3,
                 *(undefined4 *)((int)local_cc + uVar15 * 4),&local_b4);
    if (local_9c != (void *)0x0) {
      operator_delete(local_9c);
    }
  }
  if (local_c0 != (void *)0x0) {
    operator_delete(local_c0);
  }
  if (local_cc != (void *)0x0) {
    operator_delete(local_cc);
  }
  puVar17 = local_d4;
  puVar18 = local_d8;
  if (local_d8 != local_d4) {
    do {
      if ((void *)*puVar18 != (void *)0x0) {
        operator_delete((void *)*puVar18);
      }
      puVar18 = puVar18 + 3;
    } while (puVar17 != puVar18);
    puVar17 = local_d8;
  }
  if (puVar17 != (undefined4 *)0x0) {
    operator_delete(puVar17);
  }
  if (local_e4 != (code *)0x0) {
    operator_delete(local_e4);
  }
  if (local_48 != (void *)0x0) {
    operator_delete(local_48);
  }
  if (local_74 != (void *)0x0) {
    operator_delete(local_74);
  }
LAB_00094fe4:
  if (local_f0 != (void *)0x0) {
    operator_delete(local_f0);
  }
  return uVar15;
}

