// rea decompile_all
// name: FUN_0007efb4
// address: 0x7efb4
// body: available
// range: 0x7efb4-0x7f4c5 inclusive
// range: 0x7f508-0x7f75b inclusive
// range: 0x7f774-0x7fb45 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0007f06a */
/* WARNING: Removing unreachable block (ram,0x0007f2a0) */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_0007efb4(int param_1,int *param_2,pthread_mutex_t *param_3,int *param_4,float *param_5)

{
  byte bVar1;
  byte bVar2;
  float *pfVar3;
  float *pfVar4;
  undefined1 *puVar5;
  byte bVar6;
  ostream *poVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined1 uVar11;
  undefined8 *puVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  uint uVar16;
  float *pfVar17;
  float *pfVar18;
  int iVar19;
  undefined4 uVar20;
  float *pfVar21;
  int iVar22;
  uint uVar23;
  short *psVar24;
  float *pfVar25;
  uint uVar26;
  float *pfVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  bool bVar31;
  bool bVar32;
  uint in_fpscr;
  float fVar33;
  undefined8 in_d0;
  float fVar34;
  float fVar35;
  float *pfVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  uint *local_134;
  float *local_130;
  float *local_128;
  float *local_124;
  int local_11c;
  float *local_118;
  float *local_10c;
  float *local_108;
  uint local_104;
  float *local_100;
  float *local_fc;
  float *local_f8;
  float *local_ec;
  float *local_e8;
  float *local_e4;
  float *local_e0;
  float *local_dc;
  float *local_d8;
  undefined4 local_c0;
  undefined1 auStack_bc [8];
  undefined1 auStack_b4 [8];
  undefined1 auStack_ac [8];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined1 local_9c [8];
  float *local_94;
  float *local_90;
  undefined1 *local_8c;
  void *local_88;
  float local_84;
  float local_80;
  void *local_7c;
  int *local_78;
  int *local_74;
  undefined4 local_70;
  float local_6c;
  float *local_5c;
  float *local_58;
  float *local_54;
  float *local_50;
  float *local_4c;
  float *local_48;
  float *local_44;
  float *local_40;
  undefined1 *local_3c;
  
  FUN_0024f8a8(&local_5c,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x2da3);
  poVar7 = (ostream *)FUN_0024ffcc(&local_5c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,"GetReachableTarget",0x12);
  FUN_0024ff84(&local_5c);
  FUN_0024f8a8(&local_5c,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x2da6);
  poVar7 = (ostream *)FUN_0024ffcc(&local_5c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,"  try floodfill",0xf);
  FUN_0024ff84(&local_5c);
  local_94 = (float *)0x0;
  local_90 = (float *)0x0;
  local_8c = (undefined1 *)0x0;
  FUN_000294b0(param_3);
  if ((param_2[0xd] == 0) || (param_2[0xe] == 0)) {
    pfVar14 = (float *)0x0;
    pfVar36 = (float *)0x3d4ccccd;
    local_130 = pfVar14;
    local_128 = pfVar14;
    local_124 = pfVar14;
    local_118 = pfVar14;
    local_108 = pfVar14;
    local_100 = pfVar14;
    local_fc = pfVar14;
    local_f8 = pfVar14;
    local_ec = pfVar14;
    local_e8 = pfVar14;
    local_e4 = pfVar14;
    local_e0 = pfVar14;
    local_dc = pfVar14;
    local_d8 = pfVar14;
  }
  else {
    puVar12 = (undefined8 *)*param_4;
    uVar20 = (undefined4)((ulonglong)in_d0 >> 0x20);
    in_d0 = CONCAT44(uVar20,(int)*puVar12);
    FUN_00063a80((int)*puVar12,uVar20,*(undefined4 *)(puVar12 + 1),
                 *(undefined4 *)((int)puVar12 + 0xc),*(undefined4 *)(puVar12 + 2),
                 *(undefined4 *)((int)puVar12 + 0x14),&local_5c,param_1,param_2);
    pfVar4 = local_40;
    pfVar3 = local_44;
    pfVar18 = local_48;
    pfVar21 = local_4c;
    pfVar25 = local_58;
    pfVar14 = local_5c;
    pfVar36 = (float *)param_2[0xf];
    local_124 = local_40;
    local_128 = local_48;
    local_108 = local_40;
    if ((int)local_50 <= (int)local_40) {
      local_108 = local_50;
    }
    local_e4 = local_50;
    local_fc = local_44;
    local_f8 = local_4c;
    local_e8 = local_54;
    pfVar27 = local_48;
    if ((int)local_48 < (int)local_50) {
      pfVar27 = local_50;
    }
    local_dc = local_44;
    if ((int)local_54 <= (int)local_44) {
      local_dc = local_54;
    }
    local_ec = (float *)((int)pfVar27 + (1 - (int)local_108));
    pfVar13 = local_4c;
    if ((int)local_4c < (int)local_54) {
      pfVar13 = local_54;
    }
    local_e0 = (float *)((int)pfVar13 + (1 - (int)local_dc));
    local_118 = local_58;
    local_130 = (float *)param_2[0xd];
    local_100 = (float *)param_2[0xe];
    local_d8 = local_5c;
    FUN_0024f8a8(auStack_bc,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2dca);
    poVar7 = (ostream *)FUN_0024ffcc(auStack_bc);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,"  box(",6);
    poVar7 = (ostream *)std::ostream::operator<<(poVar7,(int)local_108);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,",",1);
    poVar7 = (ostream *)std::ostream::operator<<(poVar7,(int)local_dc);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,")(",2);
    poVar7 = (ostream *)std::ostream::operator<<(poVar7,(int)pfVar27);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,",",1);
    poVar7 = (ostream *)std::ostream::operator<<(poVar7,(int)pfVar13);
    std::operator<<(poVar7,")");
    FUN_0024ff84(auStack_bc);
    FUN_0002daec(&local_94,(int)local_e0 * (int)local_ec);
    if ((int)local_dc <= (int)pfVar13) {
      iVar28 = (int)local_dc * (int)local_130;
      local_11c = (int)pfVar14 - (int)local_dc;
      local_10c = local_dc;
      do {
        if ((int)local_108 <= (int)pfVar27) {
          bVar31 = -1 < (int)local_10c;
          bVar32 = local_10c == (float *)0x0;
          if (bVar31) {
            bVar32 = local_100 == local_10c;
          }
          pfVar14 = local_10c;
          if (!bVar32 && (bVar31 && (int)local_10c <= (int)local_100)) {
            pfVar14 = (float *)0x1;
          }
          if (bVar32 || (!bVar31 || (int)local_100 < (int)local_10c)) {
            pfVar14 = (float *)0x0;
          }
          pfVar17 = local_108;
          do {
            while( true ) {
              bVar31 = pfVar17 == (float *)0x0;
              if (-1 < (int)pfVar17) {
                bVar31 = local_130 == pfVar17;
              }
              if ((!bVar31 && (-1 < (int)pfVar17 && (int)pfVar17 <= (int)local_130)) &&
                 (pfVar14 != (float *)0x0)) break;
              uVar11 = 2;
              local_5c = (float *)CONCAT31(local_5c._1_3_,2);
              if (local_90 != (float *)local_8c) goto LAB_0007f244;
LAB_0007f26c:
              FUN_00033be4(&local_94,&local_5c);
              pfVar17 = (float *)((int)pfVar17 + 1);
              if ((int)pfVar27 < (int)pfVar17) goto LAB_0007f27a;
            }
            bVar1 = *(byte *)((int)pfVar17 + *param_2 + iVar28);
            bVar2 = *(byte *)((int)pfVar17 + param_2[3] + iVar28);
            bVar6 = 0;
            if (((int)pfVar17 < (int)pfVar18 && (int)pfVar4 <= (int)pfVar17) &&
               (bVar6 = 0, (int)local_10c < (int)pfVar21 && (int)pfVar3 <= (int)local_10c)) {
              DataMemoryBarrier(0x1b);
              uVar29 = DAT_00480c40 & 1;
              if (((DAT_00480c40 & 1) == 0) &&
                 (iVar22 = __cxa_guard_acquire(&DAT_00480c40), iVar22 != 0)) {
                DAT_00480c80 = &DAT_00480c78;
                DAT_00480c84 = &DAT_00480c78;
                DAT_00480c68 = &DAT_00480c60;
                DAT_00480c6c = &DAT_00480c60;
                DAT_00480c98 = &DAT_00480c90;
                DAT_00480c9c = &DAT_00480c90;
                DAT_00480cb1 = (undefined1)uVar29;
                DAT_00480c44 = uVar29;
                DAT_00480c48 = uVar29;
                DAT_00480c4c = uVar29;
                DAT_00480c50 = uVar29;
                DAT_00480c54 = uVar29;
                DAT_00480c58 = uVar29;
                DAT_00480c60 = uVar29;
                DAT_00480c64 = uVar29;
                DAT_00480c70 = uVar29;
                DAT_00480c78 = uVar29;
                DAT_00480c7c = uVar29;
                DAT_00480c88 = uVar29;
                DAT_00480c90 = uVar29;
                DAT_00480c94 = uVar29;
                DAT_00480ca0 = uVar29;
                DAT_00480cbc = uVar29;
                DAT_00480ccc = uVar29;
                DAT_00480cd4 = uVar29;
                DAT_00480cd8 = uVar29;
                DAT_00480cdc = uVar29;
                DAT_00480ce0 = uVar29;
                DAT_00480ce4 = uVar29;
                DAT_00480ce8 = uVar29;
                DAT_00480cfc = DAT_00480cb1;
                DAT_00480d00 = uVar29;
                DAT_00480d04 = uVar29;
                DAT_00480d08 = uVar29;
                __cxa_guard_release(&DAT_00480c40);
                __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
              }
              bVar6 = FUN_000a7540(&DAT_00480c44,4,(int)pfVar17 - (int)pfVar25,local_11c);
            }
            if (bVar1 < 0x81) {
              uVar11 = 1;
            }
            else {
              if ((bVar2 & 10) != 0) {
                bVar6 = bVar6 | 1;
              }
              if (bVar6 == 0) {
                uVar11 = 0;
              }
              else {
                uVar11 = 4;
              }
            }
            local_5c = (float *)CONCAT31(local_5c._1_3_,uVar11);
            if (local_90 == (float *)local_8c) goto LAB_0007f26c;
LAB_0007f244:
            if (local_90 != (float *)0x0) {
              *(undefined1 *)local_90 = uVar11;
            }
            pfVar17 = (float *)((int)pfVar17 + 1);
            local_90 = (float *)((int)local_90 + 1);
          } while ((int)pfVar17 <= (int)pfVar27);
        }
LAB_0007f27a:
        local_11c = local_11c + -1;
        local_10c = (float *)((int)local_10c + 1);
        iVar28 = iVar28 + (int)local_130;
      } while ((int)local_10c <= (int)pfVar13);
    }
    pfVar14 = (float *)0x1;
  }
  fVar34 = (float)in_d0;
  pthread_mutex_unlock(param_3);
  if (pfVar14 != (float *)0x0) {
    FUN_0002d528(&local_88,&local_94);
    local_58 = (float *)(1.0 / (float)pfVar36);
    local_44 = local_94;
    local_4c = local_ec;
    local_40 = local_90;
    local_48 = local_e0;
    local_3c = local_8c;
    local_94 = (float *)0x0;
    local_54 = (float *)0x0;
    local_50 = (float *)0x0;
    local_90 = (float *)0x0;
    local_8c = (undefined1 *)0x0;
    local_5c = pfVar36;
    FUN_000a2ae0();
    local_70 = (float)CONCAT31(local_70._1_3_,1);
    local_7c = (void *)CONCAT31(local_7c._1_3_,1);
    FUN_0007ed38(fVar34 / 2000.0 - (float)pfVar36,&local_5c,&local_7c);
    pfVar25 = local_48;
    pfVar14 = local_4c;
    pfVar21 = (float *)0x0;
    fVar35 = (float)pfVar36 * (float)local_58;
    fVar33 = ceilf(fVar35);
    iVar28 = (int)fVar33;
    local_7c = (void *)0x0;
    local_78 = (int *)0x0;
    local_74 = (int *)0x0;
    if (0 < (int)pfVar25) {
      do {
        if (0 < (int)pfVar14) {
          pfVar18 = (float *)0x0;
          do {
            while (*(char *)((int)((int)local_4c * (int)pfVar21 + (int)local_44) + (int)pfVar18) !=
                   '\x04') {
LAB_0007f370:
              pfVar18 = (float *)((int)pfVar18 + 1);
              if (pfVar14 == pfVar18) goto LAB_0007f3b4;
            }
            local_70 = (float)CONCAT22((short)pfVar21,(short)pfVar18);
            local_6c = (float)CONCAT31(local_6c._1_3_,4);
            if (local_78 == local_74) {
              FUN_00035ec8(&local_7c,&local_70);
              goto LAB_0007f370;
            }
            if (local_78 != (int *)0x0) {
              *local_78 = (int)local_70;
              *(undefined2 *)(local_78 + 1) = local_6c._0_2_;
            }
            pfVar18 = (float *)((int)pfVar18 + 1);
            local_78 = (int *)((int)local_78 + 6);
          } while (pfVar14 != pfVar18);
        }
LAB_0007f3b4:
        pfVar21 = (float *)((int)pfVar21 + 1);
      } while (pfVar25 != pfVar21);
    }
    local_9c[0] = 0;
    FUN_000753a4(&local_70,(int)pfVar25 * (int)pfVar14,local_9c);
    iVar22 = (int)local_78 - (int)local_7c;
    if ((iVar22 >> 1) * -0x55555555 != 0) {
      local_10c = (float *)0x0;
      local_104 = 0;
      do {
        psVar24 = (short *)((int)local_7c + (int)local_10c);
        iVar15 = (int)*(short *)((int)local_7c + (int)local_10c);
        iVar19 = (int)psVar24[1];
        uVar29 = iVar19 - iVar28 & ~(iVar19 - iVar28 >> 0x1f);
        iVar10 = iVar28 + iVar19;
        if ((int)pfVar25 + -1 <= iVar28 + iVar19) {
          iVar10 = (int)pfVar25 + -1;
        }
        iVar30 = iVar28 + iVar15;
        if ((int)pfVar14 + -1 <= iVar28 + iVar15) {
          iVar30 = (int)pfVar14 + -1;
        }
        uVar26 = iVar15 - iVar28 & ~(iVar15 - iVar28 >> 0x1f);
        if ((int)uVar29 <= iVar10) {
          if ((int)uVar26 <= iVar30) {
            iVar22 = (int)pfVar14 * uVar29;
            while( true ) {
              uVar9 = uVar26;
              while( true ) {
                if ((int)((uVar9 - iVar15) * (uVar9 - iVar15) +
                         (uVar29 - iVar19) * (uVar29 - iVar19)) <=
                    (int)(longlong)(fVar35 * fVar35 + 0.5)) {
                  uVar8 = uVar9 + iVar22 >> 5;
                  uVar16 = 1 << (uVar9 + iVar22 & 0x1f);
                  uVar23 = *(uint *)((int)local_70 + uVar8 * 4);
                  if ((uVar16 & uVar23) == 0) {
                    iVar15 = (int)local_4c * uVar29 + uVar9;
                    if (*(char *)((int)local_44 + iVar15) == '\0') {
                      *(undefined1 *)((int)local_44 + iVar15) = 1;
                      uVar23 = *(uint *)((int)local_70 + uVar8 * 4);
                    }
                    local_134 = (uint *)((int)local_70 + uVar8 * 4);
                    *local_134 = uVar16 | uVar23;
                  }
                }
                uVar9 = uVar9 + 1;
                if (uVar9 == iVar30 + 1U) break;
                iVar15 = (int)*psVar24;
              }
              uVar29 = uVar29 + 1;
              iVar22 = iVar22 + (int)pfVar14;
              if (iVar10 + 1U == uVar29) break;
              iVar19 = (int)psVar24[1];
              iVar15 = (int)*psVar24;
            }
          }
          iVar22 = (int)local_78 - (int)local_7c;
        }
        local_104 = local_104 + 1;
        local_10c = (float *)((int)local_10c + 6);
      } while (local_104 < (uint)((iVar22 >> 1) * -0x55555555));
    }
    FUN_00035f88(&local_70);
    if (local_7c != (void *)0x0) {
      operator_delete(local_7c);
    }
    fVar33 = (float)VectorSignedToFloat((int)local_e4 - (int)local_108,(byte)(in_fpscr >> 0x16) & 3)
    ;
    fVar35 = (float)VectorSignedToFloat((int)local_e8 - (int)local_dc,(byte)(in_fpscr >> 0x16) & 3);
    local_70 = (fVar33 - (float)local_54) * (float)local_5c;
    local_6c = (fVar35 - (float)local_50) * (float)local_5c;
    FUN_000a2ae0();
    local_7c = (void *)((uint)local_7c & 0xffffff00);
    FUN_0006aec8(fVar34 / 2000.0,&local_5c,&local_70,&local_7c);
    puVar5 = local_3c;
    pfVar25 = local_44;
    pfVar14 = local_90;
    local_44 = local_94;
    local_90 = local_40;
    local_94 = pfVar25;
    local_40 = pfVar14;
    local_3c = local_8c;
    local_8c = puVar5;
    FUN_00096e84(pfVar25,local_ec,local_e0,(int)local_e4 - (int)local_108,
                 (int)local_e8 - (int)local_dc,0,0xff);
    iVar28 = (int)local_fc + (int)local_f8;
    if ((int)local_f8 < (int)local_fc) {
LAB_0007f998:
      if (local_44 != (float *)0x0) {
        operator_delete(local_44);
      }
      if (local_88 != (void *)0x0) {
        operator_delete(local_88);
      }
      goto LAB_0007f542;
    }
    pfVar25 = (float *)0x0;
    pfVar14 = (float *)0x0;
    iVar22 = -1;
    iVar10 = ((int)local_ec * ((int)local_fc - (int)local_dc) - (int)local_108) + (int)local_94;
    do {
      if ((int)local_124 <= (int)local_128) {
        iVar15 = (int)local_fc - iVar28 / 2;
        bVar31 = local_fc == (float *)0x0;
        if (-1 < (int)local_fc) {
          bVar31 = local_100 == local_fc;
        }
        if (!bVar31 && (-1 < (int)local_fc && (int)local_fc <= (int)local_100)) {
          pfVar21 = local_124;
          do {
            while( true ) {
              bVar31 = pfVar21 == (float *)0x0;
              if (-1 < (int)pfVar21) {
                bVar31 = local_130 == pfVar21;
              }
              if ((!bVar31 && (-1 < (int)pfVar21 && (int)pfVar21 <= (int)local_130)) &&
                 (*(char *)(iVar10 + (int)pfVar21) == -1)) break;
              pfVar21 = (float *)((int)pfVar21 + 1);
              if (pfVar21 == (float *)((int)local_128 + 1)) goto LAB_0007f8e2;
            }
            iVar19 = (int)pfVar21 - ((int)local_124 + (int)local_128) / 2;
            iVar19 = iVar19 * iVar19 + iVar15 * iVar15;
            if (iVar19 < iVar22 || iVar22 < 0) {
              pfVar25 = local_fc;
              iVar22 = iVar19;
              pfVar14 = pfVar21;
            }
            pfVar21 = (float *)((int)pfVar21 + 1);
          } while (pfVar21 != (float *)((int)local_128 + 1));
        }
      }
LAB_0007f8e2:
      local_fc = (float *)((int)local_fc + 1);
      iVar10 = iVar10 + (int)local_ec;
    } while (local_fc != (float *)((int)local_f8 + 1));
    if (iVar22 == -1) goto LAB_0007f998;
    fVar34 = (float)VectorSignedToFloat((int)pfVar14 - (int)local_118,(byte)(in_fpscr >> 0x16) & 3);
    fVar33 = (float)VectorSignedToFloat((int)local_d8 - (int)pfVar25,(byte)(in_fpscr >> 0x16) & 3);
    *param_5 = fVar34 * (float)pfVar36;
    param_5[1] = fVar33 * (float)pfVar36;
    FUN_0024f8a8(auStack_b4,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2e21);
    poVar7 = (ostream *)FUN_0024ffcc(auStack_b4);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7," target=(",9);
    poVar7 = std::ostream::_M_insert<double>((double)*param_5);
    std::__ostream_insert<char,std::char_traits<char>>(poVar7,",",1);
    poVar7 = std::ostream::_M_insert<double>((double)param_5[1]);
    std::operator<<(poVar7,")");
    FUN_0024ff84(auStack_b4);
    if (local_44 != (float *)0x0) {
      operator_delete(local_44);
    }
    if (local_88 != (void *)0x0) {
      operator_delete(local_88);
    }
LAB_0007f98a:
    uVar20 = 0;
    goto LAB_0007f748;
  }
LAB_0007f542:
  FUN_0024f8a8(auStack_ac,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
               ,0x2e27);
  poVar7 = (ostream *)FUN_0024ffcc(auStack_ac);
  std::__ostream_insert<char,std::char_traits<char>>(poVar7,"  try 9 points",0xe);
  FUN_0024ff84(auStack_ac);
  fVar38 = *(float *)*param_4;
  FUN_000a2ae0();
  fVar33 = *(float *)*param_4;
  fVar35 = ((float *)*param_4)[2];
  local_84 = fVar33 + fVar35 * 0.5;
  fVar38 = fVar34 / 1000.0 + fVar38;
  FUN_000a2ae0();
  local_80 = (fVar33 + fVar35) - fVar34 / 1000.0;
  fVar37 = *(float *)(*param_4 + 4);
  FUN_000a2ae0();
  fVar33 = *(float *)(*param_4 + 4);
  fVar35 = *(float *)(*param_4 + 0xc);
  fVar39 = fVar33 - fVar35 * 0.5;
  fVar37 = fVar37 - fVar34 / 1000.0;
  FUN_000a2ae0();
  local_a4 = *(undefined4 *)(*param_4 + 0x10);
  local_a0 = *(undefined4 *)(*param_4 + 0x14);
  local_5c = (float *)0x0;
  local_58 = (float *)0x0;
  local_54 = (float *)0x0;
  fVar34 = fVar34 / 1000.0 + (fVar33 - fVar35);
  local_70 = fVar38;
  local_6c = fVar37;
  FUN_0007a854(&local_5c);
  if (local_58 == local_54) {
    local_70 = fVar38;
    local_6c = fVar39;
    FUN_0007a854(&local_5c,&local_70);
    if (local_58 != local_54) goto LAB_0007f648;
LAB_0007fabc:
    local_70 = fVar38;
    local_6c = fVar34;
    FUN_0007a854(&local_5c,&local_70);
    if (local_54 != local_58) goto LAB_0007f664;
LAB_0007fad6:
    fVar33 = local_84;
    local_70 = local_84;
    local_6c = fVar37;
    FUN_0007a854(&local_5c,&local_70);
    local_70 = fVar33;
    if (local_54 != local_58) goto LAB_0007f67e;
LAB_0007faee:
    fVar33 = local_70;
    local_6c = fVar39;
    FUN_0007a854(&local_5c,&local_70);
    local_70 = fVar33;
    if (local_58 != local_54) goto LAB_0007f698;
LAB_0007fb06:
    local_6c = fVar34;
    FUN_0007a854(&local_5c,&local_70);
    if (local_54 != local_58) goto LAB_0007f6b4;
LAB_0007fb20:
    fVar33 = local_80;
    local_70 = local_80;
    local_6c = fVar37;
    FUN_0007a854(&local_5c,&local_70);
    local_70 = fVar33;
    if (local_54 != local_58) goto LAB_0007f6ce;
LAB_0007fb38:
    fVar33 = local_70;
    local_6c = fVar39;
    FUN_0007a854(&local_5c,&local_70);
  }
  else {
    if (local_58 != (float *)0x0) {
      *local_58 = fVar38;
      local_58[1] = fVar39;
    }
    local_58 = local_58 + 2;
    if (local_58 == local_54) goto LAB_0007fabc;
LAB_0007f648:
    if (local_58 != (float *)0x0) {
      *local_58 = fVar38;
      local_58[1] = fVar34;
    }
    local_58 = local_58 + 2;
    if (local_54 == local_58) goto LAB_0007fad6;
LAB_0007f664:
    if (local_58 != (float *)0x0) {
      *local_58 = local_84;
      local_58[1] = fVar37;
    }
    local_58 = local_58 + 2;
    local_70 = local_84;
    if (local_54 == local_58) goto LAB_0007faee;
LAB_0007f67e:
    if (local_58 != (float *)0x0) {
      *local_58 = local_70;
      local_58[1] = fVar39;
    }
    local_58 = local_58 + 2;
    if (local_58 == local_54) goto LAB_0007fb06;
LAB_0007f698:
    if (local_58 != (float *)0x0) {
      *local_58 = local_70;
      local_58[1] = fVar34;
    }
    local_58 = local_58 + 2;
    if (local_54 == local_58) goto LAB_0007fb20;
LAB_0007f6b4:
    if (local_58 != (float *)0x0) {
      *local_58 = local_80;
      local_58[1] = fVar37;
    }
    local_58 = local_58 + 2;
    local_70 = local_80;
    if (local_54 == local_58) goto LAB_0007fb38;
LAB_0007f6ce:
    if (local_58 != (float *)0x0) {
      *local_58 = local_70;
      local_58[1] = fVar39;
    }
    local_58 = local_58 + 2;
    fVar33 = local_70;
  }
  local_70 = fVar33;
  if (local_54 == local_58) {
    local_6c = fVar34;
    FUN_0007a854(&local_5c,&local_70);
  }
  else {
    if (local_58 != (float *)0x0) {
      *local_58 = fVar33;
      local_58[1] = fVar34;
    }
    local_58 = local_58 + 2;
    local_6c = fVar34;
  }
  if (*(int *)(param_1 + 0x1fe4) == 0) {
LAB_0007fa62:
    FUN_0024f8a8(local_9c,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
                 ,0x2e3f);
    poVar7 = (ostream *)FUN_0024ffcc(local_9c);
    std::operator<<(poVar7,"  try left-top point");
    uVar20 = 0xffffffff;
    FUN_0024ff84(local_9c);
    fVar34 = local_5c[1];
    *param_5 = *local_5c;
    param_5[1] = fVar34;
  }
  else {
    local_c0 = 0;
    iVar28 = (**(code **)(param_1 + 0x1fe8))
                       (param_1 + 0x1fdc,param_2,param_3,&local_a4,&local_5c,&local_c0);
    if (iVar28 < 0) goto LAB_0007fa62;
    uVar20 = 0;
    fVar34 = (local_5c + iVar28 * 2)[1];
    *param_5 = local_5c[iVar28 * 2];
    param_5[1] = fVar34;
    if (local_5c == (float *)0x0) goto LAB_0007f98a;
  }
  operator_delete(local_5c);
LAB_0007f748:
  if (local_94 != (float *)0x0) {
    operator_delete(local_94);
  }
  return uVar20;
}

