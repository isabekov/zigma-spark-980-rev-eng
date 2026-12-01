// rea decompile_all
// name: FUN_00089010
// address: 0x89010
// body: available
// range: 0x8866c-0x88f03 inclusive
// range: 0x88fca-0x88fcd inclusive
// range: 0x8900c-0x8906f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x88fca to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00088eec) */
/* WARNING: Removing unreachable block (ram,0x0008900c) */
/* WARNING: Removing unreachable block (ram,0x00088fca) */
/* WARNING: Removing unreachable block (ram,0x00088efe) */
/* WARNING: Removing unreachable block (ram,0x00088b92) */
/* WARNING: Removing unreachable block (ram,0x00088b9a) */
/* WARNING: Removing unreachable block (ram,0x00088ba2) */
/* WARNING: Removing unreachable block (ram,0x00088bac) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00089010(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  undefined8 uVar3;
  ostream *poVar4;
  int iVar5;
  string *psVar6;
  int iVar7;
  void *__s;
  byte *pbVar8;
  int iVar9;
  undefined4 extraout_r1;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  short sVar16;
  byte bVar17;
  byte bVar18;
  int *piVar19;
  int iVar20;
  byte *pbVar21;
  int iVar22;
  bool bVar23;
  bool bVar24;
  uint in_fpscr;
  float fVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  float fVar29;
  undefined1 **ppuVar30;
  undefined4 *puVar31;
  float fVar32;
  float fVar33;
  longlong lVar34;
  longlong lVar35;
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [8];
  byte *local_c0;
  byte *local_bc;
  undefined4 local_b8;
  undefined1 *local_b4 [2];
  undefined1 auStack_ac [16];
  undefined1 *local_9c [2];
  undefined1 auStack_94 [16];
  undefined1 **local_84;
  float local_80;
  undefined1 *local_7c [4];
  undefined4 *local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  byte *local_54;
  byte *local_50;
  undefined4 local_4c;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
     (iVar5 = __cxa_guard_acquire(&DAT_0047e434), iVar5 != 0)) {
    FUN_00074498(&DAT_0047e440);
    __cxa_guard_release(&DAT_0047e434);
    __aeabi_atexit(&DAT_0047e440,0x70d0d,&DAT_004687e8);
  }
  FUN_0024f8a8((string *)&local_6c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x1ef7,
               param_4);
  poVar4 = (ostream *)FUN_0024ffcc((string *)&local_6c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"GetUncoveredAreaFromEdge..",0x1a);
  FUN_0024ff84((string *)&local_6c);
  lVar34 = FUN_0004be44();
  DAT_00480108 = DAT_00480104;
  if ((uint)(param_1[1] - *param_1) >> 5 == 0) {
    FUN_0024f8a8((string *)&local_6c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x1efe);
    poVar4 = (ostream *)FUN_0024ffcc((string *)&local_6c);
    std::operator<<(poVar4,"  invalid edges");
    uVar15 = 0;
    FUN_0024ff84((string *)&local_6c);
  }
  else {
    local_c0 = (byte *)0x0;
    local_bc = (byte *)0x0;
    local_b8 = 0;
    FUN_000294b0(&DAT_0047f358);
    iVar5 = FUN_0004badc("HOSLAM_SAVE_AREAS_INFO",1);
    if (iVar5 != 0) {
      FUN_0004d808(local_b4);
      FUN_0004bec4(local_9c);
      FUN_0002c208(&local_84,local_b4,local_9c);
      psVar6 = (string *)std::__cxx11::string::append((char *)&local_84);
      std::__cxx11::string::string((string *)&local_6c,psVar6);
      FUN_0014e15c((string *)&local_6c,&DAT_0047f260,param_1);
      if (local_6c != &local_64) {
        operator_delete(local_6c);
      }
      if (local_84 != local_7c) {
        operator_delete(local_84);
      }
      if (local_9c[0] != auStack_94) {
        operator_delete(local_9c[0]);
      }
      if (local_b4[0] != auStack_ac) {
        operator_delete(local_b4[0]);
      }
    }
    FUN_0002dc6c(&local_c0,&DAT_0047f260);
    puVar31 = DAT_0047f29c;
    iVar22 = DAT_0047f298;
    iVar5 = DAT_0047f294;
    uVar3 = _DAT_0047f28c;
    if (DAT_0047f294 == 0 && DAT_0047f298 == 0) {
      FUN_0024f8a8(auStack_e8,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x1f0f
                  );
      poVar4 = (ostream *)FUN_0024ffcc(auStack_e8);
      std::operator<<(poVar4,"  invalid map");
      FUN_0024ff84(auStack_e8);
      uVar15 = 0;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0047f358);
    }
    else {
      if (local_bc != local_c0) {
        pbVar21 = local_bc + -0x1f;
        pbVar8 = local_c0 + 1;
        bVar24 = pbVar8 <= pbVar21;
        bVar23 = pbVar21 == pbVar8;
        if (bVar24 && !bVar23) {
          bVar24 = &DAT_0000001d < local_bc;
          bVar23 = local_bc == (byte *)0x1e;
        }
        pbVar11 = local_c0;
        pbVar2 = local_c0;
        if (bVar24 && !bVar23) {
          do {
            pbVar11 = pbVar2 + 0x20;
            pbVar8 = pbVar2 + 0x21;
            bVar18 = pbVar2[1];
            *pbVar2 = 0x80 < *pbVar2;
            bVar17 = bVar18;
            if (bVar18 < 0x81) {
              bVar17 = 0;
            }
            bVar1 = pbVar2[4];
            if (0x80 < bVar18) {
              bVar17 = 1;
            }
            pbVar2[1] = bVar17;
            bVar18 = pbVar2[5];
            pbVar2[2] = 0x80 < pbVar2[2];
            pbVar2[3] = 0x80 < pbVar2[3];
            bVar17 = bVar1;
            if (bVar1 < 0x81) {
              bVar17 = 0;
            }
            if (0x80 < bVar1) {
              bVar17 = 1;
            }
            pbVar2[4] = bVar17;
            bVar17 = bVar18;
            if (bVar18 < 0x81) {
              bVar17 = 0;
            }
            bVar1 = pbVar2[8];
            if (0x80 < bVar18) {
              bVar17 = 1;
            }
            pbVar2[5] = bVar17;
            bVar18 = pbVar2[9];
            pbVar2[6] = 0x80 < pbVar2[6];
            pbVar2[7] = 0x80 < pbVar2[7];
            bVar17 = bVar1;
            if (bVar1 < 0x81) {
              bVar17 = 0;
            }
            if (0x80 < bVar1) {
              bVar17 = 1;
            }
            pbVar2[8] = bVar17;
            bVar17 = bVar18;
            if (bVar18 < 0x81) {
              bVar17 = 0;
            }
            bVar1 = pbVar2[0xc];
            if (0x80 < bVar18) {
              bVar17 = 1;
            }
            pbVar2[9] = bVar17;
            pbVar2[10] = 0x80 < pbVar2[10];
            pbVar2[0xb] = 0x80 < pbVar2[0xb];
            bVar18 = bVar1;
            if (bVar1 < 0x81) {
              bVar18 = 0;
            }
            if (0x80 < bVar1) {
              bVar18 = 1;
            }
            pbVar2[0xc] = bVar18;
            pbVar2[0xd] = 0x80 < pbVar2[0xd];
            pbVar2[0xe] = 0x80 < pbVar2[0xe];
            HintPreloadData(pbVar2 + 0x22);
            pbVar2[0xf] = 0x80 < pbVar2[0xf];
            bVar18 = pbVar2[0x12];
            pbVar2[0x10] = 0x80 < pbVar2[0x10];
            pbVar2[0x11] = 0x80 < pbVar2[0x11];
            bVar17 = bVar18;
            if (bVar18 < 0x81) {
              bVar17 = 0;
            }
            bVar1 = pbVar2[0x14];
            if (0x80 < bVar18) {
              bVar17 = 1;
            }
            pbVar2[0x12] = bVar17;
            bVar18 = pbVar2[0x15];
            bVar17 = bVar1;
            if (bVar1 < 0x81) {
              bVar17 = 0;
            }
            pbVar2[0x13] = 0x80 < pbVar2[0x13];
            if (0x80 < bVar1) {
              bVar17 = 1;
            }
            pbVar2[0x14] = bVar17;
            bVar17 = bVar18;
            if (bVar18 < 0x81) {
              bVar17 = 0;
            }
            bVar1 = pbVar2[0x17];
            if (0x80 < bVar18) {
              bVar17 = 1;
            }
            pbVar2[0x15] = bVar17;
            bVar18 = pbVar2[0x18];
            bVar17 = bVar1;
            if (bVar1 < 0x81) {
              bVar17 = 0;
            }
            pbVar2[0x16] = 0x80 < pbVar2[0x16];
            if (0x80 < bVar1) {
              bVar17 = 1;
            }
            pbVar2[0x17] = bVar17;
            bVar17 = bVar18;
            if (bVar18 < 0x81) {
              bVar17 = 0;
            }
            bVar1 = pbVar2[0x1a];
            if (0x80 < bVar18) {
              bVar17 = 1;
            }
            pbVar2[0x18] = bVar17;
            bVar18 = pbVar2[0x1b];
            bVar17 = bVar1;
            if (bVar1 < 0x81) {
              bVar17 = 0;
            }
            pbVar2[0x19] = 0x80 < pbVar2[0x19];
            if (0x80 < bVar1) {
              bVar17 = 1;
            }
            pbVar2[0x1a] = bVar17;
            bVar17 = bVar18;
            if (bVar18 < 0x81) {
              bVar17 = 0;
            }
            bVar1 = pbVar2[0x1d];
            if (0x80 < bVar18) {
              bVar17 = 1;
            }
            pbVar2[0x1b] = bVar17;
            bVar18 = bVar1;
            if (bVar1 < 0x81) {
              bVar18 = 0;
            }
            pbVar2[0x1c] = 0x80 < pbVar2[0x1c];
            if (0x80 < bVar1) {
              bVar18 = 1;
            }
            pbVar2[0x1d] = bVar18;
            pbVar2[0x1e] = 0x80 < pbVar2[0x1e];
            pbVar2[0x1f] = 0x80 < pbVar2[0x1f];
            pbVar2 = pbVar11;
          } while (pbVar8 < pbVar21);
        }
        while (pbVar21 = pbVar8, *pbVar11 = 0x80 < *pbVar11, local_bc != pbVar21) {
          pbVar11 = pbVar21;
          pbVar8 = pbVar21 + 1;
        }
      }
      if (DAT_0047f270 != DAT_0047f26c) {
        uVar12 = 0;
        pbVar8 = DAT_0047f270;
        pbVar21 = DAT_0047f26c;
        do {
          bVar23 = (pbVar21[uVar12] & 5) != 0;
          if (bVar23) {
            pbVar21 = local_c0;
          }
          if (bVar23) {
            pbVar21[uVar12] = 0;
            pbVar21 = DAT_0047f26c;
            pbVar8 = DAT_0047f270;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < (uint)((int)pbVar8 - (int)pbVar21));
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0047f358);
      local_4c = local_b8;
      local_68 = 1.0 / (float)puVar31;
      local_84 = (undefined1 **)((uint)local_84 & 0xffffff00);
      local_50 = local_bc;
      local_54 = local_c0;
      local_9c[0] = (undefined1 *)((uint)local_9c[0] & 0xffffff00);
      local_c0 = (byte *)0x0;
      local_bc = (byte *)0x0;
      local_b8 = 0;
      local_64 = 0;
      local_60 = 0;
      local_6c = puVar31;
      local_5c = iVar5;
      local_58 = iVar22;
      FUN_00085018(puVar31,(string *)&local_6c,local_9c);
      uVar15 = local_4c;
      pbVar21 = local_bc;
      pbVar8 = local_c0;
      local_c0 = local_54;
      local_bc = local_50;
      local_50 = pbVar21;
      local_54 = pbVar8;
      local_4c = local_b8;
      local_b8 = uVar15;
      iVar7 = FUN_0005e384(0);
      if (iVar7 == 0) {
        uVar15 = 0;
      }
      else {
        FUN_0024f8a8(auStack_e0,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                     0x1f37);
        poVar4 = (ostream *)FUN_0024ffcc(auStack_e0);
        std::__ostream_insert<char,std::char_traits<char>>(poVar4,"blob count=",0xb);
        std::ostream::operator<<(poVar4,0);
        FUN_0024ff84(auStack_e0);
        __s = operator_new(4);
        memset(__s,0,4);
        iVar7 = 0;
        piVar19 = (int *)((int)__s + -4);
        do {
          FUN_0024f8a8(auStack_d8,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                       0x1f4b);
          poVar4 = (ostream *)FUN_0024ffcc(auStack_d8);
          std::__ostream_insert<char,std::char_traits<char>>(poVar4,"  unit ",7);
          poVar4 = std::ostream::_M_insert<unsigned_long>((ulong)poVar4);
          std::__ostream_insert<char,std::char_traits<char>>(poVar4," -> ",4);
          piVar19 = piVar19 + 1;
          std::ostream::operator<<(poVar4,*piVar19);
          iVar7 = iVar7 + 1;
          FUN_0024ff84(auStack_d8);
        } while (iVar7 != 1);
        fVar25 = (float)FUN_000a2ae0();
        iVar13 = *param_1;
        iVar7 = param_1[1] - iVar13 >> 5;
        if (iVar7 != 0) {
          iVar20 = 0;
          fVar32 = (float)VectorSignedToFloat(iVar22 + -1,(byte)(in_fpscr >> 0x16) & 3);
          fVar33 = (float)VectorSignedToFloat((int)(float)uVar3,(byte)(in_fpscr >> 0x16) & 3);
          iVar27 = (int)((fVar25 / 1000.0) / (float)puVar31);
          fVar25 = (float)VectorSignedToFloat((int)(fVar32 - (float)((ulonglong)uVar3 >> 0x20)),
                                              (byte)(in_fpscr >> 0x16) & 3);
          do {
            iVar13 = iVar13 + iVar20 * 0x20;
            local_9c[0] = (undefined1 *)0x0;
            fVar32 = (*(float *)(iVar13 + 0xc) + *(float *)(iVar13 + 0x14)) * 0.5;
            ppuVar30 = (undefined1 **)((*(float *)(iVar13 + 8) + *(float *)(iVar13 + 0x10)) * 0.5);
            iVar26 = (int)((float)ppuVar30 / (float)puVar31 + fVar33);
            iVar28 = (int)(-fVar32 / (float)puVar31 + fVar25);
            if (-1 < iVar27) {
              iVar9 = 0;
              do {
                while( true ) {
                  bVar23 = iVar26 == 0;
                  if (-1 < iVar26) {
                    bVar23 = iVar5 == iVar26;
                  }
                  if (!bVar23 && (-1 < iVar26 && iVar26 <= iVar5)) {
                    bVar23 = iVar28 == 0;
                    if (-1 < iVar28) {
                      bVar23 = iVar22 == iVar28;
                    }
                    if (!bVar23 && (-1 < iVar28 && iVar28 <= iVar22)) {
                      sVar16 = *(short *)((iVar28 * iVar5 + iVar26) * 2);
                      if (0 < sVar16) {
                        iVar13 = *(int *)((int)__s + sVar16 * 4);
                        fVar29 = (float)VectorSignedToFloat(iVar13,(byte)(in_fpscr >> 0x16) & 3);
                        local_9c[0] = (undefined1 *)(fVar29 * (float)puVar31 * (float)puVar31);
                        goto LAB_00088ddc;
                      }
                    }
                  }
                  iVar10 = *(int *)(iVar13 + 0x18);
                  if (iVar10 != 0) break;
                  iVar26 = iVar26 + -1;
LAB_00088cca:
                  iVar9 = iVar9 + 1;
                  if (iVar27 < iVar9) goto LAB_00088d14;
                }
                if (iVar10 == 2) {
                  iVar26 = iVar26 + 1;
                  goto LAB_00088cca;
                }
                if (iVar10 == 1) {
                  iVar28 = iVar28 + -1;
                  goto LAB_00088cca;
                }
                iVar9 = iVar9 + 1;
                if (iVar10 == 3) {
                  iVar28 = iVar28 + 1;
                }
              } while (iVar9 <= iVar27);
            }
LAB_00088d14:
            sVar16 = 0;
            iVar13 = 0;
LAB_00088ddc:
            FUN_0024f8a8(auStack_d0,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                         0x1f74);
            poVar4 = (ostream *)FUN_0024ffcc(auStack_d0);
            std::__ostream_insert<char,std::char_traits<char>>(poVar4,"coor(",5);
            poVar4 = std::ostream::_M_insert<double>((double)(float)ppuVar30);
            std::__ostream_insert<char,std::char_traits<char>>(poVar4,",",1);
            poVar4 = std::ostream::_M_insert<double>((double)fVar32);
            std::__ostream_insert<char,std::char_traits<char>>(poVar4,")->",3);
            poVar4 = (ostream *)std::ostream::operator<<(poVar4,sVar16);
            std::__ostream_insert<char,std::char_traits<char>>(poVar4,",[",2);
            poVar4 = (ostream *)std::ostream::operator<<(poVar4,iVar13);
            std::__ostream_insert<char,std::char_traits<char>>(poVar4,"](",2);
            poVar4 = std::ostream::_M_insert<double>((double)(float)local_9c[0]);
            std::__ostream_insert<char,std::char_traits<char>>(poVar4,")",1);
            FUN_0024ff84(auStack_d0);
            puVar14 = *(undefined4 **)(param_2 + 4);
            if (puVar14 == *(undefined4 **)(param_2 + 8)) {
              FUN_000347ac(param_2,local_9c);
            }
            else {
              if (puVar14 != (undefined4 *)0x0) {
                *puVar14 = local_9c[0];
              }
              *(undefined4 **)(param_2 + 4) = puVar14 + 1;
            }
            local_84 = ppuVar30;
            local_80 = fVar32;
            local_7c[0] = local_9c[0];
            if (DAT_00480108 == DAT_0048010c) {
              FUN_00071c04(&DAT_00480104,&local_84);
            }
            else {
              if (DAT_00480108 != (undefined4 *)0x0) {
                *DAT_00480108 = ppuVar30;
                DAT_00480108[1] = fVar32;
                DAT_00480108[2] = local_9c[0];
              }
              DAT_00480108 = DAT_00480108 + 3;
            }
            if (iVar20 + 1 == iVar7) break;
            iVar20 = iVar20 + 1;
            iVar13 = *param_1;
          } while( true );
        }
        FUN_00061358(0,0,0);
        if (__s != (void *)0x0) {
          operator_delete(__s);
        }
        uVar15 = 1;
      }
      FUN_0024f8a8(auStack_c8,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x1f7e
                  );
      poVar4 = (ostream *)FUN_0024ffcc(auStack_c8);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar4,"GetUncoveredAreaFromEdge end, t=",0x20);
      lVar35 = FUN_0004be44();
      __aeabi_uldivmod((int)(lVar35 - lVar34),(int)((ulonglong)(lVar35 - lVar34) >> 0x20),1000,0);
      std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar4));
      FUN_0024ff84(auStack_c8);
      if (local_54 != (byte *)0x0) {
        operator_delete(local_54);
      }
    }
    if (local_c0 != (byte *)0x0) {
      operator_delete(local_c0);
      return uVar15;
    }
  }
  return uVar15;
}

